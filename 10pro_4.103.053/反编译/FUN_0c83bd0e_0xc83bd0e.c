// FUN_0c83bd0e @ 0xc83bd0e  (thumb)

void FUN_0c83bd0e(void)

{
  int iVar1;
  int unaff_r4;
  int *piVar2;
  int unaff_r7;
  
  if (*(short *)(unaff_r4 + 8) != 6) {
    FUN_0ca4ef40(3,0,0x2ccb4774,0x2ccbb310);
    return;
  }
  FUN_0ca4ef40(6,0,0x2ccb47a8,0x2ccbb310);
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
      if (*(char *)(unaff_r4 + 0xe) != '\0') {
        *(bool *)(iVar1 + 9) = *(char *)(unaff_r4 + 0xf) == '\x01';
      }
      if (*(char *)(unaff_r4 + 0xc) != '\0') {
        *(bool *)(iVar1 + 8) = *(char *)(unaff_r4 + 0xd) == '\x02';
      }
      piVar2 = *(int **)(unaff_r7 + 0x1c);
      (**(code **)(*(int *)(*piVar2 + 0x60) + 0x10))();
      (**(code **)(*(int *)(*piVar2 + 0x60) + 4))();
    }
  }
  *(undefined4 *)(unaff_r7 + 0xac) = *(undefined4 *)(unaff_r7 + 0xac);
  *(undefined4 *)(unaff_r7 + 0xa8) = *(undefined4 *)(unaff_r7 + 0x98);
  *(undefined4 *)(unaff_r7 + 0xa4) = *(undefined4 *)(unaff_r7 + 0x8c);
  func_0x0c596e18(unaff_r7 + -0xc0,0,0x160);
  *(undefined1 *)(unaff_r7 + -0xc0) = 10;
  *(undefined1 *)(unaff_r7 + -0xbf) = 10;
  *(undefined2 *)(unaff_r7 + -0xbe) = 100;
  FUN_0c8ee6ac(unaff_r7 + -0xc0,0);
  return;
}


