// FUN_0c6e4ee4 @ 0xc6e4ee4  (thumb)

void FUN_0c6e4ee4(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  char *unaff_r4;
  char *unaff_r5;
  uint uVar6;
  char in_NG;
  char in_OV;
  bool bVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 unaff_s16;
  
  if (in_NG != in_OV) {
    param_3 = param_2;
  }
  uVar2 = *(uint *)(unaff_r4 + 0x38);
  unaff_r4[0x118] = '\x01';
  unaff_r4[0x119] = '\x01';
  *(undefined4 *)(unaff_r4 + 0x28) = param_3;
  unaff_r4[0xd9] = '\0';
  unaff_r4[0xe0] = '\0';
  unaff_r4[0xe1] = '\0';
  unaff_r4[0xe2] = '\0';
  unaff_r4[0xe3] = '\0';
  cVar1 = *unaff_r4;
  unaff_r4[0xdc] = '\0';
  unaff_r4[0xdd] = '\0';
  unaff_r4[0xde] = '\0';
  unaff_r4[0xdf] = '\0';
  uVar6 = *(uint *)(unaff_r4 + 0x34);
  if (uVar6 < uVar2) {
    uVar8 = *(undefined4 *)(unaff_r4 + 0xf4);
    uVar9 = *(undefined4 *)(unaff_r4 + 0xec);
    *(uint *)(unaff_r4 + 0x34) = uVar2;
    uVar6 = uVar2;
  }
  else {
    uVar8 = *(undefined4 *)(unaff_r4 + 0xf4);
    uVar9 = *(undefined4 *)(unaff_r4 + 0xec);
  }
  *(undefined4 *)(unaff_r4 + 0xf8) = uVar8;
  *(undefined4 *)(unaff_r4 + 0xf4) = unaff_s16;
  *(undefined4 *)(unaff_r4 + 0xf0) = uVar9;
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


