// FUN_0c95ea68 @ 0xc95ea68  (thumb)

void FUN_0c95ea68(int param_1,byte *param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  uint uVar6;
  undefined4 unaff_r6;
  undefined4 unaff_r7;
  uint uVar7;
  int iVar8;
  int iVar9;
  
  if (param_2 == (byte *)0x0) {
    FUN_0ca4ef40(3,0,0x2ccec738,0x2ce0df64,0x2cbd75b8);
    return;
  }
  uVar3 = (uint)*param_2;
  *(byte *)(param_1 + -0x3a) = *param_2;
  FUN_0ca4ef40(6,0,0x2ccec758,0x2ce0df64,0x2cbd75b8,uVar3);
  if (param_2[8] == 0) {
    return;
  }
  *(undefined4 *)(param_1 + -0x38) = *(undefined4 *)(param_2 + 4);
  FUN_0ca4ef40(6,0,0x2ccec77c,0x2ce0df64,0x2cbd75b8,uVar3);
  uVar3 = FUN_0ca4fa14(0);
  uVar6 = *(uint *)(param_1 + -0x1c);
  uVar7 = *(uint *)(param_1 + -0x18);
  uVar1 = (int)uVar3 >> 0x1f;
  *(undefined1 *)(param_1 + -0x12) = 0;
  if ((uVar7 < uVar1 || uVar1 - uVar7 < (uint)(uVar6 <= uVar3)) && (uVar6 != 0 || uVar7 != 0)) {
    iVar9 = *(int *)(param_1 + -0x34);
    iVar8 = *(int *)(param_1 + -0x30);
    if (iVar9 != 0 || iVar8 != 0) {
      uVar4 = uVar3 - uVar6;
      iVar2 = (uVar1 - uVar7) - (uint)(uVar3 < uVar6);
      iVar2 = FUN_0ca9dd58(uVar4 * 10000,
                           (iVar2 + (((((iVar2 + (iVar2 * 4 | uVar4 >> 0x1e) +
                                                 (uint)CARRY4(uVar4 * 4,uVar4)) * 8 |
                                       uVar4 * 5 >> 0x1d) - iVar2) - (uint)(uVar4 * 0x28 < uVar4)) *
                                     0x10 | uVar4 * 0x27 >> 0x1c) +
                                    (uint)CARRY4(uVar4 * 0x270,uVar4)) * 0x10 |
                           uVar4 * 0x271 >> 0x1c,iVar9,iVar8);
      iVar5 = iRam2011b79c + iVar2;
      iRam2011b79c = iVar5;
      if (10 < iVar5) {
        iVar5 = iVar5 + -10;
        iRam2011b79c = iVar5;
        *(undefined1 *)(param_1 + -0x12) = 1;
      }
      FUN_0ca4ef40(6,0,0x2ccec6a4,0x2ce0df78,0x2cbd75b8,uVar3,uVar6,uVar7,iVar9,iVar8,iVar5,iVar2,
                   unaff_r4,unaff_r5,unaff_r6,unaff_r7);
      goto LAB_0c95e914;
    }
  }
  FUN_0ca4ef40(6,0,0x2ccec700,0x2ce0df78,0x2cbd75b8);
LAB_0c95e914:
  *(undefined1 *)(param_1 + -0x13) = *(undefined1 *)(param_1 + -0x12);
  FUN_0ca6c144(1,param_1 + -0x84,&UNK_0c95f7a5,param_1 + -0xac,200,0);
  return;
}


