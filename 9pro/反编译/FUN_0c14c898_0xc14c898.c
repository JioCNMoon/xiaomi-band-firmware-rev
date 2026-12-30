// FUN_0c14c898 @ 0xc14c898  (thumb)

void FUN_0c14c898(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 uVar3;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  undefined4 extraout_r1_03;
  undefined4 extraout_r1_04;
  undefined4 extraout_r1_05;
  undefined4 extraout_r1_06;
  undefined4 extraout_r1_07;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  code *unaff_r4;
  int unaff_r5;
  int iVar7;
  int unaff_r7;
  
  FUN_0c14b15c(*(undefined4 *)(unaff_r7 + 4),param_2,*(undefined4 *)(unaff_r5 + 0xb0),
               *(undefined4 *)(unaff_r5 + 0xb4));
  iVar2 = *(int *)(unaff_r7 + 4);
  uVar3 = extraout_r1;
  puVar6 = (undefined4 *)(unaff_r5 + 0x58);
  do {
    puVar1 = puVar6 + 2;
    uVar4 = *puVar1;
    uVar5 = puVar6[3];
    *(int *)(unaff_r7 + 4) = iVar2;
    FUN_0c14b15c(iVar2,uVar3,uVar4,uVar5);
    iVar2 = *(int *)(unaff_r7 + 4);
    uVar3 = extraout_r1_00;
    puVar6 = puVar1;
  } while ((undefined4 *)(unaff_r5 + 0x98) != puVar1);
  for (iVar7 = 0; iVar7 < *(int *)(iVar2 + 0x40); iVar7 = iVar7 + 1) {
    puVar6 = (undefined4 *)(*(int *)(unaff_r5 + 0x30) + iVar7 * 8);
    uVar4 = *puVar6;
    uVar5 = puVar6[1];
    *(int *)(unaff_r7 + 4) = iVar2;
    FUN_0c14b15c(iVar2,uVar3,uVar4,uVar5);
    iVar2 = *(int *)(unaff_r7 + 4);
    uVar3 = extraout_r1_07;
  }
  uVar4 = *(undefined4 *)(unaff_r5 + 0xa0);
  uVar5 = *(undefined4 *)(unaff_r5 + 0xa4);
  *(int *)(unaff_r7 + 4) = iVar2;
  FUN_0c14b15c(iVar2,uVar3,uVar4,uVar5);
  FUN_0c14b15c(*(undefined4 *)(unaff_r7 + 4),extraout_r1_01,*(undefined4 *)(unaff_r5 + 0xa8),
               *(undefined4 *)(unaff_r5 + 0xac));
  FUN_0c14b15c(*(undefined4 *)(unaff_r7 + 4),extraout_r1_02,*(undefined4 *)(unaff_r5 + 0x58),
               *(undefined4 *)(unaff_r5 + 0x5c));
  FUN_0c14b15c(*(undefined4 *)(unaff_r7 + 4),extraout_r1_03,*(undefined4 *)(unaff_r5 + 0x48),
               *(undefined4 *)(unaff_r5 + 0x4c));
  FUN_0c14b15c(*(undefined4 *)(unaff_r7 + 4),extraout_r1_04,*(undefined4 *)(unaff_r5 + 0x50),
               *(undefined4 *)(unaff_r5 + 0x54));
  FUN_0c14b15c(*(undefined4 *)(unaff_r7 + 4),extraout_r1_05,*(undefined4 *)(unaff_r5 + 0x40),
               *(undefined4 *)(unaff_r5 + 0x44));
  FUN_0c14b15c(*(undefined4 *)(unaff_r7 + 4),extraout_r1_06,*(undefined4 *)(unaff_r5 + 0x38),
               *(undefined4 *)(unaff_r5 + 0x3c));
  if (*(int *)(unaff_r5 + 0x2c) != 0) {
    (*unaff_r4)(*(undefined4 *)(unaff_r7 + 4));
  }
  return;
}


