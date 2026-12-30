// FUN_0c1dfca4 @ 0xc1dfca4  (thumb)

void FUN_0c1dfca4(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 int param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined8 uVar4;
  
  if (param_5 < 0) {
    uVar4 = FUN_0c67ddb8(param_5);
    uVar2 = (uint)((ulonglong)uVar4 >> 0x20);
    param_5 = (int)uVar4;
    uVar3 = uVar2 & 0x7fffffff;
    if (uVar3 < 0x7ff00000 || 0x7ff00000 - uVar3 < (uint)(param_5 == 0)) {
      iVar1 = uVar2 + 0x8007fff4;
    }
    else {
      param_5 = 0;
      iVar1 = -0xc;
    }
  }
  else {
    iVar1 = 0;
  }
  FUN_0c1df9b0(param_1,0x4000,param_3,param_4,param_5,iVar1,param_7,param_8,0x4000);
  return;
}


