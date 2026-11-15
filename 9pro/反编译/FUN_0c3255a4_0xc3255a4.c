//  @ 0xc3255a4  (thumb)

byte FUN_0c3255a4(void)

{
  byte bVar1;
  undefined4 uVar2;
  uint in_r3;
  byte bVar3;
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  undefined4 *unaff_r8;
  int unaff_r9;
  undefined4 *unaff_r10;
  undefined4 unaff_r11;
  
  if (0x3fff < in_r3) {
    in_r3 = 0x4000;
  }
  *(short *)(unaff_r4 + 2) = (short)in_r3;
  *(undefined1 *)(unaff_r4 + 6) = *(undefined1 *)(unaff_r9 + 0x12);
  func_0x0c4349f0(unaff_r4 + 7);
  *(undefined1 *)(unaff_r4 + 0xd) = *(undefined1 *)(unaff_r9 + 2);
  *(undefined1 *)(unaff_r4 + 0xe) = *(undefined1 *)(unaff_r9 + 0x19);
  *unaff_r8 = unaff_r11;
  func_0x0c426cec();
  uVar2 = func_0x0c071170(0x10);
  *(undefined4 *)(unaff_r7 + 4) = uVar2;
  func_0x0c4349f0();
  func_0x0c30ef08(*unaff_r10,&UNK_0c396a6d,&UNK_0c396a6d,*(undefined4 *)(unaff_r7 + 4));
  func_0x0c426cec(1,2);
  func_0x0c070790();
  bVar1 = *(byte *)(unaff_r5 + 2);
  bVar3 = bVar1 & 2;
  if ((bVar1 & 2) == 0) {
    *(byte *)(unaff_r5 + 2) = bVar1 | 2;
    if (*(code **)(unaff_r5 + 0xc) != (code *)0x0) {
      (**(code **)(unaff_r5 + 0xc))(*(undefined1 *)(unaff_r6 + 4),bVar3,bVar3,bVar3);
      return bVar3;
    }
  }
  return 0;
}


