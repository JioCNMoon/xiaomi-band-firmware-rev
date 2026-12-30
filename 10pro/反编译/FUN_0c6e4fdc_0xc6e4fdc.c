// FUN_0c6e4fdc @ 0xc6e4fdc  (thumb)

void FUN_0c6e4fdc(float param_1)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  char *unaff_r4;
  char *unaff_r5;
  uint uVar5;
  bool bVar6;
  float in_s13;
  undefined4 uVar7;
  undefined4 uVar8;
  float in_s15;
  float fVar9;
  int iVar10;
  undefined8 unaff_d8;
  
  fVar9 = in_s15 + param_1 * in_s13;
  if (fVar9 == 150.0 || fVar9 < 150.0 != NAN(fVar9)) {
    iVar10 = (int)fVar9;
  }
  else {
    iVar10 = 0x96;
  }
  *(int *)(unaff_r4 + 0x98) = iVar10;
  iVar10 = *(int *)(unaff_r4 + 0x28);
  if (*(int *)(unaff_r4 + 0x28) < *(int *)(unaff_r4 + 0x20)) {
    iVar10 = *(int *)(unaff_r4 + 0x20);
  }
  uVar2 = *(uint *)(unaff_r4 + 0x38);
  unaff_r4[0xcc] = '\x01';
  unaff_r4[0xcd] = '\x01';
  *(int *)(unaff_r4 + 0x28) = iVar10;
  unaff_r4[0x8d] = '\0';
  unaff_r4[0x94] = '\0';
  unaff_r4[0x95] = '\0';
  unaff_r4[0x96] = '\0';
  unaff_r4[0x97] = '\0';
  cVar1 = *unaff_r4;
  unaff_r4[0x90] = '\0';
  unaff_r4[0x91] = '\0';
  unaff_r4[0x92] = '\0';
  unaff_r4[0x93] = '\0';
  uVar5 = *(uint *)(unaff_r4 + 0x34);
  if (uVar5 < uVar2) {
    uVar7 = *(undefined4 *)(unaff_r4 + 0xa8);
    uVar8 = *(undefined4 *)(unaff_r4 + 0xa0);
    *(uint *)(unaff_r4 + 0x34) = uVar2;
    uVar5 = uVar2;
  }
  else {
    uVar7 = *(undefined4 *)(unaff_r4 + 0xa8);
    uVar8 = *(undefined4 *)(unaff_r4 + 0xa0);
  }
  *(undefined4 *)(unaff_r4 + 0xac) = uVar7;
  *(int *)(unaff_r4 + 0xa8) = (int)((ulonglong)unaff_d8 >> 0x20);
  *(undefined4 *)(unaff_r4 + 0xa4) = uVar8;
  iVar3 = *(int *)(unaff_r4 + 0x1c);
  iVar10 = *(int *)(unaff_r4 + 0x28);
  bVar6 = iVar3 < 0;
  if (bVar6) {
    iVar3 = 0;
  }
  if (bVar6) {
    *(int *)(unaff_r4 + 0x1c) = iVar3;
  }
  iVar4 = iVar3;
  if (iVar3 < iVar10) {
    iVar4 = iVar10;
  }
  if (iVar3 < iVar10) {
    *(int *)(unaff_r4 + 0x1c) = iVar10;
  }
  uVar7 = *(undefined4 *)(unaff_r4 + 0x2c);
  if (cVar1 == '\x02') {
    iVar4 = iVar4 << 1;
    iVar10 = iVar10 << 1;
    uVar2 = uVar2 << 1;
  }
  *(int *)(unaff_r5 + 4) = iVar4;
  *(int *)(unaff_r5 + 8) = iVar10;
  *(undefined4 *)(unaff_r5 + 0xc) = uVar7;
  *(uint *)(unaff_r5 + 0x10) = uVar2;
  if (uVar5 < uVar2) {
    *(uint *)(unaff_r4 + 0x34) = uVar2;
  }
  *unaff_r5 = cVar1;
  return;
}


