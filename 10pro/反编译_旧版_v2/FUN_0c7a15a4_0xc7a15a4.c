// FUN_0c7a15a4 @ 0xc7a15a4  (FUN_0c3a2658)

int * FUN_0c7a15a4(int *param_1,undefined4 param_2,int param_3,int param_4)

{
  bool bVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined8 uVar6;
  
  if (param_4 != param_3 >> 0x1f) {
    uVar6 = func_0x0c67de50(param_3,param_4,param_3,param_4,param_4);
    uVar3 = (uint)((ulonglong)uVar6 >> 0x20);
    iVar4 = (int)uVar6;
    uVar2 = uVar3 & 0x7fffffff;
    bVar1 = (uint)(iVar4 == 0) <= 0x7ff00000 - uVar2;
    if (0x7fefffff < uVar2 && bVar1) {
      iVar4 = 0;
      iVar5 = -0xc;
    }
    else {
      iVar5 = -0x7ff8000c;
    }
    if (0x7fefffff >= uVar2 || !bVar1) {
      iVar5 = iVar5 + uVar3;
    }
    *param_1 = iVar4;
    param_1[1] = iVar5;
    return param_1;
  }
  *param_1 = param_3;
  param_1[1] = 0;
  return param_1;
}


