// FUN_0c29b8a0 @ 0xc29b8a0  (thumb)

void FUN_0c29b8a0(uint param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  undefined1 uVar10;
  
  iVar6 = iRam200cf018;
  if (iRam200cf018 != 0) {
    iVar8 = 0x200c91e0;
    func_0x0c4349c0(iRam200cf018 + 0x17c,0,0x5c);
    iVar3 = iRam200c91e0;
    for (iVar9 = 0; iVar9 < iVar3; iVar9 = iVar9 + 1) {
      if ((int)(uint)(*(uint *)(iVar8 + 0xc) < param_1) <= -param_2) {
        uVar1 = *(uint *)(iVar8 + 8);
        uVar7 = (*(uint *)(iVar8 + 0xc) - uVar1) / 0x15180;
        iVar2 = FUN_0c486984(uVar1 - param_1,-param_2 - (uint)(uVar1 < param_1),0x15180,0);
        iVar5 = 0;
        iVar4 = iVar6 + iVar2 * 2;
        do {
          if ((uint)(iVar2 + -5 + iVar5) < 0x2e) {
            if (iVar5 < 5) {
              *(undefined1 *)(iVar4 + 0x172) = 1;
            }
            else {
              if ((iVar5 == 5) || (uVar7 + 5 == iVar5)) {
                uVar10 = 3;
              }
              else {
                uVar10 = 2;
              }
              *(undefined1 *)(iVar4 + 0x172) = uVar10;
            }
          }
          iVar5 = iVar5 + 1;
          iVar4 = iVar4 + 2;
        } while (iVar5 <= (int)(uVar7 + 10));
      }
      iVar8 = iVar8 + 0x14;
    }
    iVar3 = iVar6 + 0x5c;
    do {
      if (*(char *)(iVar6 + 0x17c) == '\0') {
        *(undefined1 *)(iVar6 + 0x17c) = 1;
        *(undefined1 *)(iVar6 + 0x17d) = 1;
      }
      iVar6 = iVar6 + 2;
    } while (iVar6 != iVar3);
  }
  return;
}


