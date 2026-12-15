// FUN_0c224460 @ 0xc224460  (thumb)

void FUN_0c224460(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 int param_5)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  undefined8 uVar4;
  
  if (param_5 < 0) {
    uVar4 = FUN_0ca9d318(param_5);
    uVar1 = (uint)((ulonglong)uVar4 >> 0x20);
    param_5 = (int)uVar4;
    uVar2 = uVar1 & 0x7fffffff;
    if (uVar2 < 0x7ff00000 || 0x7ff00000 - uVar2 < (uint)(param_5 == 0)) {
      iVar3 = uVar1 + 0x8007fff4;
    }
    else {
      iVar3 = -0xc;
      param_5 = 0;
    }
  }
  else {
    iVar3 = 0;
  }
  FUN_0c2242c0(param_1,param_5,param_3,param_4,param_5,iVar3);
  return;
}


