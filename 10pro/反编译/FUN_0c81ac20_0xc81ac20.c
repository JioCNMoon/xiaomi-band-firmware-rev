// FUN_0c81ac20 @ 0xc81ac20  (thumb)

uint FUN_0c81ac20(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined2 uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  undefined4 uVar12;
  bool bVar13;
  int iStack_34;
  int iStack_30;
  uint auStack_2c [2];
  undefined4 *puStack_24;
  
  uVar12 = *(undefined4 *)(param_1 + 0x110);
  iStack_34 = 0;
  puStack_24 = (undefined4 *)FUN_0c689664(0x20);
  *(undefined1 *)((int)puStack_24 + 0x12) = 0;
  uVar3 = uRam2cc9c690;
  uVar2 = uRam2cc9c68c;
  uVar1 = uRam2cc9c684;
  auStack_2c[0] = 0x21;
  auStack_2c[1] = 0x12;
  puStack_24[1] = uRam2cc9c688;
  uVar4 = uRam2cc9c694;
  *puStack_24 = uVar1;
  puStack_24[2] = uVar2;
  puStack_24[3] = uVar3;
  *(undefined2 *)(puStack_24 + 4) = uVar4;
  uVar6 = FUN_0c81e094(uVar12,auStack_2c,&iStack_34,0);
  if ((int)(auStack_2c[0] << 0x1f) < 0) {
    FUN_0c688864(puStack_24,auStack_2c[0] & 0xfffffffe);
  }
  iVar5 = iStack_34;
  if (uVar6 != 0) {
    uVar11 = uVar6;
    if (0xc < iStack_30) {
      iVar10 = iStack_34 + iStack_30;
      iVar8 = iStack_34;
      while (iVar9 = func_0x0c4c8538(iVar8,0x70,iStack_30 + -0xc), iVar9 != 0) {
        iVar7 = FUN_0c130b48(iVar9,0x2cc9c698,0xd);
        iVar8 = iVar9 + 1;
        iStack_30 = iVar10 - iVar8;
        if (iVar7 == 0) {
          if (iVar10 == iVar9) {
            bVar13 = false;
          }
          else {
            bVar13 = iVar9 - iVar5 != -1;
            uVar11 = (uint)!bVar13;
          }
          goto LAB_0c81aca8;
        }
        if (iStack_30 < 0xd) break;
      }
    }
    bVar13 = false;
LAB_0c81aca8:
    FUN_0c85475c(1,0x2cc9c6b8,0x2cc9c6a8,0x34f,bVar13);
    *(char *)(param_1 + 0x7c) = (char)uVar11;
  }
  if (iStack_34 != 0) {
    FUN_0c688868();
  }
  return uVar6;
}


