// FUN_0c23c728 @ 0xc23c728  (thumb)

void FUN_0c23c728(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int unaff_r4;
  int *unaff_r6;
  undefined4 uVar5;
  
  FUN_0c06b0e8(param_1,0x2c6a722f);
  iVar3 = *unaff_r6 + 1;
  if (10 < iVar3) {
    iVar3 = 0xb;
  }
  *(int *)(unaff_r4 + 0x14) = iVar3;
  FUN_0c06b0e8(6,0x2c6a7254,0x2c6a5183,0x2c6a8281);
  iVar3 = *(int *)(unaff_r4 + 0x14) * 0x1c;
  if (*(int *)(unaff_r4 + 0x18) != 0) {
    FUN_0c1d8498();
    *(undefined4 *)(unaff_r4 + 0x18) = 0;
  }
  iVar1 = FUN_0c1d78e8(iVar3);
  *(int *)(unaff_r4 + 0x18) = iVar1;
  if (iVar1 == 0) {
    FUN_0c06b0e8(3,0x2c6a7285,0x2c6a70b6,0x2c6a8281);
    FUN_0c06b0e8(6,0x2c6a72b8,0x2c6a5183,0x2c6a8356);
    FUN_0c1d8498();
  }
  else {
    FUN_0c066740(iVar1,iVar3);
    iVar3 = 0;
    while( true ) {
      iVar1 = *(int *)(unaff_r4 + 0x14);
      if (iVar1 + -1 <= iVar3) break;
      iVar1 = FUN_0c237528(iVar3);
      iVar4 = iVar3 * 0x1c;
      *(undefined1 *)(*(int *)(unaff_r4 + 0x18) + iVar4 + 8) = *(undefined1 *)(iVar1 + 8);
      iVar3 = iVar3 + 1;
      *(undefined4 *)(*(int *)(unaff_r4 + 0x18) + iVar4 + 0x10) = 1;
      *(undefined4 *)(*(int *)(unaff_r4 + 0x18) + iVar4) = 0x2c6ba5dc;
      *(undefined4 *)(*(int *)(unaff_r4 + 0x18) + iVar4 + 4) = 0x2c6ba5dc;
      *(undefined **)(*(int *)(unaff_r4 + 0x18) + iVar4 + 0x18) = &UNK_0c2bb791;
    }
    if (iVar1 < 0xb) {
      *(undefined4 *)(iVar1 * 0x1c + *(int *)(unaff_r4 + 0x18) + -0xc) = 10;
      *(undefined1 *)(*(int *)(unaff_r4 + 0x14) * 0x1c + *(int *)(unaff_r4 + 0x18) + -0x14) = 0;
      *(undefined4 *)(*(int *)(unaff_r4 + 0x14) * 0x1c + *(int *)(unaff_r4 + 0x18) + -0x1c) =
           0x2c6ba5dc;
      *(undefined4 *)(*(int *)(unaff_r4 + 0x14) * 0x1c + *(int *)(unaff_r4 + 0x18) + -0x18) = 0;
      *(undefined **)(*(int *)(unaff_r4 + 0x14) * 0x1c + *(int *)(unaff_r4 + 0x18) + -4) =
           &UNK_0c2bcb29;
    }
    else if (iVar1 == 0xb) {
      FUN_0c06b0e8(6,0x2c6a72d2,0x2c6a5183,0x2c6a8281);
      *(undefined4 *)(*(int *)(unaff_r4 + 0x14) * 0x1c + *(int *)(unaff_r4 + 0x18) + -0xc) = 10;
      *(undefined1 *)(*(int *)(unaff_r4 + 0x14) * 0x1c + *(int *)(unaff_r4 + 0x18) + -0x14) = 0;
      *(undefined4 *)(*(int *)(unaff_r4 + 0x14) * 0x1c + *(int *)(unaff_r4 + 0x18) + -0x1c) =
           0x2c6ba5dc;
      *(undefined4 *)(*(int *)(unaff_r4 + 0x14) * 0x1c + *(int *)(unaff_r4 + 0x18) + -0x18) =
           0x2c6ba5dc;
      *(undefined4 *)(*(int *)(unaff_r4 + 0x14) * 0x1c + *(int *)(unaff_r4 + 0x18) + -4) = 0;
    }
    if (*(int *)(unaff_r4 + 0xc) == 0) {
      FUN_0c06b0e8(6,0x2c6a72e9,0x2c6a5183,0x2c6a8356);
      uVar5 = *(undefined4 *)(unaff_r4 + 4);
      FUN_0c06b0e8(6,0x2c6a7304,0x2c6a5183,0x2c6a8a02);
      FUN_0c23674c();
      FUN_0c1bba44(*(undefined4 *)(unaff_r4 + 8),1);
      uVar5 = FUN_0c3bdbdc(uVar5);
      *(undefined4 *)(unaff_r4 + 0xc) = uVar5;
      uVar2 = FUN_0c3c8734(0x28);
      FUN_0c4340b0(uVar5,uVar2,0,0);
      FUN_0c1bea14(*(undefined4 *)(unaff_r4 + 0xc),0xc);
      FUN_0c3be6bc(*(undefined4 *)(unaff_r4 + 0xc),1);
      FUN_0c43401c(*(undefined4 *)(unaff_r4 + 0xc),0x14);
      nuttx_audio_decode_open(*(undefined4 *)(unaff_r4 + 0xc),8);
      FUN_0c1c2eea(*(undefined4 *)(unaff_r4 + 0xc),0x38,0);
      FUN_0c1c2efa(*(undefined4 *)(unaff_r4 + 0xc),0,0);
      *(byte *)(*(int *)(unaff_r4 + 0xc) + 0x93) = *(byte *)(*(int *)(unaff_r4 + 0xc) + 0x93) | 0x10
      ;
      iRam200a4354 = unaff_r4;
      FUN_0c1bafe2(*(undefined4 *)(unaff_r4 + 0xc),2,0,0);
      FUN_0c3bdbf8(*(undefined4 *)(unaff_r4 + 0xc),0x200a4354);
      *(undefined2 *)(*(int *)(unaff_r4 + 0xc) + 0xb2) = 4;
    }
    else {
      FUN_0c06b0e8(6,0x2c6a731d,0x2c6a5183,0x2c6a8356);
    }
    is_group_def(*(undefined4 *)(unaff_r4 + 0xc));
  }
  return;
}


