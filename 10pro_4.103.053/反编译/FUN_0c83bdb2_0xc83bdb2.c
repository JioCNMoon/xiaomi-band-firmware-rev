// FUN_0c83bdb2 @ 0xc83bdb2  (thumb)

void FUN_0c83bdb2(void)

{
  int iVar1;
  int iVar2;
  int unaff_r4;
  int iVar3;
  int unaff_r7;
  int iVar4;
  uint uVar5;
  
  if (*(short *)(unaff_r4 + 8) != 5) {
    FUN_0ca4ef40(3,0,0x2ccb45c8,0x2ccbb310);
    return;
  }
  FUN_0ca4ef40(6,0,0x2ccb4600,0x2ccbb310);
  *(undefined4 *)(unaff_r7 + 0x1c) = 0x20115d50;
  if ((iRam20115d50 == 0) || (*(int *)(iRam20115d50 + 0x60) == 0)) {
    FUN_0ca4ef40(3,0,0x2cc647f0,0x2ccbb310);
  }
  else {
    iVar1 = (**(code **)(*(int *)(iRam20115d50 + 0x60) + 0x34))();
    if (iVar1 == 0) {
      FUN_0ca4ef40(3,0,0x2ccb424c,0x2ccbb310);
    }
    else {
      uVar5 = (uint)*(ushort *)(iVar1 + 10);
      if (uVar5 < 10) {
        if (uVar5 != 0) {
          iVar3 = iVar1 + 0xc;
          iVar4 = uVar5 * 0x62 + iVar3;
          do {
            iVar2 = FUN_0c83d544(iVar3,*(undefined4 *)(unaff_r4 + 0xc));
            iVar3 = iVar3 + 0x62;
            if (iVar2 == 0) {
              FUN_0ca4ef40(4,0,0x2ccb467c,0x2ccbb310);
              goto FUN_0c83bb28;
            }
          } while (iVar4 != iVar3);
        }
        *(short *)(iVar1 + 10) = *(short *)(iVar1 + 10) + 1;
        FUN_0c83d578(uVar5 * 0x62 + 0x2d + iVar1,*(undefined4 *)(unaff_r4 + 0x10),0x40);
        FUN_0c83d578(uVar5 * 0x62 + 0xc + iVar1,*(undefined4 *)(unaff_r4 + 0xc),0x20);
        FUN_0ca4ef40(6,0,0x2ccb4620,0x2ccbb310);
        (**(code **)(*(int *)(**(int **)(unaff_r7 + 0x1c) + 0x60) + 0xc))();
      }
      else {
        FUN_0ca4ef40(4,0,0x2ccb4658,0x2ccbb310);
      }
    }
  }
FUN_0c83bb28:
  *(undefined4 *)(unaff_r7 + 0xac) = *(undefined4 *)(unaff_r7 + 0xac);
  *(undefined4 *)(unaff_r7 + 0xa8) = *(undefined4 *)(unaff_r7 + 0x98);
  *(undefined4 *)(unaff_r7 + 0xa4) = *(undefined4 *)(unaff_r7 + 0x8c);
  func_0x0c596e18(unaff_r7 + -0xc0,0,0x160);
  *(undefined1 *)(unaff_r7 + -0xc0) = 10;
  *(undefined1 *)(unaff_r7 + -0xbf) = 7;
  *(undefined2 *)(unaff_r7 + -0xbe) = 100;
  FUN_0c8ee6ac(unaff_r7 + -0xc0,0);
  return;
}


