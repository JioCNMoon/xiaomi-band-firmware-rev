// FUN_0c7a1654 @ 0xc7a1654  (FUN_0c3a2658)

int * FUN_0c7a1654(int *param_1,undefined4 param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  undefined8 uVar4;
  
  if (param_3 < 0) {
    uVar4 = func_0x0c67ddb8();
    uVar1 = (uint)((ulonglong)uVar4 >> 0x20);
    param_3 = 0;
    uVar3 = uVar1 & 0x7fffffff;
    if (uVar3 < 0x7ff00000 || 0x7ff00000 - uVar3 < (uint)((int)uVar4 == 0)) {
      *param_1 = (int)uVar4;
      param_1[1] = uVar1 + 0x8007fff4;
      return param_1;
    }
    iVar2 = -0xc;
  }
  else {
    iVar2 = 0;
  }
  *param_1 = param_3;
  param_1[1] = iVar2;
  return param_1;
}


