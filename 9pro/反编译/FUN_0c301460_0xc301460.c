// FUN_0c301460 @ 0xc301460  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c301460(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined4 uVar4;
  int *apiStack_14 [2];
  
  if (param_4 < 0) {
    iVar1 = -0x16;
    goto LAB_0c30148a;
  }
  iVar1 = FUN_0c2fc0d0(param_1,apiStack_14,param_3,param_4,param_3);
  if (iVar1 < 0) {
    uVar2 = 3;
    uVar4 = 0x2c6f0e4f;
  }
  else {
    if (apiStack_14[0] == (int *)0x0) {
      apiStack_14[0] = (int *)FUN_0c064b8a(0x2c6f0e7b,0xb1,0,param_4);
    }
    if (*apiStack_14[0] << 0x1e < 0) {
      if (apiStack_14[0][4] != 0) {
        iVar1 = *(int *)(apiStack_14[0][4] + 0x10);
        if (iVar1 != 0) {
          if (*(int *)(iVar1 + 0xc) == 0) {
            FUN_0c06b0e8(4,_FUN_0c301534,0x2c6f1d8c);
            iVar1 = -0x1e;
          }
          else if (*(code **)(iVar1 + 0x1c) == (code *)0x0) {
            FUN_0c06b0e8(4,0x2c6f0f04,0x2c6f1d8c);
            iVar1 = -0x26;
          }
          else {
            iVar1 = (**(code **)(iVar1 + 0x1c))();
            if (-1 < iVar1) {
              return 0;
            }
          }
          goto LAB_0c3014be;
        }
        FUN_0c06b0e8(4,0x2c6f0ec3,0x2c6f1d8c);
      }
      iVar1 = -0x16;
    }
    else {
      FUN_0c06b0e8(4,0x2c6f0e8d,0x2c6f1d8c);
      iVar1 = -9;
    }
LAB_0c3014be:
    uVar2 = 4;
    uVar4 = 0x2c6f0f45;
  }
  FUN_0c06b0e8(uVar2,uVar4,0x2c6f1c7c,iVar1);
LAB_0c30148a:
  piVar3 = (int *)nfc_app_bridge_sem_timedwait();
  *piVar3 = -iVar1;
  return 0xffffffff;
}


