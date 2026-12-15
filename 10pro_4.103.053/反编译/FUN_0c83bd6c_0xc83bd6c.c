// FUN_0c83bd6c @ 0xc83bd6c  (thumb)

void FUN_0c83bd6c(void)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int unaff_r4;
  int unaff_r7;
  undefined4 uVar4;
  undefined8 uVar5;
  
  if (*(short *)(unaff_r4 + 8) == 3) {
    uVar4 = *(undefined4 *)(unaff_r4 + 0xc);
    *(undefined4 *)(unaff_r7 + 0xac) = *(undefined4 *)(unaff_r7 + 0xac);
    *(undefined4 *)(unaff_r7 + 0xa8) = *(undefined4 *)(unaff_r7 + 0xa0);
    *(undefined4 *)(unaff_r7 + 0xa4) = *(undefined4 *)(unaff_r7 + 0x9c);
    *(undefined4 *)(unaff_r7 + 0xa0) = *(undefined4 *)(unaff_r7 + 0x98);
    *(undefined4 *)(unaff_r7 + 0x9c) = *(undefined4 *)(unaff_r7 + 0x94);
    *(undefined4 *)(unaff_r7 + 0x98) = *(undefined4 *)(unaff_r7 + 0x90);
    *(undefined4 *)(unaff_r7 + 0x94) = *(undefined4 *)(unaff_r7 + 0x8c);
    iVar1 = unaff_r7 + 0x70;
    uVar2 = FUN_0ca4fa14(0);
    uVar5 = FUN_0ca9d35c(uVar4);
    *(undefined8 *)(unaff_r7 + 0x58) = uVar5;
    *(undefined4 *)(unaff_r7 + 0x60) = uVar2;
    FUN_0ca46938(iVar1,0x20,0x2ccb4294);
    uVar4 = FUN_0c9012d4();
    *(undefined4 *)(unaff_r7 + 0x58) = 0;
    iVar3 = FUN_0c281b38(uVar4,0x2cc36f70,iVar1,0xc83baf5);
    if (iVar3 != 0) {
      *(undefined4 *)(unaff_r7 + 0x5c) = 0x2cc36f70;
      *(undefined4 *)(unaff_r7 + 0x58) = 0x2cdeeda0;
      FUN_0ca4ef40(3,0,0x2cc83740,0x2ccbb310);
    }
    *(undefined4 *)(unaff_r7 + 0x58) = 0x2cdeeda0;
    *(int *)(unaff_r7 + 0x5c) = iVar1;
    *(undefined8 *)(unaff_r7 + 0x60) = uVar5;
    *(int *)(unaff_r7 + 0x68) = iVar3;
    *(undefined4 *)(unaff_r7 + 0x6c) = uVar2;
    FUN_0ca4ef40(6,0,0x2ccb429c,0x2ccbb310);
    return;
  }
  FUN_0ca4ef40(3,0,0x2ccb450c,0x2ccbb310);
  return;
}


