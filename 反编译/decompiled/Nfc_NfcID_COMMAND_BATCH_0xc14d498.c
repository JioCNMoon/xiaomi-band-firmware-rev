/* Nfc_NfcID_COMMAND_BATCH @ 0xc14d498 */

void Nfc_NfcID_COMMAND_BATCH(void)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  uint extraout_r1;
  undefined1 *puVar4;
  undefined1 *puVar5;
  undefined4 in_r3;
  int iVar6;
  int *unaff_r4;
  undefined1 unaff_r5;
  int unaff_r6;
  int unaff_r7;
  int unaff_r8;
  int unaff_r9;
  int unaff_r10;
  int unaff_r11;
  undefined1 *puVar7;
  bool bVar8;
  
  *(undefined4 *)(unaff_r7 + 4) = in_r3;
  func_0x0c4c89d4();
  iVar6 = *(int *)(unaff_r7 + 4);
  if ((*(byte *)(unaff_r4 + 8) & 1) == 0) {
    *(char *)(unaff_r4 + 8) = (char)(unaff_r11 << 1);
  }
  else {
    unaff_r4[9] = unaff_r11;
  }
  *(undefined1 *)(iVar6 + unaff_r11) = 0;
  bVar1 = *(byte *)(unaff_r4 + 8);
  bVar8 = (bVar1 & 1) == 0;
  if (bVar8) {
    iVar6 = (int)unaff_r4 + 0x21;
    uVar3 = extraout_r1;
  }
  else {
    uVar3 = unaff_r4[9];
    iVar6 = unaff_r4[10];
  }
  puVar5 = (undefined1 *)(iVar6 + unaff_r10);
  puVar7 = puVar5 + 1;
  if (bVar8) {
    uVar3 = (uint)(bVar1 >> 1);
  }
  puVar4 = (undefined1 *)(iVar6 + unaff_r9);
  if ((undefined1 *)(iVar6 + unaff_r9) < puVar7) {
    puVar4 = puVar7;
  }
  unaff_r4[5] = iVar6;
  unaff_r4[6] = (int)puVar5;
  unaff_r4[7] = (int)(uVar3 + iVar6);
  unaff_r4[0xb] = (int)puVar4;
  if (unaff_r4[0xc] << 0x1c < 0) {
    if ((bVar1 & 1) == 0) {
      iVar2 = (int)unaff_r4 + 0x21;
    }
    else {
      iVar2 = unaff_r4[10];
    }
    unaff_r4[2] = iVar2;
    unaff_r4[3] = (unaff_r6 - unaff_r8) + iVar2;
    unaff_r4[4] = (int)puVar4;
  }
  if ((undefined1 *)(uVar3 + iVar6) == puVar5) {
    (**(code **)(*unaff_r4 + 0x34))();
    return;
  }
  unaff_r4[6] = (int)puVar7;
  *puVar5 = unaff_r5;
  return;
}

