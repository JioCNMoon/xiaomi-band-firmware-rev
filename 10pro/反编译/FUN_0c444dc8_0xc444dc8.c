// FUN_0c444dc8 @ 0xc444dc8  (thumb)

void FUN_0c444dc8(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 unaff_r6;
  int unaff_r7;
  undefined4 unaff_r8;
  undefined4 *unaff_r9;
  
  uVar1 = func_0x0c4c81e0();
  chartDataSetsParse();
  func_0x0c4c83f8(uVar1);
  func_0x0c4c8420(uVar1,0x150);
  func_0x0c4c80e8(uVar1,0x200007d1);
  func_0x0c4c8248(uVar1,0xc);
  func_0x0c4c8ff0(uVar1,0xc);
  func_0x0c4c89c0(uVar1,6);
  func_0x0c4c7c60(uVar1,6);
  func_0x0c4c91b0(uVar1,2);
  func_0x0c4c90f8(uVar1,4);
  func_0x0c4c94f8(uVar1);
  func_0x0c4c7fb8(uVar1,1);
  FUN_0c44393c(uVar1);
  func_0x0c4c94f8(uVar1);
  uVar2 = func_0x0c4c7e80(*unaff_r9);
  func_0x0c4c8628(uVar2,0x150,0x49);
  func_0x0c4c8238(uVar2,0x200d04bc,2);
  *(undefined2 *)(unaff_r7 + 0x14) = 0x4040;
  *(undefined1 *)(unaff_r7 + 0x16) = 0x40;
  func_0x0c4c8ed0(uVar2,*(undefined4 *)(unaff_r7 + 0x14));
  func_0x0c4c8f10(uVar2,1);
  func_0x0c4c8960(uVar2,1);
  uVar3 = FUN_0c445f18(*unaff_r9);
  FUN_0c44393c(uVar3,1);
  func_0x0c4c8960(uVar3,1);
  *(undefined4 *)(unaff_r7 + 0xc) = uVar3;
  func_0x0c4c83f0(uVar3,&UNK_0c503689,0x25);
  uVar3 = func_0x0c4c81e0(*unaff_r9);
  chartDataSetsParse();
  func_0x0c4c8628(uVar3,0x200007d1,0x4e);
  *(undefined4 *)(unaff_r7 + 8) = uVar3;
  uVar3 = FUN_0c988474(uVar3);
  func_0x0c4c8628(uVar3,0xa0,0x42);
  *(undefined2 *)(unaff_r7 + 0x18) = 0x2222;
  *(undefined1 *)(unaff_r7 + 0x1a) = 0x22;
  FUN_0c988510(uVar3,*(undefined4 *)(unaff_r7 + 0x18));
  Outlook(uVar3);
  uVar4 = FUN_0c125c38(0x2cb96c68);
  FUN_0c988688(uVar3,uVar4);
  *(undefined2 *)(unaff_r7 + 0x1c) = 0xffff;
  *(undefined1 *)(unaff_r7 + 0x1e) = 0xff;
  FUN_0c9885b4(uVar3,*(undefined4 *)(unaff_r7 + 0x1c));
  func_0x0c4c8960(uVar3,2);
  func_0x0c4c83f0(uVar3,&UNK_0c504775,7);
  func_0x0c4c9188(uVar3,5);
  uRam2010fe80 = *(undefined4 *)(unaff_r7 + 8);
  uRam2010fe88 = *(undefined4 *)(unaff_r7 + 0xc);
  uRam2010fe70 = *unaff_r9;
  uRam2010fe5c = uVar1;
  uRam2010fe74 = unaff_r8;
  uRam2010fe78 = unaff_r6;
  uRam2010fe7c = uVar1;
  uRam2010fe84 = uVar3;
  uRam2010fe8c = uVar2;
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


