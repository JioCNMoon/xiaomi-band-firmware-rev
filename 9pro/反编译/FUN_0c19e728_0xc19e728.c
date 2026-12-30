// FUN_0c19e728 @ 0xc19e728  (thumb)

void FUN_0c19e728(void)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 in_r3;
  int iVar8;
  int *piVar9;
  int unaff_r4;
  int *piVar10;
  int unaff_r5;
  int unaff_r6;
  undefined4 *unaff_r7;
  undefined4 unaff_r8;
  bool bVar11;
  
  *unaff_r7 = in_r3;
  puVar4 = (undefined4 *)FUN_0c198996();
  *puVar4 = unaff_r8;
  puVar4 = (undefined4 *)FUN_0c17fd9c(0x44);
  if (puVar4 != (undefined4 *)0x0) {
    FUN_0c474abc();
    *puVar4 = 0x2c676184;
    *(undefined1 *)(puVar4 + 9) = 3;
    puVar4[10] = 0;
    *(undefined2 *)(puVar4 + 0xb) = 0;
    puVar4[0xd] = 0;
    puVar4[0xf] = 0;
    puVar4[0xc] = 0;
    puVar4[0xe] = 0;
    puVar4[0x10] = 0x7fffffff;
  }
  *unaff_r7 = 0x2c676458;
  puVar3 = (undefined4 *)FUN_0c198996();
  *puVar3 = puVar4;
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
  puVar4 = (undefined4 *)FUN_0c17fd9c(0x104);
  if (puVar4 != (undefined4 *)0x0) {
    FUN_0c47c478();
  }
  *(undefined4 **)(unaff_r5 + 0x18) = puVar4;
  uVar2 = get_audbits_by_samplebits(0x2c676450);
  *puVar4 = uVar2;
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


