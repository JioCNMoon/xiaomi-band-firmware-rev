// FUN_0c210fdc @ 0xc210fdc  (thumb)

void FUN_0c210fdc(void)

{
  undefined4 uVar1;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  uint uVar2;
  undefined8 *in_r3;
  int unaff_r4;
  int *piVar3;
  int iVar4;
  byte *pbVar5;
  int *unaff_r7;
  undefined8 *unaff_r10;
  undefined4 *unaff_r11;
  undefined8 uVar6;
  ulonglong uVar7;
  undefined8 uVar8;
  undefined4 uStack00000000;
  
code_r0x0c210fdc:
  if (in_r3 == unaff_r10) {
LAB_0c210fe0:
    iVar4 = *(int *)(unaff_r4 + 0x28);
    uStack00000000 = 2;
    uVar8 = FUN_0c1e167c();
    *(undefined8 *)(iVar4 + 0x10) = uVar8;
    uVar1 = FUN_0c1e1500();
    *(undefined4 *)(unaff_r4 + 0x24) = uVar1;
    uStack00000000 = 10;
    FUN_0c1de818();
    return;
  }
  do {
    uStack00000000 = 1;
    uVar8 = FUN_0c1e167c();
    unaff_r11 = unaff_r11 + 1;
    pbVar5 = (byte *)*unaff_r11;
    iVar4 = func_0x0c4c85b0(pbVar5);
    uVar7 = CONCAT44(pbVar5,iVar4);
    if (((iVar4 == 0) || (9 < *pbVar5 - 0x30)) &&
       (iVar4 = FUN_0c1b48dc(*(undefined4 *)(unaff_r4 + 0x10),pbVar5,iVar4), iVar4 != 0)) {
LAB_0c210f4e:
      unaff_r7[1] = iVar4;
      uVar7 = FUN_0c1d4e28();
      iVar4 = unaff_r7[1];
      if (0xd3 < iVar4) goto LAB_0c211060;
      goto LAB_0c210f64;
    }
    uVar6 = FUN_0c1d4b50();
    if (((int)((ulonglong)uVar6 >> 0x20) != 6) &&
       (iVar4 = FUN_0c1b5f30(*(undefined4 *)(unaff_r4 + 0x10),(int)uVar6), iVar4 != 0))
    goto LAB_0c210f4e;
    uStack00000000 = 0x38;
    FUN_0c1c86a8();
    iVar4 = *(int *)(unaff_r4 + 0x10);
    uVar2 = *(uint *)(iVar4 + 0x2c);
    while (uVar2 < 0x32) {
      FUN_0c124180(0x2cb3a3ec,0xca6,0);
LAB_0c211060:
      piVar3 = *(int **)(*(int *)(*(int *)(unaff_r4 + 0x10) + 0x38) + iVar4 * 4);
      iVar4 = *piVar3 + -1;
      *piVar3 = iVar4;
      if (iVar4 < 1) {
        FUN_0c1b3ab0();
      }
LAB_0c210f64:
      piVar3 = (int *)uVar7;
      uStack00000000 = 0x38;
      FUN_0c1c86a8();
      if ((0xfffffff4ffffffff < uVar7) && (iVar4 = *piVar3, *piVar3 = iVar4 + -1, iVar4 + -1 < 1)) {
        FUN_0c1b81e0(*(undefined4 *)(unaff_r4 + 0x10),extraout_r1,piVar3,(int)(uVar7 >> 0x20));
      }
      iVar4 = *(int *)(unaff_r4 + 0x10);
      uVar2 = *(uint *)(iVar4 + 0x2c);
    }
    piVar3 = *(int **)(*(int *)(iVar4 + 0x38) + 0xc4);
    *piVar3 = *piVar3 + 1;
    uStack00000000 = 0x35;
    FUN_0c1c86a8();
    iVar4 = *piVar3;
    *piVar3 = iVar4 + -1;
    if (0 < iVar4 + -1) break;
    FUN_0c1b81e0(*(undefined4 *)(unaff_r4 + 0x10),extraout_r1_00,piVar3,0xfffffff9);
    unaff_r10 = unaff_r10 + 1;
    *unaff_r10 = uVar8;
    if ((undefined8 *)*unaff_r7 == unaff_r10) goto LAB_0c210fe0;
  } while( true );
  unaff_r10 = unaff_r10 + 1;
  *unaff_r10 = uVar8;
  in_r3 = (undefined8 *)*unaff_r7;
  goto code_r0x0c210fdc;
}


