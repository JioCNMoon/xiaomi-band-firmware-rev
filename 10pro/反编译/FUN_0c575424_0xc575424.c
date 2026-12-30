// FUN_0c575424 @ 0xc575424  (thumb)

/* WARNING: Control flow encountered bad instruction data */

int FUN_0c575424(int param_1,undefined4 param_2,int param_3)

{
  undefined1 uVar1;
  int *piVar2;
  int iVar3;
  int *unaff_r4;
  undefined1 unaff_r5;
  int unaff_r6;
  int unaff_r7;
  char in_CY;
  
  piVar2 = piRam0c575428;
  if (in_CY != '\0') {
    param_1 = 0x11;
    if (in_CY != '\0') {
      if (in_CY != '\0') {
        *(undefined1 *)(param_3 * 2) = unaff_r5;
        uVar1 = *(undefined1 *)(unaff_r6 * 2);
        *(undefined4 *)(unaff_r7 + 0x48) = 0;
        *(undefined1 *)(param_3 + 0x11) = unaff_r5;
        uRam2011d3e4 = *(undefined1 *)(iRam000000d1 + 4);
        FUN_0c9db5e8(0x2cd38678,uVar1);
        FUN_0c9db5e8(0x2cd38640);
        FUN_0c9db5e8(0x2cd38608);
        iVar3 = FUN_0c9db5e8(0x2cd385d0);
        return iVar3;
      }
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    if (*piRam0c575428 == 0) {
      *unaff_r4 = 0;
      param_1 = FUN_0c9e5048(0x2cd464bc,&UNK_0c635db1);
      *piVar2 = param_1;
      if (iRam2011d3d8 != 0) goto LAB_0c5753d0;
    }
    else if (iRam2011d3d8 != 0) goto LAB_0c5753d0;
    *unaff_r4 = iRam2011d3d8;
    iVar3 = FUN_0c9e5048(0x2cdc30a8,&UNK_0c635485);
    iRam2011d3d8 = iVar3;
    *unaff_r4 = *unaff_r4 + 1;
    return iVar3;
  }
LAB_0c5753d0:
  *unaff_r4 = *unaff_r4 + 1;
  return param_1;
}


