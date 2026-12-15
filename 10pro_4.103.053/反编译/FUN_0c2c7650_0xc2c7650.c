// FUN_0c2c7650 @ 0xc2c7650  (thumb)

int FUN_0c2c7650(int *param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  char cStack_19;
  
  if (param_1 == (int *)0x0) {
    if (param_2 == 0) {
      return 0;
    }
    iVar1 = FUN_0c296f70(uRam00000004,0,param_2,param_3,&cStack_19);
  }
  else {
    if (param_2 == 0) {
      return 0;
    }
    iVar2 = *(int *)(param_1[2] + 0x14);
    iVar1 = FUN_0c296f70(param_1[1],iVar2,param_2,param_3,&cStack_19);
    if (((iVar2 != 0) && ((int)((uint)*(byte *)(iVar2 + 0x65e) << 0x1c) < 0)) &&
       (0 < *(int *)(*param_1 + 8))) {
      FUN_0c29cf04(iVar2,param_1,0x2cbeea1c,param_3,iVar1,cStack_19);
    }
  }
  if (-1 < iVar1) {
    return iVar1;
  }
  if (cStack_19 == 'Q') {
    iVar1 = -0x6900;
  }
  return iVar1;
}


