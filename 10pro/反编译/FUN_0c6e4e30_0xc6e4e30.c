// FUN_0c6e4e30 @ 0xc6e4e30  (thumb)

void FUN_0c6e4e30(float param_1)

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
  float fVar9;
  int iVar10;
  undefined4 unaff_s16;
  
  fVar9 = param_1 * in_s13 + 30.0;
  if (fVar9 == 110.0 || fVar9 < 110.0 != NAN(fVar9)) {
    iVar10 = (int)fVar9;
  }
  else {
    iVar10 = 0x6e;
  }
  *(int *)(unaff_r4 + 0x4c) = iVar10;
  iVar10 = *(int *)(unaff_r4 + 0x28);
  if (*(int *)(unaff_r4 + 0x28) < *(int *)(unaff_r4 + 0x20)) {
    iVar10 = *(int *)(unaff_r4 + 0x20);
  }
  uVar2 = *(uint *)(unaff_r4 + 0x38);
  unaff_r4[0x80] = '\x01';
  unaff_r4[0x81] = '\x01';
  *(int *)(unaff_r4 + 0x28) = iVar10;
  unaff_r4[0x41] = '\0';
  unaff_r4[0x48] = '\0';
  unaff_r4[0x49] = '\0';
  unaff_r4[0x4a] = '\0';
  unaff_r4[0x4b] = '\0';
  cVar1 = *unaff_r4;
  unaff_r4[0x44] = '\0';
  unaff_r4[0x45] = '\0';
  unaff_r4[0x46] = '\0';
  unaff_r4[0x47] = '\0';
  if (*(uint *)(unaff_r4 + 0x34) < uVar2) {
    uVar7 = *(undefined4 *)(unaff_r4 + 0x5c);
    uVar8 = *(undefined4 *)(unaff_r4 + 0x54);
    *(uint *)(unaff_r4 + 0x34) = uVar2;
    uVar5 = uVar2;
  }
  else {
    uVar7 = *(undefined4 *)(unaff_r4 + 0x5c);
    uVar8 = *(undefined4 *)(unaff_r4 + 0x54);
    uVar5 = *(uint *)(unaff_r4 + 0x34);
  }
  *(undefined4 *)(unaff_r4 + 0x60) = uVar7;
  *(undefined4 *)(unaff_r4 + 0x5c) = unaff_s16;
  *(undefined4 *)(unaff_r4 + 0x58) = uVar8;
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


