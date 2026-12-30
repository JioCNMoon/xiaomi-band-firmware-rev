// FUN_0c6e4624 @ 0xc6e4624  (thumb)

void FUN_0c6e4624(void)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint in_r3;
  byte *unaff_r4;
  undefined1 *unaff_r5;
  uint uVar5;
  char in_ZR;
  bool bVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 unaff_s16;
  
  if ((in_ZR == '\0') || (*(int *)(unaff_r4 + 0x20) < 2)) {
    uVar1 = *(uint *)(unaff_r4 + 0x38);
  }
  else {
    *(int *)(unaff_r4 + 0x2c) = *(int *)(unaff_r4 + 0x2c) + 1;
    unaff_r4[0xdc] = 0;
    unaff_r4[0xdd] = 0;
    unaff_r4[0xde] = 0;
    unaff_r4[0xdf] = 0;
    unaff_r4[0x118] = 2;
    unaff_r4[0x119] = 2;
    unaff_r4[0xe4] = 0x7d;
    unaff_r4[0xe5] = 0;
    unaff_r4[0xe6] = 0;
    unaff_r4[0xe7] = 0;
    unaff_r4[0x20] = 0;
    unaff_r4[0x21] = 0;
    unaff_r4[0x22] = 0;
    unaff_r4[0x23] = 0;
    unaff_r4[0x24] = 0;
    unaff_r4[0x30] = 0;
    unaff_r4[0x31] = 0;
    unaff_r4[0x32] = 0;
    unaff_r4[0x33] = 0;
    unaff_r4[0x38] = 0;
    unaff_r4[0x39] = 0;
    unaff_r4[0x3a] = 0;
    unaff_r4[0x3b] = 0;
    FUN_0c6951d4(*(undefined4 *)(unaff_r4 + 0x114));
    uVar1 = *(uint *)(unaff_r4 + 0x38);
    in_r3 = (uint)*unaff_r4;
  }
  uVar5 = *(uint *)(unaff_r4 + 0x34);
  if (uVar5 < uVar1) {
    uVar7 = *(undefined4 *)(unaff_r4 + 0xf4);
    uVar8 = *(undefined4 *)(unaff_r4 + 0xec);
    *(uint *)(unaff_r4 + 0x34) = uVar1;
    uVar5 = uVar1;
  }
  else {
    uVar7 = *(undefined4 *)(unaff_r4 + 0xf4);
    uVar8 = *(undefined4 *)(unaff_r4 + 0xec);
  }
  *(undefined4 *)(unaff_r4 + 0xf8) = uVar7;
  *(undefined4 *)(unaff_r4 + 0xf4) = unaff_s16;
  *(undefined4 *)(unaff_r4 + 0xf0) = uVar8;
  iVar3 = *(int *)(unaff_r4 + 0x1c);
  iVar2 = *(int *)(unaff_r4 + 0x28);
  bVar6 = iVar3 < 0;
  if (bVar6) {
    iVar3 = 0;
  }
  if (bVar6) {
    *(int *)(unaff_r4 + 0x1c) = iVar3;
  }
  iVar4 = iVar3;
  if (iVar3 < iVar2) {
    iVar4 = iVar2;
  }
  if (iVar3 < iVar2) {
    *(int *)(unaff_r4 + 0x1c) = iVar2;
  }
  uVar7 = *(undefined4 *)(unaff_r4 + 0x2c);
  if (in_r3 == 2) {
    iVar4 = iVar4 << 1;
    iVar2 = iVar2 << 1;
    uVar1 = uVar1 << 1;
  }
  *(int *)(unaff_r5 + 4) = iVar4;
  *(int *)(unaff_r5 + 8) = iVar2;
  *(undefined4 *)(unaff_r5 + 0xc) = uVar7;
  *(uint *)(unaff_r5 + 0x10) = uVar1;
  if (uVar5 < uVar1) {
    *(uint *)(unaff_r4 + 0x34) = uVar1;
  }
  *unaff_r5 = (char)in_r3;
  return;
}


