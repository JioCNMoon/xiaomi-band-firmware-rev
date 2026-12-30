// FUN_0c6e4bb8 @ 0xc6e4bb8  (thumb)

void FUN_0c6e4bb8(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  char *unaff_r4;
  char *unaff_r5;
  uint uVar6;
  bool bVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 unaff_s16;
  
  unaff_r4[0x24] = (char)param_4;
  *(undefined4 *)(unaff_r4 + 0x30) = param_4;
  *(undefined4 *)(unaff_r4 + 0x38) = param_4;
  *(undefined4 *)(unaff_r4 + 0x4c) = param_3;
  FUN_0c6951d4();
  uVar2 = *(uint *)(unaff_r4 + 0x38);
  unaff_r4[0x81] = unaff_r4[0x80];
  unaff_r4[0x41] = '\0';
  unaff_r4[0x48] = '\0';
  unaff_r4[0x49] = '\0';
  unaff_r4[0x4a] = '\0';
  unaff_r4[0x4b] = '\0';
  if (unaff_r4[0x80] == '\x01') {
    cVar1 = *unaff_r4;
    unaff_r4[0x44] = '\0';
    unaff_r4[0x45] = '\0';
    unaff_r4[0x46] = '\0';
    unaff_r4[0x47] = '\0';
  }
  else {
    cVar1 = *unaff_r4;
  }
  if (*(uint *)(unaff_r4 + 0x34) < uVar2) {
    uVar8 = *(undefined4 *)(unaff_r4 + 0x5c);
    uVar9 = *(undefined4 *)(unaff_r4 + 0x54);
    *(uint *)(unaff_r4 + 0x34) = uVar2;
    uVar6 = uVar2;
  }
  else {
    uVar8 = *(undefined4 *)(unaff_r4 + 0x5c);
    uVar9 = *(undefined4 *)(unaff_r4 + 0x54);
    uVar6 = *(uint *)(unaff_r4 + 0x34);
  }
  *(undefined4 *)(unaff_r4 + 0x60) = uVar8;
  *(undefined4 *)(unaff_r4 + 0x5c) = unaff_s16;
  *(undefined4 *)(unaff_r4 + 0x58) = uVar9;
  iVar4 = *(int *)(unaff_r4 + 0x1c);
  iVar3 = *(int *)(unaff_r4 + 0x28);
  bVar7 = iVar4 < 0;
  if (bVar7) {
    iVar4 = 0;
  }
  if (bVar7) {
    *(int *)(unaff_r4 + 0x1c) = iVar4;
  }
  iVar5 = iVar4;
  if (iVar4 < iVar3) {
    iVar5 = iVar3;
  }
  if (iVar4 < iVar3) {
    *(int *)(unaff_r4 + 0x1c) = iVar3;
  }
  uVar8 = *(undefined4 *)(unaff_r4 + 0x2c);
  if (cVar1 == '\x02') {
    iVar5 = iVar5 << 1;
    iVar3 = iVar3 << 1;
    uVar2 = uVar2 << 1;
  }
  *(int *)(unaff_r5 + 4) = iVar5;
  *(int *)(unaff_r5 + 8) = iVar3;
  *(undefined4 *)(unaff_r5 + 0xc) = uVar8;
  *(uint *)(unaff_r5 + 0x10) = uVar2;
  if (uVar6 < uVar2) {
    *(uint *)(unaff_r4 + 0x34) = uVar2;
  }
  *unaff_r5 = cVar1;
  return;
}


