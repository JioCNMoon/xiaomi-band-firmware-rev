// FUN_0c19e1a8 @ 0xc19e1a8  (thumb)

void FUN_0c19e1a8(void)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  int *piVar9;
  int unaff_r4;
  int *piVar10;
  int unaff_r5;
  int unaff_r6;
  undefined4 *unaff_r7;
  bool bVar11;
  
  uVar2 = FUN_0c1986b0();
  *unaff_r7 = 0x2c6763f0;
  puVar3 = (undefined4 *)FUN_0c198996();
  *puVar3 = uVar2;
  if (*(char *)(unaff_r6 + 0xe) == '\0') {
LAB_0c19e1fc:
    if ((*(ushort *)(unaff_r6 + 8) == 0xb) || (*(ushort *)(unaff_r6 + 8) - 0xd < 2)) {
      puVar3 = *(undefined4 **)(unaff_r4 + 0x44);
      if (puVar3 < *(undefined4 **)(unaff_r4 + 0x48)) {
        if (puVar3 != (undefined4 *)0x0) {
          *puVar3 = 0x16;
        }
        *(undefined4 **)(unaff_r4 + 0x44) = puVar3 + 1;
      }
      else {
        if (0x3fffffff < ((int)puVar3 - *(int *)(unaff_r4 + 0x40) >> 2) + 1U) goto LAB_0c19df0e;
        FUN_0c187df8();
        if ((undefined4 *)unaff_r7[2] != (undefined4 *)0x0) {
          *(undefined4 *)unaff_r7[2] = 0x16;
        }
        unaff_r7[2] = unaff_r7[2] + 4;
        FUN_0c187582();
        FUN_0c18755e();
      }
      puVar3 = (undefined4 *)FUN_0c17fd9c(0x2c);
      if (puVar3 != (undefined4 *)0x0) {
        FUN_0c474abc();
        *puVar3 = 0x2c676230;
        puVar3[9] = 0;
        puVar3[10] = 0;
      }
      *unaff_r7 = 0x2c6763e8;
      puVar4 = (undefined4 *)FUN_0c198996();
      *puVar4 = puVar3;
    }
    if (*(short *)(unaff_r6 + 8) == 0x327) {
      puVar3 = *(undefined4 **)(unaff_r4 + 0x44);
      if (puVar3 < *(undefined4 **)(unaff_r4 + 0x48)) {
        if (puVar3 != (undefined4 *)0x0) {
          *puVar3 = 0x27;
        }
        *(undefined4 **)(unaff_r4 + 0x44) = puVar3 + 1;
      }
      else {
        if (0x3fffffff < ((int)puVar3 - *(int *)(unaff_r4 + 0x40) >> 2) + 1U) goto LAB_0c19df0e;
        FUN_0c187df8();
        if ((undefined4 *)unaff_r7[2] != (undefined4 *)0x0) {
          *(undefined4 *)unaff_r7[2] = 0x27;
        }
        unaff_r7[2] = unaff_r7[2] + 4;
        FUN_0c187582();
        FUN_0c18755e();
      }
      puVar3 = (undefined4 *)FUN_0c17fd9c(0x24);
      if (puVar3 != (undefined4 *)0x0) {
        FUN_0c474abc();
        *puVar3 = 0x2c675f90;
      }
      *unaff_r7 = 0x2c676440;
      puVar4 = (undefined4 *)FUN_0c198996();
      *puVar4 = puVar3;
      FUN_0c06b0e8(6,0x2c675bcc,0x2c675bc0);
    }
    if (*(short *)(unaff_r6 + 8) == 1) {
      FUN_0c06b0e8(6,0x2c675be7,0x2c675bc0);
      uVar2 = FUN_0c1986dc();
      *unaff_r7 = 0x2c6763e0;
      puVar3 = (undefined4 *)FUN_0c198996();
      *puVar3 = uVar2;
    }
  }
  else {
    puVar3 = *(undefined4 **)(unaff_r4 + 0x44);
    if (puVar3 < *(undefined4 **)(unaff_r4 + 0x48)) {
      if (puVar3 != (undefined4 *)0x0) {
        *puVar3 = 0x21;
      }
      *(undefined4 **)(unaff_r4 + 0x44) = puVar3 + 1;
LAB_0c19e1d6:
      puVar3 = (undefined4 *)FUN_0c17fd9c(0x24);
      if (puVar3 != (undefined4 *)0x0) {
        FUN_0c474abc();
        *puVar3 = 0x2c67604c;
      }
      *unaff_r7 = 0x2c6763c8;
      puVar4 = (undefined4 *)FUN_0c198996();
      *puVar4 = puVar3;
      goto LAB_0c19e1fc;
    }
    if (((int)puVar3 - *(int *)(unaff_r4 + 0x40) >> 2) + 1U < 0x40000000) {
      FUN_0c187df8();
      if ((undefined4 *)unaff_r7[2] != (undefined4 *)0x0) {
        *(undefined4 *)unaff_r7[2] = 0x21;
      }
      unaff_r7[2] = unaff_r7[2] + 4;
      FUN_0c187582();
      FUN_0c18755e();
      goto LAB_0c19e1d6;
    }
LAB_0c19df0e:
    do {
      FUN_0c064b80();
      FUN_0c187df8();
      if ((undefined4 *)unaff_r7[2] != (undefined4 *)0x0) {
        *(undefined4 *)unaff_r7[2] = 7;
      }
      unaff_r7[2] = unaff_r7[2] + 4;
      FUN_0c187582();
      FUN_0c18755e();
      puVar3 = *(undefined4 **)(unaff_r4 + 0x44);
      if (puVar3 < *(undefined4 **)(unaff_r4 + 0x48)) {
        if (puVar3 != (undefined4 *)0x0) {
          *puVar3 = 0x1e;
        }
        *(undefined4 **)(unaff_r4 + 0x44) = puVar3 + 1;
        goto LAB_0c19de30;
      }
    } while (0x3fffffff < ((int)puVar3 - *(int *)(unaff_r4 + 0x40) >> 2) + 1U);
    FUN_0c187df8();
    if ((undefined4 *)unaff_r7[2] != (undefined4 *)0x0) {
      *(undefined4 *)unaff_r7[2] = 0x1e;
    }
    unaff_r7[2] = unaff_r7[2] + 4;
    FUN_0c187582();
    FUN_0c18755e();
LAB_0c19de30:
    uVar2 = health_get_cur_language();
    iVar8 = unaff_r4 + 0x4c;
    *unaff_r7 = 0x2c646fbc;
    puVar3 = (undefined4 *)FUN_0c198996(iVar8);
    *puVar3 = uVar2;
    uVar2 = FUN_0c198648();
    *unaff_r7 = 0x2c676430;
    puVar3 = (undefined4 *)FUN_0c198996(iVar8);
    *puVar3 = uVar2;
    uVar2 = FUN_0c198688();
    *unaff_r7 = 0x2c676438;
    puVar3 = (undefined4 *)FUN_0c198996(iVar8);
    *puVar3 = uVar2;
    uVar2 = FUN_0c1986b0();
    *unaff_r7 = 0x2c6763f0;
    puVar3 = (undefined4 *)FUN_0c198996(iVar8);
    *puVar3 = uVar2;
    puVar3 = (undefined4 *)FUN_0c17fd9c(0x28);
    if (puVar3 != (undefined4 *)0x0) {
      FUN_0c474abc();
      *puVar3 = 0x2c676374;
      puVar3[9] = 0xffffffff;
      uVar2 = get_audbits_by_samplebits(0x2c676450);
      puVar3[9] = uVar2;
    }
    *unaff_r7 = 0x2c676418;
    puVar4 = (undefined4 *)FUN_0c198996(iVar8);
    *puVar4 = puVar3;
    if (*(short *)(unaff_r6 + 8) == 1) {
      FUN_0c06b0e8(6,0x2c675b82,0x2c674d55);
      uVar2 = FUN_0c1986dc();
      *unaff_r7 = 0x2c6763e0;
      puVar3 = (undefined4 *)FUN_0c198996(iVar8);
      *puVar3 = uVar2;
    }
  }
  *(int *)(unaff_r5 + 0x14) = unaff_r4;
  if (*(byte *)(unaff_r5 + 0x20) < 2) {
    uVar2 = FUN_0c1879d0();
    *(undefined4 *)(unaff_r4 + 0x10) = uVar2;
    iVar8 = *(int *)(unaff_r5 + 0x14);
    uVar2 = FUN_0c1879d0();
    *(undefined4 *)(iVar8 + 0x14) = uVar2;
    iVar8 = *(int *)(unaff_r5 + 0x14);
    uVar2 = nuttx_audio_encode(0x2c66bf40,10);
    *(undefined4 *)(iVar8 + 4) = uVar2;
    iVar8 = *(int *)(unaff_r5 + 0x14);
    uVar2 = get_audbits_by_samplebits(0x2c674ca0);
    *(undefined4 *)(iVar8 + 8) = uVar2;
    iVar8 = *(int *)(unaff_r5 + 0x14);
    *unaff_r7 = 1;
    uVar2 = FUN_0c084b24(0x2c674ca0,0);
    *(undefined4 *)(iVar8 + 0xc) = uVar2;
    iVar8 = *(int *)(unaff_r5 + 0x14);
    uVar2 = get_audbits_by_samplebits(0x2c674c98);
    *(undefined4 *)(iVar8 + 0x1c) = uVar2;
  }
  else if (*(byte *)(unaff_r5 + 0x20) == 2) {
    uVar2 = FUN_0c1879d0();
    *(undefined4 *)(unaff_r4 + 0x10) = uVar2;
    iVar8 = *(int *)(unaff_r5 + 0x14);
    uVar2 = FUN_0c1879d0();
    *(undefined4 *)(iVar8 + 0x14) = uVar2;
    iVar8 = *(int *)(unaff_r5 + 0x14);
    uVar2 = get_audbits_by_samplebits(0x2c674cb8);
    *(undefined4 *)(iVar8 + 0x18) = uVar2;
    iVar8 = *(int *)(unaff_r5 + 0x14);
    uVar2 = get_audbits_by_samplebits(0x2c674ca8);
    *(undefined4 *)(iVar8 + 0x24) = uVar2;
  }
  if (*(int *)(unaff_r5 + 0x10) == 0) {
    uVar2 = FUN_0c187a54();
    *(undefined4 *)(unaff_r5 + 0x10) = uVar2;
  }
  uRam200be604 = 1;
  iVar8 = *(int *)(unaff_r5 + 0x14);
  piVar9 = *(int **)(iVar8 + 0x4c);
  while ((int *)(iVar8 + 0x50) != piVar9) {
    iVar5 = (**(code **)(*(int *)piVar9[5] + 8))();
    if (iVar5 != 0) {
      FUN_0c18795c();
    }
    piVar1 = (int *)piVar9[1];
    piVar10 = piVar9;
    if ((int *)piVar9[1] == (int *)0x0) {
      do {
        piVar9 = (int *)piVar10[2];
        bVar11 = piVar10 != (int *)*piVar9;
        piVar10 = piVar9;
      } while (bVar11);
    }
    else {
      do {
        piVar9 = piVar1;
        piVar1 = (int *)*piVar9;
      } while ((int *)*piVar9 != (int *)0x0);
    }
  }
  allday_create_view();
  (**(code **)(**(int **)(unaff_r5 + 0x14) + 8))();
  func_0x0c4349c0(unaff_r7 + 0x17,0,0x24);
  uVar2 = *(undefined4 *)(unaff_r6 + 0x14);
  uVar6 = *(undefined4 *)(unaff_r6 + 0x18);
  uVar7 = *(undefined4 *)(unaff_r6 + 0x1c);
  *unaff_r7 = *(undefined4 *)(unaff_r6 + 0x10);
  unaff_r7[1] = uVar2;
  unaff_r7[2] = uVar6;
  unaff_r7[3] = uVar7;
  uVar2 = *(undefined4 *)(unaff_r6 + 0x24);
  unaff_r7[4] = *(undefined4 *)(unaff_r6 + 0x20);
  unaff_r7[5] = uVar2;
  uVar2 = *(undefined4 *)(unaff_r6 + 0x40);
  uVar6 = *(undefined4 *)(unaff_r6 + 0x44);
  uVar7 = *(undefined4 *)(unaff_r6 + 0x48);
  unaff_r7[6] = *(undefined4 *)(unaff_r6 + 0x3c);
  unaff_r7[7] = uVar2;
  unaff_r7[8] = uVar6;
  unaff_r7[9] = uVar7;
  uVar2 = *(undefined4 *)(unaff_r6 + 0x50);
  uVar6 = *(undefined4 *)(unaff_r6 + 0x54);
  unaff_r7[10] = *(undefined4 *)(unaff_r6 + 0x4c);
  unaff_r7[0xb] = uVar2;
  unaff_r7[0xc] = uVar6;
  uVar2 = *(undefined4 *)(unaff_r6 + 0x40);
  uVar6 = *(undefined4 *)(unaff_r6 + 0x44);
  uVar7 = *(undefined4 *)(unaff_r6 + 0x48);
  unaff_r7[0xd] = *(undefined4 *)(unaff_r6 + 0x3c);
  unaff_r7[0xe] = uVar2;
  unaff_r7[0xf] = uVar6;
  unaff_r7[0x10] = uVar7;
  uVar2 = *(undefined4 *)(unaff_r6 + 0x50);
  iVar8 = *(int *)(unaff_r5 + 0x14);
  unaff_r7[0x11] = *(undefined4 *)(unaff_r6 + 0x4c);
  unaff_r7[0x12] = uVar2;
  unaff_r7[0x13] = iVar8 + 0xa8;
  unaff_r7[0x14] = iVar8 + 0x58;
  unaff_r7[0x15] = iVar8 + 400;
  unaff_r7[0x16] = iVar8 + 0x228;
  puVar3 = (undefined4 *)FUN_0c17fd9c(0x104);
  if (puVar3 != (undefined4 *)0x0) {
    FUN_0c47c478();
  }
  *(undefined4 **)(unaff_r5 + 0x18) = puVar3;
  uVar2 = get_audbits_by_samplebits(0x2c676450);
  *puVar3 = uVar2;
  uVar2 = *(undefined4 *)(unaff_r6 + 0x14);
  uVar6 = *(undefined4 *)(unaff_r6 + 0x18);
  uVar7 = *(undefined4 *)(unaff_r6 + 0x1c);
  *(undefined4 *)(unaff_r5 + 0x24) = *(undefined4 *)(unaff_r6 + 0x10);
  *(undefined4 *)(unaff_r5 + 0x28) = uVar2;
  *(undefined4 *)(unaff_r5 + 0x2c) = uVar6;
  *(undefined4 *)(unaff_r5 + 0x30) = uVar7;
  uVar2 = *(undefined4 *)(unaff_r6 + 0x24);
  *(undefined4 *)(unaff_r5 + 0x34) = *(undefined4 *)(unaff_r6 + 0x20);
  *(undefined4 *)(unaff_r5 + 0x38) = uVar2;
  if (*(char *)(unaff_r6 + 0x38) != '\0') {
    *(undefined1 *)unaff_r7 = *(undefined1 *)(unaff_r6 + 0x39);
    *(undefined1 *)((int)unaff_r7 + 1) = *(undefined1 *)(unaff_r6 + 0x3a);
    uorb_handler_time_change();
  }
  return;
}


