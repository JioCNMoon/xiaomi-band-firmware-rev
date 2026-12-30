// FUN_0c7341f4 @ 0xc7341f4  (thumb)

void FUN_0c7341f4(void)

{
  undefined4 uVar1;
  undefined2 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  byte bVar8;
  byte bVar9;
  int iVar10;
  
  iVar3 = clear_realtime_tw_hidden();
  iVar5 = *piRam2013bdb4;
  bVar8 = *(byte *)(iVar5 + 0x37);
  iVar4 = func_0x0c4c85b0();
  uVar2 = uRam2cc2d570;
  uVar1 = uRam2cc2d56c;
  uVar6 = uRam2cc2d568;
  iVar10 = iVar3 + iVar4;
  *(undefined4 *)(iVar3 + iVar4) = uRam2cc2d564;
  bVar8 = bVar8 & 1;
  *(undefined4 *)(iVar10 + 4) = uVar6;
  *(undefined4 *)(iVar10 + 8) = uVar1;
  *(undefined2 *)(iVar10 + 0xc) = uVar2;
  iVar4 = 0x961;
  do {
    while( true ) {
      iVar10 = func_0x0c4c85b0(iVar3);
      iVar7 = iVar4 + 1;
      if (((int)(uint)*(byte *)(iVar5 + 0x2d + (iVar4 - 0x961U >> 3)) >> (iVar4 - 0x961U & 7)) <<
          0x1f < 0) break;
      if (bVar8 != 0) {
        FUN_0c12a83c(iVar10 + iVar3,0x2cc2d574,iVar4,0x2cc2d55c);
        iVar4 = func_0x0c4c85b0(iVar3);
        FUN_0c12a83c(iVar4 + iVar3,0x2cc2d580,iVar7);
      }
      bVar8 = 0;
      iVar4 = iVar7;
      bVar9 = 0;
      if (iVar7 == 0x9b1) goto LAB_0c73428e;
    }
    if (bVar8 == 0) {
      FUN_0c12a83c(iVar10 + iVar3,0x2cc2d574,iVar4,0x2cc2d560);
      iVar4 = func_0x0c4c85b0(iVar3);
      FUN_0c12a83c(iVar4 + iVar3,0x2cc2d580,iVar7);
    }
    bVar8 = 1;
    iVar4 = iVar7;
    bVar9 = bVar8;
  } while (iVar7 != 0x9b1);
LAB_0c73428e:
  iVar4 = func_0x0c4c85b0(iVar3);
  uVar6 = 0x2cc2d55c;
  if (bVar9 == 0) {
    uVar6 = 0x2cc2d560;
  }
  FUN_0c12a83c(iVar4 + iVar3,0x2cc2d574,iVar7,uVar6);
  iVar4 = func_0x0c4c85b0(iVar3);
  uVar2 = uRam2cc2d590;
  *(undefined4 *)(iVar3 + iVar4) = uRam2cc2d58c;
  *(undefined2 *)(iVar3 + iVar4 + 4) = uVar2;
  if (((int)((uint)*(byte *)(iVar5 + 0x37) << 0x1f) < 0) && ((*(byte *)(iVar5 + 0x2d) & 3) == 3)) {
    *(undefined4 *)(iVar3 + iVar4 + 5) = uRam2cc2d594;
  }
  if ((*(char *)(iVar5 + 0x2f) < '\0') && ((*(byte *)(iVar5 + 0x30) & 3) == 3)) {
    iVar4 = func_0x0c4c85b0(iVar3);
    *(undefined4 *)(iVar3 + iVar4) = uRam2cc2d598;
  }
  if (((*(byte *)(iVar5 + 0x36) & 0x60) == 0x60) &&
     ((int)((uint)*(byte *)(iVar5 + 0x36) << 0x18) < 0)) {
    iVar4 = func_0x0c4c85b0(iVar3);
    *(undefined4 *)(iVar3 + iVar4) = uRam2cc2d59c;
  }
  FUN_0c72a904(iVar3);
  iVar4 = func_0x0c4c85b0(iVar3);
  *(undefined2 *)(iVar3 + iVar4) = uRam2cb484ac;
  FUN_0c72a930(0x2cb5acfc,0x2cc2d5a0,iVar3);
  return;
}


