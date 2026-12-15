// FUN_0c95e8d4 @ 0xc95e8d4  (thumb)

void FUN_0c95e8d4(int param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  
  uVar1 = FUN_0ca4fa14(0);
  uVar6 = *(uint *)(param_1 + 0x90);
  uVar7 = *(uint *)(param_1 + 0x94);
  uVar2 = (int)uVar1 >> 0x1f;
  *(undefined1 *)(param_1 + 0x9a) = 0;
  if ((uVar7 < uVar2 || uVar2 - uVar7 < (uint)(uVar6 <= uVar1)) && (uVar6 != 0 || uVar7 != 0)) {
    iVar9 = *(int *)(param_1 + 0x78);
    iVar8 = *(int *)(param_1 + 0x7c);
    if (iVar9 != 0 || iVar8 != 0) {
      uVar4 = uVar1 - uVar6;
      iVar3 = (uVar2 - uVar7) - (uint)(uVar1 < uVar6);
      iVar3 = FUN_0ca9dd58(uVar4 * 10000,
                           (iVar3 + (((((iVar3 + (iVar3 * 4 | uVar4 >> 0x1e) +
                                                 (uint)CARRY4(uVar4 * 4,uVar4)) * 8 |
                                       uVar4 * 5 >> 0x1d) - iVar3) - (uint)(uVar4 * 0x28 < uVar4)) *
                                     0x10 | uVar4 * 0x27 >> 0x1c) +
                                    (uint)CARRY4(uVar4 * 0x270,uVar4)) * 0x10 |
                           uVar4 * 0x271 >> 0x1c,iVar9,iVar8);
      iVar5 = iRam2011b79c + iVar3;
      iRam2011b79c = iVar5;
      if (10 < iVar5) {
        iVar5 = iVar5 + -10;
        iRam2011b79c = iVar5;
        *(undefined1 *)(param_1 + 0x9a) = 1;
      }
      FUN_0ca4ef40(6,0,0x2ccec6a4,0x2ce0df78,0x2cbd75b8,uVar1,uVar6,uVar7,iVar9,iVar8,iVar5,iVar3);
      goto LAB_0c95e914;
    }
  }
  FUN_0ca4ef40(6,0,0x2ccec700,0x2ce0df78,0x2cbd75b8);
LAB_0c95e914:
  *(undefined1 *)(param_1 + 0x99) = *(undefined1 *)(param_1 + 0x9a);
  FUN_0ca6c144(1,param_1 + 0x28,&UNK_0c95f7a5,param_1,200,0);
  return;
}


