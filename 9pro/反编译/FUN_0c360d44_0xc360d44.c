// FUN_0c360d44 @ 0xc360d44  (thumb)

void FUN_0c360d44(int param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  int *unaff_r4;
  int unaff_r5;
  int iVar3;
  undefined4 unaff_r8;
  
  do {
    if (unaff_r5 < param_3) {
      iVar2 = func_0x0c434c78(*(undefined4 *)(param_1 + unaff_r5 * 8));
      if (iVar2 == 0) {
        FUN_0c35e5e0(2,0x2c70ccb8,0x2c6a7425,0xb5);
        *(undefined4 *)(param_1 + unaff_r5 * 8 + 4) = unaff_r8;
        return;
      }
      unaff_r5 = unaff_r5 + 1;
    }
    else {
      iVar2 = unaff_r4[2];
      if (iVar2 != param_3) goto LAB_0c360d76;
      iVar3 = iVar2 + (iVar2 >> 1) + 4;
      iVar2 = FUN_0c0710bc(param_1,iVar3 * 8);
      if (iVar2 != 0) {
        *unaff_r4 = iVar2;
        unaff_r4[2] = iVar3;
LAB_0c360d76:
        iVar3 = *unaff_r4;
        iVar2 = unaff_r4[1];
        unaff_r4[1] = iVar2 + 1;
        uVar1 = FUN_0c06756c();
        *(undefined4 *)(iVar3 + iVar2 * 8) = uVar1;
        *(undefined4 *)(iVar3 + iVar2 * 8 + 4) = unaff_r8;
        return;
      }
      FUN_0c35e5e0(3,0x2c70ccef,0x2c6a7425,0xbe);
      FUN_0c06a344(1);
      unaff_r5 = 0;
    }
    param_1 = *unaff_r4;
    param_3 = unaff_r4[1];
  } while( true );
}


