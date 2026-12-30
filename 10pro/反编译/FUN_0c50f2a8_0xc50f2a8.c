// FUN_0c50f2a8 @ 0xc50f2a8  (thumb)

void FUN_0c50f2a8(void)

{
  undefined4 uVar1;
  int *unaff_r4;
  int *unaff_r5;
  int iVar2;
  int unaff_r7;
  
  func_0x0c4c83f0(*unaff_r4,&UNK_0c5d0f79);
  func_0x0c4c8960(*unaff_r4,1);
  iRam201178b8 = FUN_0c511f2c();
  FUN_0c511f48(iRam201178b8,0x2cbb97b8);
  func_0x0c4c9188(iRam201178b8,2,0,0x102);
  *(undefined2 *)(unaff_r7 + 4) = 0x4d18;
  *(undefined1 *)(unaff_r7 + 6) = 0xf0;
  FUN_0c988510(iRam201178b8,*(undefined4 *)(unaff_r7 + 4));
  func_0x0c4c83f0(iRam201178b8,&UNK_0c5d052d,0);
  iVar2 = *unaff_r5;
  if (iVar2 != 0) {
    uVar1 = FUN_0c125c38(uRam2cd1a710);
    FUN_0c511f68(iVar2,uVar1);
  }
  iVar2 = *unaff_r4;
  if (iVar2 != 0) {
    uVar1 = FUN_0c125c38(uRam2cd1a708);
    FUN_0c511f68(iVar2,uVar1);
  }
  iVar2 = iRam201178b8;
  if (iRam201178b8 != 0) {
    uVar1 = FUN_0c125c38(uRam2cd1a70c);
    FUN_0c511f68(iVar2,uVar1);
  }
  return;
}


