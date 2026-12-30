// FUN_0c360cf0 @ 0xc360cf0  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c360cf0(int *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  
  iVar1 = func_0x0c434888(param_2);
  if (iVar1 == 0) {
    FUN_0c35e5e0(3,_FUN_0c360d98,0x2c6a7425,0xae);
  }
  else {
    while( true ) {
      iVar1 = 0;
      while( true ) {
        iVar2 = *param_1;
        if (param_1[1] <= iVar1) break;
        iVar4 = func_0x0c434c78(*(undefined4 *)(iVar2 + iVar1 * 8),param_2);
        if (iVar4 == 0) {
          FUN_0c35e5e0(2,0x2c70ccb8,0x2c6a7425,0xb5,param_2);
          *(undefined4 *)(iVar2 + iVar1 * 8 + 4) = param_3;
          return;
        }
        iVar1 = iVar1 + 1;
      }
      iVar1 = param_1[2];
      if (iVar1 != param_1[1]) goto LAB_0c360d76;
      iVar4 = iVar1 + (iVar1 >> 1) + 4;
      iVar1 = FUN_0c0710bc(iVar2,iVar4 * 8);
      if (iVar1 != 0) break;
      FUN_0c35e5e0(3,0x2c70ccef,0x2c6a7425,0xbe);
      FUN_0c06a344(1);
    }
    *param_1 = iVar1;
    param_1[2] = iVar4;
LAB_0c360d76:
    iVar2 = *param_1;
    iVar1 = param_1[1];
    param_1[1] = iVar1 + 1;
    uVar3 = FUN_0c06756c(param_2);
    *(undefined4 *)(iVar2 + iVar1 * 8) = uVar3;
    *(undefined4 *)(iVar2 + iVar1 * 8 + 4) = param_3;
  }
  return;
}


