// update_structure_cont_detail_element @ 0xc19e9b8  (thumb)

void update_structure_cont_detail_element
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int *piVar7;
  int unaff_r4;
  int *piVar8;
  int unaff_r5;
  int unaff_r6;
  undefined4 *unaff_r7;
  int iVar9;
  bool bVar10;
  
  *param_4 = param_3;
  unaff_r7[2] = unaff_r7[2] + 4;
  FUN_0c187582();
  FUN_0c18755e();
  uVar2 = health_get_cur_language();
  iVar9 = unaff_r4 + 0x4c;
  *unaff_r7 = 0x2c646fbc;
  puVar3 = (undefined4 *)FUN_0c198996(iVar9);
  *puVar3 = uVar2;
  uVar2 = FUN_0c198648();
  *unaff_r7 = 0x2c676430;
  puVar3 = (undefined4 *)FUN_0c198996(iVar9);
  *puVar3 = uVar2;
  uVar2 = FUN_0c198688();
  *unaff_r7 = 0x2c676438;
  puVar3 = (undefined4 *)FUN_0c198996(iVar9);
  *puVar3 = uVar2;
  uVar2 = FUN_0c1986b0();
  *unaff_r7 = 0x2c6763f0;
  puVar3 = (undefined4 *)FUN_0c198996(iVar9);
  *puVar3 = uVar2;
  *(int *)(unaff_r5 + 0x14) = unaff_r4;
  if (*(byte *)(unaff_r5 + 0x20) < 2) {
    uVar2 = FUN_0c1879d0();
    *(undefined4 *)(unaff_r4 + 0x10) = uVar2;
    iVar9 = *(int *)(unaff_r5 + 0x14);
    uVar2 = FUN_0c1879d0();
    *(undefined4 *)(iVar9 + 0x14) = uVar2;
    iVar9 = *(int *)(unaff_r5 + 0x14);
    uVar2 = nuttx_audio_encode(0x2c66bf40,10);
    *(undefined4 *)(iVar9 + 4) = uVar2;
    iVar9 = *(int *)(unaff_r5 + 0x14);
    uVar2 = get_audbits_by_samplebits(0x2c674ca0);
    *(undefined4 *)(iVar9 + 8) = uVar2;
    iVar9 = *(int *)(unaff_r5 + 0x14);
    *unaff_r7 = 1;
    uVar2 = FUN_0c084b24(0x2c674ca0,0);
    *(undefined4 *)(iVar9 + 0xc) = uVar2;
    iVar9 = *(int *)(unaff_r5 + 0x14);
    uVar2 = get_audbits_by_samplebits(0x2c674c98);
    *(undefined4 *)(iVar9 + 0x1c) = uVar2;
  }
  else if (*(byte *)(unaff_r5 + 0x20) == 2) {
    uVar2 = FUN_0c1879d0();
    *(undefined4 *)(unaff_r4 + 0x10) = uVar2;
    iVar9 = *(int *)(unaff_r5 + 0x14);
    uVar2 = FUN_0c1879d0();
    *(undefined4 *)(iVar9 + 0x14) = uVar2;
    iVar9 = *(int *)(unaff_r5 + 0x14);
    uVar2 = get_audbits_by_samplebits(0x2c674cb8);
    *(undefined4 *)(iVar9 + 0x18) = uVar2;
    iVar9 = *(int *)(unaff_r5 + 0x14);
    uVar2 = get_audbits_by_samplebits(0x2c674ca8);
    *(undefined4 *)(iVar9 + 0x24) = uVar2;
  }
  if (*(int *)(unaff_r5 + 0x10) == 0) {
    uVar2 = FUN_0c187a54();
    *(undefined4 *)(unaff_r5 + 0x10) = uVar2;
  }
  uRam200be604 = 1;
  iVar9 = *(int *)(unaff_r5 + 0x14);
  piVar7 = *(int **)(iVar9 + 0x4c);
  while ((int *)(iVar9 + 0x50) != piVar7) {
    iVar4 = (**(code **)(*(int *)piVar7[5] + 8))();
    if (iVar4 != 0) {
      FUN_0c18795c();
    }
    piVar1 = (int *)piVar7[1];
    piVar8 = piVar7;
    if ((int *)piVar7[1] == (int *)0x0) {
      do {
        piVar7 = (int *)piVar8[2];
        bVar10 = piVar8 != (int *)*piVar7;
        piVar8 = piVar7;
      } while (bVar10);
    }
    else {
      do {
        piVar7 = piVar1;
        piVar1 = (int *)*piVar7;
      } while ((int *)*piVar7 != (int *)0x0);
    }
  }
  allday_create_view();
  (**(code **)(**(int **)(unaff_r5 + 0x14) + 8))();
  func_0x0c4349c0(unaff_r7 + 0x17,0,0x24);
  uVar2 = *(undefined4 *)(unaff_r6 + 0x14);
  uVar5 = *(undefined4 *)(unaff_r6 + 0x18);
  uVar6 = *(undefined4 *)(unaff_r6 + 0x1c);
  *unaff_r7 = *(undefined4 *)(unaff_r6 + 0x10);
  unaff_r7[1] = uVar2;
  unaff_r7[2] = uVar5;
  unaff_r7[3] = uVar6;
  uVar2 = *(undefined4 *)(unaff_r6 + 0x24);
  unaff_r7[4] = *(undefined4 *)(unaff_r6 + 0x20);
  unaff_r7[5] = uVar2;
  uVar2 = *(undefined4 *)(unaff_r6 + 0x40);
  uVar5 = *(undefined4 *)(unaff_r6 + 0x44);
  uVar6 = *(undefined4 *)(unaff_r6 + 0x48);
  unaff_r7[6] = *(undefined4 *)(unaff_r6 + 0x3c);
  unaff_r7[7] = uVar2;
  unaff_r7[8] = uVar5;
  unaff_r7[9] = uVar6;
  uVar2 = *(undefined4 *)(unaff_r6 + 0x50);
  uVar5 = *(undefined4 *)(unaff_r6 + 0x54);
  unaff_r7[10] = *(undefined4 *)(unaff_r6 + 0x4c);
  unaff_r7[0xb] = uVar2;
  unaff_r7[0xc] = uVar5;
  uVar2 = *(undefined4 *)(unaff_r6 + 0x40);
  uVar5 = *(undefined4 *)(unaff_r6 + 0x44);
  uVar6 = *(undefined4 *)(unaff_r6 + 0x48);
  unaff_r7[0xd] = *(undefined4 *)(unaff_r6 + 0x3c);
  unaff_r7[0xe] = uVar2;
  unaff_r7[0xf] = uVar5;
  unaff_r7[0x10] = uVar6;
  uVar2 = *(undefined4 *)(unaff_r6 + 0x50);
  iVar9 = *(int *)(unaff_r5 + 0x14);
  unaff_r7[0x11] = *(undefined4 *)(unaff_r6 + 0x4c);
  unaff_r7[0x12] = uVar2;
  unaff_r7[0x13] = iVar9 + 0xa8;
  unaff_r7[0x14] = iVar9 + 0x58;
  unaff_r7[0x15] = iVar9 + 400;
  unaff_r7[0x16] = iVar9 + 0x228;
  puVar3 = (undefined4 *)FUN_0c17fd9c(0x104);
  if (puVar3 != (undefined4 *)0x0) {
    FUN_0c47c478();
  }
  *(undefined4 **)(unaff_r5 + 0x18) = puVar3;
  uVar2 = get_audbits_by_samplebits(0x2c676450);
  *puVar3 = uVar2;
  uVar2 = *(undefined4 *)(unaff_r6 + 0x14);
  uVar5 = *(undefined4 *)(unaff_r6 + 0x18);
  uVar6 = *(undefined4 *)(unaff_r6 + 0x1c);
  *(undefined4 *)(unaff_r5 + 0x24) = *(undefined4 *)(unaff_r6 + 0x10);
  *(undefined4 *)(unaff_r5 + 0x28) = uVar2;
  *(undefined4 *)(unaff_r5 + 0x2c) = uVar5;
  *(undefined4 *)(unaff_r5 + 0x30) = uVar6;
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


