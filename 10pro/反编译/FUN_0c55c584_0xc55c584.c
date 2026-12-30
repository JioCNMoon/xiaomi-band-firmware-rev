// FUN_0c55c584 @ 0xc55c584  (thumb)

void FUN_0c55c584(uint param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  
  iVar6 = iRam2011ce2c;
  if (iRam2011ce2c != 0) {
    iVar7 = 0x2011cce8;
    func_0x0c4c8980(iRam2011ce2c + 0x17c,0,0x5c);
    if (0 < iRam2011cce8) {
      iVar9 = iRam2011cce8 * 0x14 + 0x2011cce8;
      do {
        while (uVar8 = *(uint *)(iVar7 + 0xc), (int)(uint)(uVar8 < param_1) <= -param_2) {
          uVar4 = *(uint *)(iVar7 + 8);
          iVar1 = FUN_0c67e758(uVar4 - param_1,-param_2 - (uint)(uVar4 < param_1),0x15180,0);
          iVar3 = 0;
          iVar2 = iVar6 + iVar1 * 2 + 0x172;
          do {
            if (((uint)(iVar1 + -5 + iVar3) < 0x2e) && (*(char *)(iVar2 + iVar3 * 2) != '\x03')) {
              *(undefined1 *)(iVar2 + iVar3 * 2) = 1;
            }
            iVar3 = iVar3 + 1;
          } while (iVar3 != 5);
          uVar8 = (uVar8 - uVar4) / 0x15180;
          iVar5 = uVar8 + 0xb;
          iVar2 = 5;
          iVar3 = iVar6 + (iVar1 + 5) * 2;
LAB_0c55c626:
          do {
            while ((0x2d < (uint)(iVar2 + iVar1 + -5) || (*(char *)(iVar3 + 0x172) == '\x03'))) {
LAB_0c55c642:
              iVar2 = iVar2 + 1;
              iVar3 = iVar3 + 2;
              if (iVar5 == iVar2) goto LAB_0c55c64c;
            }
            if (iVar2 == 5) {
              *(undefined1 *)(iVar3 + 0x172) = 3;
              iVar2 = 6;
              iVar3 = iVar3 + 2;
              goto LAB_0c55c626;
            }
            if (uVar8 + 5 != iVar2) {
              *(undefined1 *)(iVar3 + 0x172) = 2;
              goto LAB_0c55c642;
            }
            iVar2 = iVar2 + 1;
            *(undefined1 *)(iVar3 + 0x172) = 3;
            iVar3 = iVar3 + 2;
          } while (iVar5 != iVar2);
LAB_0c55c64c:
          iVar7 = iVar7 + 0x14;
          if (iVar7 == iVar9) goto LAB_0c55c654;
        }
        iVar7 = iVar7 + 0x14;
      } while (iVar7 != iVar9);
    }
LAB_0c55c654:
    iVar7 = iVar6 + 0x5c;
    do {
      if (*(char *)(iVar6 + 0x17c) == '\0') {
        *(undefined1 *)(iVar6 + 0x17c) = 1;
        *(undefined1 *)(iVar6 + 0x17d) = 1;
      }
      iVar6 = iVar6 + 2;
    } while (iVar7 != iVar6);
  }
  return;
}


