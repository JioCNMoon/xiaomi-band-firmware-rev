// FUN_0c1a25c8 @ 0xc1a25c8  (thumb)

int FUN_0c1a25c8(undefined4 param_1,undefined4 param_2,uint param_3)

{
  char *pcVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  char *pcVar6;
  uint uVar7;
  int unaff_r4;
  uint unaff_r5;
  int iVar8;
  int unaff_r6;
  int *unaff_r7;
  int unaff_r8;
  int unaff_r9;
  uint unaff_r10;
  int *piVar9;
  
  if (unaff_r10 < param_3) {
    unaff_r7[1] = unaff_r5;
    *unaff_r7 = unaff_r6;
    do {
      uVar2 = FUN_0c18b544(unaff_r10,param_3 - unaff_r5);
      uVar3 = FUN_0c18b55c(*(undefined1 *)(unaff_r9 + unaff_r10));
      unaff_r10 = unaff_r10 + 1;
      unaff_r8 = unaff_r8 + (uVar2 & uVar3);
    } while (unaff_r10 < *(uint *)(unaff_r4 + 0x18));
    unaff_r5 = unaff_r7[1];
    unaff_r6 = *unaff_r7;
  }
  uVar2 = FUN_0c18b55c(unaff_r8,unaff_r5);
  uVar7 = unaff_r7[2];
  uVar3 = FUN_0c18b51c(uVar7 & uVar2);
  iVar5 = unaff_r7[3];
  iVar8 = *(int *)(unaff_r4 + 0x18) - (unaff_r5 & uVar3);
  *(int *)(unaff_r4 + 0x18) = iVar8;
  if (iVar5 == 0) {
    piVar9 = unaff_r7 + 6;
    unaff_r7[2] = unaff_r5 & uVar3;
    func_0x0c4c8980(piVar9,0,0x30);
    func_0x0c4c8980(unaff_r7 + 0x12,0,0x30);
    *(int *)(unaff_r4 + 0x18) = iVar8 - *(int *)(unaff_r6 + 0xc);
    FUN_0c1a1fb0(unaff_r7 + 0x1e,unaff_r7 + 5,unaff_r4);
    iVar5 = FUN_0c18b850(unaff_r6 + 0x40,unaff_r7 + 0x1e,unaff_r7[5]);
    if (iVar5 != 0) {
      uVar4 = *(undefined4 *)(unaff_r6 + 0xc);
      unaff_r7[3] = iVar5;
      FUN_0c1996f0(unaff_r7 + 0x12,uVar4);
      FUN_0c1996f0(piVar9,*(undefined4 *)(unaff_r6 + 0xc));
      return unaff_r7[3];
    }
    FUN_0c18b760(unaff_r7 + 0x12);
    iVar5 = FUN_0c18b4a8(unaff_r7 + 0x12,piVar9,*(undefined4 *)(unaff_r6 + 0xc));
    if (iVar5 != 0) {
      FUN_0c1996f0(unaff_r7 + 0x12,*(undefined4 *)(unaff_r6 + 0xc));
      FUN_0c1996f0(piVar9,*(undefined4 *)(unaff_r6 + 0xc));
      return -0x7180;
    }
    FUN_0c1996f0(unaff_r7 + 0x12,*(undefined4 *)(unaff_r6 + 0xc));
    FUN_0c1996f0(piVar9,*(undefined4 *)(unaff_r6 + 0xc));
  }
  if ((uVar7 & uVar2) == 0) {
    return -0x7180;
  }
  if (*(char *)(unaff_r4 + 0x1c) != '\0') {
    iVar5 = *(int *)(unaff_r4 + 0x18);
    pcVar1 = (char *)(iVar5 + -1 + unaff_r9);
    do {
      pcVar6 = pcVar1;
      if (iVar5 == 0) {
        return -0x7200;
      }
      iVar5 = iVar5 + -1;
      pcVar1 = pcVar6 + -1;
    } while (*pcVar6 == '\0');
    *(int *)(unaff_r4 + 0x18) = iVar5;
    *(char *)(unaff_r4 + 8) = *pcVar6;
  }
  return 0;
}


