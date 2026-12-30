// FUN_0c6e47f0 @ 0xc6e47f0  (thumb)

void FUN_0c6e47f0(void)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  char *unaff_r4;
  char *unaff_r5;
  undefined4 uVar5;
  uint unaff_r6;
  uint uVar6;
  bool bVar7;
  undefined4 unaff_s16;
  
  uVar6 = *(uint *)(unaff_r4 + 0x34);
  *(int *)(unaff_r4 + 0x2c) = *(int *)(unaff_r4 + 0x2c) + 1;
  cVar1 = *unaff_r4;
  *(uint *)(unaff_r4 + 0x20) = unaff_r6;
  unaff_r4[0x24] = (char)unaff_r6;
  *(uint *)(unaff_r4 + 0x30) = unaff_r6;
  *(uint *)(unaff_r4 + 0x38) = unaff_r6;
  unaff_r4[0xd9] = (char)unaff_r6;
  *(uint *)(unaff_r4 + 0xe0) = unaff_r6;
  unaff_r4[0xe4] = '}';
  unaff_r4[0xe5] = '\0';
  unaff_r4[0xe6] = '\0';
  unaff_r4[0xe7] = '\0';
  unaff_r4[0x118] = '\x02';
  unaff_r4[0x119] = '\x02';
  *(undefined4 *)(unaff_r4 + 0xf8) = *(undefined4 *)(unaff_r4 + 0xf4);
  *(undefined4 *)(unaff_r4 + 0xf4) = unaff_s16;
  *(undefined4 *)(unaff_r4 + 0xf0) = *(undefined4 *)(unaff_r4 + 0xec);
  iVar3 = *(int *)(unaff_r4 + 0x1c);
  iVar2 = *(int *)(unaff_r4 + 0x28);
  bVar7 = iVar3 < 0;
  if (bVar7) {
    iVar3 = 0;
  }
  if (bVar7) {
    *(int *)(unaff_r4 + 0x1c) = iVar3;
  }
  iVar4 = iVar3;
  if (iVar3 < iVar2) {
    iVar4 = iVar2;
  }
  if (iVar3 < iVar2) {
    *(int *)(unaff_r4 + 0x1c) = iVar2;
  }
  uVar5 = *(undefined4 *)(unaff_r4 + 0x2c);
  if (cVar1 == '\x02') {
    iVar4 = iVar4 << 1;
    iVar2 = iVar2 << 1;
    unaff_r6 = unaff_r6 << 1;
  }
  *(int *)(unaff_r5 + 4) = iVar4;
  *(int *)(unaff_r5 + 8) = iVar2;
  *(undefined4 *)(unaff_r5 + 0xc) = uVar5;
  *(uint *)(unaff_r5 + 0x10) = unaff_r6;
  if (uVar6 < unaff_r6) {
    *(uint *)(unaff_r4 + 0x34) = unaff_r6;
  }
  *unaff_r5 = cVar1;
  return;
}


