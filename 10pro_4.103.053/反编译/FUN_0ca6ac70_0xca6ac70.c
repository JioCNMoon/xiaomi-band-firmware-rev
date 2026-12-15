// FUN_0ca6ac70 @ 0xca6ac70  (thumb)

/* WARNING: Control flow encountered bad instruction data */

undefined4 FUN_0ca6ac70(int param_1,undefined4 param_2)

{
  short sVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  int unaff_r4;
  int unaff_r10;
  undefined8 uStack_40;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  
  if ((*(uint *)(param_1 + 0x4c) & 0x100) == 0) {
LAB_0ca6ad56:
    FUN_0ca3dfe4(0x2ccff66c,0x1c3);
LAB_0ca6ad60:
    FUN_0ca3dfe4(0x2ccff66c,0x1df,0);
  }
  else {
    FUN_0ca6aed0();
    unaff_r4 = param_1;
    if ((iRam200b8060 == 0) || (0x7e < *(short *)(iRam200b8060 + 0x50))) {
      FUN_0ca3dfe4(0x2ccff66c,0x1d5,0);
LAB_0ca6ad4a:
      FUN_0ca3dfe4(0x2ccff66c,0x128,0);
      goto LAB_0ca6ad56;
    }
    *(short *)(iRam200b8060 + 0x50) = *(short *)(iRam200b8060 + 0x50) + 1;
    if ((param_1 == 0) || (*(int *)(param_1 + 8) == 0)) goto LAB_0ca6ad4a;
    iVar3 = FUN_0ca6682c(*(undefined4 *)(*(int *)(param_1 + 8) + 4));
    puVar5 = *(undefined4 **)(param_1 + 8);
    if (puVar5 == (undefined4 *)0x0) {
      FUN_0ca3dfe4(0x2ccff66c,0x97);
LAB_0ca6ad7a:
      if (-1 < *(int *)(unaff_r10 + 8) << 0x1f) {
        piVar2 = *(int **)(iRam200b8060 + 8);
        if (piVar2 != (int *)0x0) {
          piVar2 = (int *)*piVar2;
        }
        iVar4 = FUN_0ca624c4(unaff_r10,piVar2);
        if (iVar4 != 0) {
          *(uint *)(iVar4 + 4) = *(uint *)(iVar4 + 4) | 4;
        }
      }
      uStack_40 = 0x500000011;
      uStack_38 = 0;
      uStack_34 = 0;
      uStack_28 = 0;
      uStack_2c = *(undefined4 *)(unaff_r10 + 0x18);
      uStack_30 = *puVar5;
      FUN_0ca62358(unaff_r10,&uStack_40);
LAB_0ca6ace0:
      FUN_0ca668c4(iVar3);
    }
    else {
      if (iVar3 != 0) {
        unaff_r10 = *(int *)(iVar3 + 8);
        if (unaff_r10 == 0) {
          FUN_0ca3dfe4(0x2ccff66c,0xa9,0);
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        }
        if ((*(uint *)(param_1 + 0x4c) & 3) != 1) {
          if (-1 < *(int *)(unaff_r10 + 8) << 0x1f) {
            piVar2 = *(int **)(iRam200b8060 + 8);
            if (piVar2 != (int *)0x0) {
              piVar2 = (int *)*piVar2;
            }
            iVar4 = FUN_0ca624c4(unaff_r10,piVar2);
            if (iVar4 != 0) {
              *(undefined4 *)(iVar4 + 0xc) = param_2;
            }
          }
          *(undefined4 *)(unaff_r10 + 0x18) = param_2;
        }
        if (((int *)puVar5[3] != (int *)0x0) && (*(int *)puVar5[3] == 0)) goto LAB_0ca6ad7a;
        goto LAB_0ca6ace0;
      }
      puVar5[1] = 0xffffffff;
    }
    if ((iRam200b8060 == 0) || (sVar1 = *(short *)(iRam200b8060 + 0x50), sVar1 < 1))
    goto LAB_0ca6ad60;
    if (sVar1 != 1) {
      *(short *)(iRam200b8060 + 0x50) = sVar1 + -1;
      goto FUN_0ca68d7c;
    }
  }
  FUN_0ca670d4();
FUN_0ca68d7c:
  piVar2 = *(int **)(unaff_r4 + 0x94);
  while (piVar2 != (int *)0x0) {
    while (iVar3 = *piVar2, *(int *)(unaff_r4 + 0x94) = iVar3, iVar3 != 0) {
      *piVar2 = 0;
      FUN_0ca69260();
      piVar2 = *(int **)(unaff_r4 + 0x94);
      if (piVar2 == (int *)0x0) goto LAB_0ca68da0;
    }
    *(undefined4 *)(unaff_r4 + 0x98) = 0;
    *piVar2 = 0;
    FUN_0ca69260();
    piVar2 = *(int **)(unaff_r4 + 0x94);
  }
LAB_0ca68da0:
  piVar2 = *(int **)(unaff_r4 + 0x9c);
  while (piVar2 != (int *)0x0) {
    while (iVar3 = *piVar2, *(int *)(unaff_r4 + 0x9c) = iVar3, iVar3 != 0) {
      *piVar2 = 0;
      FUN_0ca69260();
      piVar2 = *(int **)(unaff_r4 + 0x9c);
      if (piVar2 == (int *)0x0) goto FUN_0ca464f4;
    }
    *(undefined4 *)(unaff_r4 + 0xa0) = 0;
    *piVar2 = 0;
    FUN_0ca69260();
    piVar2 = *(int **)(unaff_r4 + 0x9c);
  }
FUN_0ca464f4:
  FUN_0ca4650c(unaff_r4 + 0x80);
  *(undefined4 *)(unaff_r4 + 0x88) = 0;
  *(undefined4 *)(unaff_r4 + 0x8c) = 0;
  return 0;
}


