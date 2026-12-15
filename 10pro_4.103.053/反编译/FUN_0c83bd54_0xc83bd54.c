// FUN_0c83bd54 @ 0xc83bd54  (thumb)

void FUN_0c83bd54(void)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  int unaff_r4;
  int iVar4;
  int unaff_r7;
  int iVar5;
  
  if (*(short *)(unaff_r4 + 8) != 4) {
    FUN_0ca4ef40(3,0,0x2ccb4544,0x2ccbb310);
    return;
  }
  *(undefined4 *)(unaff_r7 + 0x1c) = 0x20115d50;
  if ((iRam20115d50 == 0) || (*(int *)(iRam20115d50 + 0x60) == 0)) {
    FUN_0ca4ef40(3,0,0x2cc647f0,0x2ccbb310);
  }
  else {
    iVar2 = (**(code **)(*(int *)(iRam20115d50 + 0x60) + 0x34))();
    if (iVar2 == 0) {
      FUN_0ca4ef40(3,0,0x2ccb424c,0x2ccbb310);
    }
    else {
      uVar1 = *(ushort *)(unaff_r4 + 0xc);
      if (uVar1 - 1 < 10) {
        *(ushort *)(iVar2 + 10) = uVar1;
        FUN_0ca4ef40(6,0,0x2ccb45a8,0x2ccbb310);
        iVar5 = 0;
        iVar4 = iVar2 + 0x2d;
        do {
          FUN_0c83d578(iVar4,*(undefined4 *)(*(int *)(unaff_r4 + 0x10) + iVar5 + 4),0x40);
          iVar3 = iVar4 + -0x21;
          iVar4 = iVar4 + 0x62;
          FUN_0c83d578(iVar3,*(undefined4 *)(*(int *)(unaff_r4 + 0x10) + iVar5),0x20);
          iVar5 = iVar5 + 8;
        } while ((uint)uVar1 * 0x62 + iVar2 + 0x2d != iVar4);
        (**(code **)(*(int *)(**(int **)(unaff_r7 + 0x1c) + 0x60) + 0xc))();
      }
      else {
        FUN_0ca4ef40(4,0,0x2ccb4580,0x2ccbb310);
      }
    }
  }
  *(undefined4 *)(unaff_r7 + 0xac) = *(undefined4 *)(unaff_r7 + 0xac);
  *(undefined4 *)(unaff_r7 + 0xa8) = *(undefined4 *)(unaff_r7 + 0x98);
  *(undefined4 *)(unaff_r7 + 0xa4) = *(undefined4 *)(unaff_r7 + 0x8c);
  func_0x0c596e18(unaff_r7 + -0xc0,0,0x160);
  *(undefined1 *)(unaff_r7 + -0xc0) = 10;
  *(undefined1 *)(unaff_r7 + -0xbf) = 6;
  *(undefined2 *)(unaff_r7 + -0xbe) = 100;
  FUN_0c8ee6ac(unaff_r7 + -0xc0,0);
  return;
}


