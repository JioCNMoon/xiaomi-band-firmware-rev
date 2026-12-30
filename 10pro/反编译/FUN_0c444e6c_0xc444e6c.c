// FUN_0c444e6c @ 0xc444e6c  (thumb)

void FUN_0c444e6c(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  int unaff_r7;
  undefined4 unaff_r8;
  undefined4 *unaff_r9;
  undefined4 unaff_r11;
  
  *(undefined2 *)(unaff_r7 + 0x14) = 0x4040;
  *(undefined1 *)(unaff_r7 + 0x16) = 0x40;
  func_0x0c4c8ed0();
  func_0x0c4c8f10();
  func_0x0c4c8960();
  uVar1 = FUN_0c445f18(*unaff_r9);
  FUN_0c44393c(uVar1,1);
  func_0x0c4c8960(uVar1,1);
  *(undefined4 *)(unaff_r7 + 0xc) = uVar1;
  func_0x0c4c83f0(uVar1,&UNK_0c503689,0x25);
  uVar1 = func_0x0c4c81e0(*unaff_r9);
  chartDataSetsParse();
  func_0x0c4c8628(uVar1,0x200007d1,0x4e);
  *(undefined4 *)(unaff_r7 + 8) = uVar1;
  uVar1 = FUN_0c988474(uVar1);
  func_0x0c4c8628(uVar1,0xa0,0x42);
  *(undefined2 *)(unaff_r7 + 0x18) = 0x2222;
  *(undefined1 *)(unaff_r7 + 0x1a) = 0x22;
  FUN_0c988510(uVar1,*(undefined4 *)(unaff_r7 + 0x18));
  Outlook(uVar1);
  uVar2 = FUN_0c125c38(0x2cb96c68);
  FUN_0c988688(uVar1,uVar2);
  *(undefined2 *)(unaff_r7 + 0x1c) = 0xffff;
  *(undefined1 *)(unaff_r7 + 0x1e) = 0xff;
  FUN_0c9885b4(uVar1,*(undefined4 *)(unaff_r7 + 0x1c));
  func_0x0c4c8960(uVar1,2);
  func_0x0c4c83f0(uVar1,&UNK_0c504775,7);
  func_0x0c4c9188(uVar1,5);
  uRam2010fe80 = *(undefined4 *)(unaff_r7 + 8);
  uRam2010fe88 = *(undefined4 *)(unaff_r7 + 0xc);
  uRam2010fe70 = *unaff_r9;
  uRam2010fe5c = unaff_r5;
  uRam2010fe74 = unaff_r8;
  uRam2010fe78 = unaff_r6;
  uRam2010fe7c = unaff_r5;
  uRam2010fe84 = uVar1;
  uRam2010fe8c = unaff_r11;
  FUN_0c444464();
  uRam2010fe64 = func_0x0c4c8d58(*(undefined4 *)(unaff_r7 + 4));
  func_0x0c4c8960(uRam2010fe64,1);
  if (iRam2010fe4c == 0) {
    iRam2010fe4c = FUN_0c981450(9,&UNK_0c504bfd,0);
  }
  if (iRam2010fe48 == 0) {
    iRam2010fe48 = FUN_0c981450(10,&UNK_0c504bfd,0);
    return;
  }
  return;
}


