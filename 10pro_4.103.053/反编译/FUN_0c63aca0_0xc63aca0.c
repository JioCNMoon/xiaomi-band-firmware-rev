// FUN_0c63aca0 @ 0xc63aca0  (thumb)

/* WARNING: Possible PIC construction at 0x0c63ad30: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c63ad34) */

void FUN_0c63aca0(int param_1,int *param_2)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  bool bVar9;
  
  iVar3 = iRam20106758;
  if (((iRam20106758 == 0) || (param_1 != 0)) || (iVar8 = *param_2, iVar8 < 1)) {
    return;
  }
  iVar6 = 0;
  bVar2 = false;
  bVar1 = false;
  do {
    while( true ) {
      iVar7 = iVar6 * 0x20;
      iVar5 = param_2[1] + iVar6 * 0x20;
      if (*(int *)(param_2[1] + iVar7) == 0xe) break;
LAB_0c63acca:
      iVar6 = iVar6 + 1;
      if (iVar8 <= iVar6) goto LAB_0c63ad14;
    }
    if (*(int *)(iVar5 + 4) != 1) goto LAB_0c63acca;
    uVar4 = FUN_0ca9d96c(*(undefined4 *)(iVar5 + 0x18),*(undefined4 *)(iVar5 + 0x1c));
    if (*(int *)(iVar5 + 8) == 0xf) {
      *(undefined4 *)(iVar3 + 0x80) = uVar4;
      iVar5 = param_2[1] + iVar7;
      if ((*(int *)(param_2[1] + iVar7) != 0xe) || (*(int *)(iVar5 + 4) != 1)) {
        iVar8 = *param_2;
        bVar2 = true;
        goto LAB_0c63acca;
      }
      bVar2 = true;
    }
    iVar6 = iVar6 + 1;
    bVar9 = *(int *)(iVar5 + 8) == 2;
    if (bVar9) {
      *(undefined4 *)(iVar3 + 0x84) = uVar4;
    }
    iVar8 = *param_2;
    if (bVar9) {
      bVar1 = true;
    }
  } while (iVar6 < iVar8);
LAB_0c63ad14:
  if (bVar1) {
    iVar8 = 0x84;
    iVar6 = 0x168;
  }
  else {
    if (!bVar2) {
      return;
    }
    iVar8 = 0x80;
    iVar6 = 0x148;
  }
  (*(code *)0x1c0658c5)(iVar3 + iVar6,iVar3 + iVar8);
  return;
}


