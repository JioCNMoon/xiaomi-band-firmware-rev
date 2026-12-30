// FUN_0c2ab788 @ 0xc2ab788  (thumb)

void FUN_0c2ab788(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 auStack_168 [2];
  undefined2 uStack_160;
  undefined1 uStack_158;
  undefined2 uStack_156;
  int iStack_154;
  
  func_0x0c4349c0(auStack_168,0,0x150);
  iVar4 = iRam200c9198;
  iVar3 = iRam200c9194;
  auStack_168[0] = 0xa3f08;
  uStack_160 = 0x3b;
  if ((iRam200c9194 != 0) && (uStack_158 = iRam200c9198 != 0, (bool)uStack_158)) {
    uStack_156 = (undefined2)iRam200c9194;
    iStack_154 = FUN_0c071170(iRam200c9194 << 3);
    iVar5 = 0;
    do {
      *(undefined1 *)(iStack_154 + iVar5 * 8 + 2) = 0;
      *(undefined1 *)(iStack_154 + iVar5 * 8 + 4) = 0;
      *(undefined1 *)(iStack_154 + iVar5 * 8) = *(undefined1 *)(iVar4 + iVar5 * 2);
      iVar2 = iVar5 * 2;
      iVar1 = iVar5 * 8;
      iVar5 = iVar5 + 1;
      *(undefined1 *)(iStack_154 + iVar1 + 1) = *(undefined1 *)(iVar4 + 1 + iVar2);
    } while (iVar5 != iVar3);
  }
  FUN_0c44f53e(auStack_168);
  if (iStack_154 != 0) {
    FUN_0c070790();
  }
  return;
}


