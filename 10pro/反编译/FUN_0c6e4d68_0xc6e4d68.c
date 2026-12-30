// FUN_0c6e4d68 @ 0xc6e4d68  (thumb)

void FUN_0c6e4d68(undefined4 param_1,char param_2,undefined4 param_3,int param_4)

{
  uint uVar1;
  int iVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  char *unaff_r4;
  char *unaff_r5;
  uint uVar6;
  bool bVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined8 unaff_d8;
  
  uVar1 = *(uint *)(unaff_r4 + 0x38);
  *(int *)(unaff_r4 + 0x1c) = *(int *)(unaff_r4 + 0x1c) + param_4;
  cVar3 = unaff_r4[0xcc];
  unaff_r4[0x24] = param_2;
  bVar7 = cVar3 != '\x01';
  unaff_r4[0xcd] = cVar3;
  unaff_r4[0x8d] = '\0';
  if (bVar7) {
    cVar3 = *unaff_r4;
  }
  unaff_r4[0x94] = '\0';
  unaff_r4[0x95] = '\0';
  unaff_r4[0x96] = '\0';
  unaff_r4[0x97] = '\0';
  if (!bVar7) {
    cVar3 = *unaff_r4;
    unaff_r4[0x90] = '\0';
    unaff_r4[0x91] = '\0';
    unaff_r4[0x92] = '\0';
    unaff_r4[0x93] = '\0';
  }
  uVar6 = *(uint *)(unaff_r4 + 0x34);
  if (uVar6 < uVar1) {
    uVar8 = *(undefined4 *)(unaff_r4 + 0xa8);
    uVar9 = *(undefined4 *)(unaff_r4 + 0xa0);
    *(uint *)(unaff_r4 + 0x34) = uVar1;
    uVar6 = uVar1;
  }
  else {
    uVar8 = *(undefined4 *)(unaff_r4 + 0xa8);
    uVar9 = *(undefined4 *)(unaff_r4 + 0xa0);
  }
  *(undefined4 *)(unaff_r4 + 0xac) = uVar8;
  *(int *)(unaff_r4 + 0xa8) = (int)((ulonglong)unaff_d8 >> 0x20);
  *(undefined4 *)(unaff_r4 + 0xa4) = uVar9;
  iVar4 = *(int *)(unaff_r4 + 0x1c);
  iVar2 = *(int *)(unaff_r4 + 0x28);
  bVar7 = iVar4 < 0;
  if (bVar7) {
    iVar4 = 0;
  }
  if (bVar7) {
    *(int *)(unaff_r4 + 0x1c) = iVar4;
  }
  iVar5 = iVar4;
  if (iVar4 < iVar2) {
    iVar5 = iVar2;
  }
  if (iVar4 < iVar2) {
    *(int *)(unaff_r4 + 0x1c) = iVar2;
  }
  uVar8 = *(undefined4 *)(unaff_r4 + 0x2c);
  if (cVar3 == '\x02') {
    iVar5 = iVar5 << 1;
    iVar2 = iVar2 << 1;
    uVar1 = uVar1 << 1;
  }
  *(int *)(unaff_r5 + 4) = iVar5;
  *(int *)(unaff_r5 + 8) = iVar2;
  *(undefined4 *)(unaff_r5 + 0xc) = uVar8;
  *(uint *)(unaff_r5 + 0x10) = uVar1;
  if (uVar6 < uVar1) {
    *(uint *)(unaff_r4 + 0x34) = uVar1;
  }
  *unaff_r5 = cVar3;
  return;
}


