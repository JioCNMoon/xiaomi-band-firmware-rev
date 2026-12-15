// FUN_0c1e234a @ 0xc1e234a  (thumb)

undefined4 FUN_0c1e234a(void)

{
  short sVar1;
  undefined4 uVar2;
  int iVar3;
  undefined1 uVar4;
  char cVar5;
  uint unaff_r4;
  int unaff_r7;
  undefined8 uVar6;
  
  sVar1 = *(short *)(unaff_r7 + 10);
  uVar2 = FUN_0c1de54c();
  uVar6 = func_0x0c5975d8();
  iVar3 = (int)uVar6;
  if (iVar3 < 0x1e) {
    cVar5 = (char)uVar6 + '\x01';
  }
  else {
    func_0x0c5975d8(uVar2,(int)((ulonglong)uVar6 >> 0x20),iVar3);
    FUN_0ca4ef40(3,0,0x2cbce714,0x2cbcb8a4);
    iVar3 = 0x1d;
    cVar5 = '\x1e';
  }
  *(char *)(unaff_r7 + 0x48) = cVar5;
  *(undefined1 *)(unaff_r7 + 0x49) = 9;
  func_0x0c595e30(unaff_r7 + 0x4a,uVar2,iVar3);
  *(undefined1 *)(unaff_r7 + 0x24) = 0;
  *(undefined1 *)(unaff_r7 + 0x1a) = 0;
  *(uint *)(unaff_r7 + 4) = unaff_r4 & 1;
  if ((unaff_r4 & 1) == 0) {
    uVar4 = 7;
  }
  else {
    uVar4 = 5;
  }
  *(undefined1 *)(unaff_r7 + 0x12) = uVar4;
  if ((unaff_r4 & 4) == 0) {
    uVar4 = 0;
  }
  else {
    uVar4 = 3;
  }
  *(undefined1 *)(unaff_r7 + 0x1b) = 0xf6;
  *(undefined1 *)(unaff_r7 + 0x25) = uVar4;
  iVar3 = FUN_0c1dafb8();
  if (iVar3 == 0) {
    *(undefined4 *)(unaff_r7 + 0x1c) = 0x20;
  }
  else if ((int)(unaff_r4 << 0x1b) < 0) {
    *(undefined4 *)(unaff_r7 + 0x1c) = 0xa0;
    if (iRam200fe304 == 0) {
      iRam200fe304 = FUN_0ca57fd4(0x60);
      if (iRam200fe304 == 0) {
LAB_0c1e24dc:
        FUN_0ca3dfe4(0x2cbce738,0x7e,0);
        goto LAB_0c1e24e6;
      }
      uVar2 = FUN_0c1d9534();
      FUN_0c2809d0(uVar2,iRam200fe304);
    }
    FUN_0c280bc0(iRam200fe304,&UNK_0c1e274d,60000,0);
  }
  else if ((int)(unaff_r4 << 0x1a) < 0) {
    *(undefined4 *)(unaff_r7 + 0x1c) = 0x1e0;
    if (iRam200fe304 == 0) {
      iRam200fe304 = FUN_0ca57fd4(0x60);
      if (iRam200fe304 == 0) goto LAB_0c1e24dc;
      uVar2 = FUN_0c1d9534();
      FUN_0c2809d0(uVar2,iRam200fe304);
    }
    FUN_0c280bc0(iRam200fe304,&UNK_0c1e274d,300000,0);
  }
  else {
    *(undefined4 *)(unaff_r7 + 0x1c) = 0x640;
  }
  uVar2 = FUN_0c1d9c60();
  iRam200fe300 = FUN_0c3502b8(uVar2,unaff_r7 + 0xc,unaff_r7 + 0x28,sVar1 + 3);
  if (iRam200fe300 != 0) {
    FUN_0ca4ef40(4,0,0x2cbce794,0x2cbcb8a4);
    uRam200fe2fc = (char)unaff_r4;
    return 0;
  }
LAB_0c1e24e6:
  FUN_0ca4ef40(4,0,0x2cbce770,0x2cbcb8a4);
  return 0xffffffff;
}


