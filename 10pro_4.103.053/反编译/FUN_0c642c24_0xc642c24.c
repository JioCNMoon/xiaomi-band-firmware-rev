// FUN_0c642c24 @ 0xc642c24  (thumb)

undefined4 FUN_0c642c24(int *param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  uint *puVar6;
  int iVar7;
  int *piVar8;
  int *piVar9;
  int iVar10;
  uint auStack_7c [24];
  
  uVar1 = FUN_0c9141f0(0x2cc52848,0x2cc52838);
  if ((uVar1 != 0) && (iVar2 = FUN_0ca58054(), iVar2 != 0)) {
    uVar3 = FUN_0c914678(0x2cc52848,0x2cc52838,iVar2,uVar1);
    if (uVar1 == uVar3) {
      if ((uVar1 >> 6 == 0) || ((uVar1 & 0x3f) != 0)) {
        FUN_0ca4ef40(3,0,0x2cc52860,0x2cc5265c,0x2cdc9854,uVar1,0x40);
        FUN_0ca57f88(iVar2);
      }
      else {
        iVar5 = 0;
        iVar10 = 0;
        iVar7 = iVar2;
        do {
          iVar5 = iVar5 + 1;
          if (*(char *)(iVar7 + 0x15) == '\0') {
            if ((*(byte *)(iVar7 + 0x14) < 9) &&
               (uVar3 = (uint)*(byte *)(*(byte *)(iVar7 + 0x14) + 0x2cdc9868), uVar3 < 0x17)) {
              auStack_7c[iVar10] = uVar3;
              iVar10 = iVar10 + 1;
            }
          }
          iVar7 = iVar7 + 0x40;
        } while (iVar5 < (int)(uVar1 >> 6));
        FUN_0ca57f88(iVar2);
        piVar4 = (int *)FUN_0ca58054(iVar10 * 0x10 + 4);
        if (piVar4 != (int *)0x0) {
          *piVar4 = iVar10;
          if (iVar10 != 0) {
            puVar6 = auStack_7c;
            piVar8 = piVar4;
            do {
              piVar9 = piVar8 + 4;
              piVar8[1] = *puVar6;
              puVar6 = puVar6 + 1;
              piVar8 = piVar9;
            } while (piVar4 + iVar10 * 4 != piVar9);
          }
          if (*param_1 != 0) {
            FUN_0ca57f88();
          }
          *param_1 = (int)piVar4;
          FUN_0c914580(0x2cc528a4,0x2cc52838,piVar4,*piVar4 * 0x10 + 4);
          FUN_0ca4ef40(6,0,0x2cc528c4,0x2cc5265c,0x2cdc9854,iVar10);
          return 1;
        }
      }
    }
    else {
      FUN_0ca57f88(iVar2);
    }
  }
  return 0;
}


