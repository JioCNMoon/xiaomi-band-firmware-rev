//  @ 0xc2386c0  (thumb)

void FUN_0c2386c0(void)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  undefined1 uVar5;
  int iVar6;
  int iVar7;
  undefined4 auStack_170 [2];
  undefined2 uStack_168;
  short sStack_160;
  int iStack_15c;
  undefined1 uStack_158;
  undefined4 uStack_154;
  undefined4 uStack_150;
  
  func_0x0c4349c0(auStack_170,0,0x150);
  iVar1 = iRam200cb8ec;
  func_0x0c4349c0(auStack_170,0,0x150);
  iVar6 = iVar1;
  func_0x0c06b0e8(6,0x2c6a5586,0x2c6a544b,0x2c6a854f,iVar1);
  auStack_170[0] = 0x130011;
  uStack_168 = 1;
  uStack_158 = 1;
  uStack_154 = 10;
  uStack_150 = 0x1010101;
  iVar7 = 0;
  sStack_160 = 0;
  iStack_15c = func_0x0c1d78e8(iVar1 * 0x1c);
  if (iStack_15c == 0) {
    func_0x0c06b0e8(6,0x2c6a55b5,0x2c6a544b,0x2c6a854f,iVar6);
  }
  else {
    func_0x0c4349c0(iStack_15c,0,iVar1 * 0x1c);
    for (; iVar7 < iVar1; iVar7 = iVar7 + 1) {
      puVar2 = (undefined4 *)FUN_0c237528(iVar7);
      if (puVar2 != (undefined4 *)0x0) {
        sStack_160 = sStack_160 + 1;
        func_0x0c06b0e8(6,0x2c6a559d,0x2c6a544b,0x2c6a854f,puVar2[0xe]);
        iVar6 = iVar7 * 0x1c;
        *(undefined4 *)(iStack_15c + iVar6) = puVar2[0xe];
        *(undefined1 *)(iStack_15c + iVar6 + 0xf) = *(undefined1 *)(puVar2 + 2);
        *(undefined4 *)(iStack_15c + iVar6 + 0x10) = 0;
        if (*(char *)(puVar2 + 10) != '\0') {
          *(undefined1 *)(iStack_15c + iVar6 + 0x14) = 1;
          *(undefined1 *)(iStack_15c + iVar6 + 0x15) = *(undefined1 *)(puVar2 + 10);
        }
        *(char *)(iStack_15c + iVar6 + 4) = (char)puVar2[1];
        *(char *)(iStack_15c + iVar6 + 5) = (char)*puVar2;
        *(undefined1 *)(iStack_15c + iVar6 + 6) = 0;
        *(undefined1 *)(iStack_15c + iVar6 + 8) = 0;
        *(undefined1 *)(iStack_15c + iVar6 + 0xd) = 0;
        iVar4 = puVar2[5];
        if (iVar4 == 0) {
          *(char *)(iStack_15c + iVar6 + 0xc) = (char)iVar4;
        }
        else {
          iVar3 = iStack_15c + iVar6;
          if (iVar4 == 0x7f) {
            uVar5 = 1;
          }
          else if (iVar4 == 0x100) {
            uVar5 = 2;
          }
          else {
            if (iVar4 != 0x200) {
              if (iVar4 == 0x1f) {
                *(undefined1 *)(iVar3 + 0xc) = 4;
                *(undefined1 *)(iStack_15c + iVar6 + 0xd) = 1;
                *(char *)(iStack_15c + iVar6 + 0xe) = (char)iVar4;
              }
              else {
                *(undefined1 *)(iVar3 + 0xd) = 1;
                *(undefined1 *)(iStack_15c + iVar6 + 0xc) = 5;
                *(char *)(iStack_15c + iVar6 + 0xe) = (char)puVar2[5];
              }
              goto LAB_0c2387d6;
            }
            uVar5 = 3;
          }
          *(undefined1 *)(iVar3 + 0xc) = uVar5;
        }
      }
LAB_0c2387d6:
    }
  }
  func_0x0c44f53e(auStack_170);
  func_0x0c1d8498(iStack_15c);
  return;
}


