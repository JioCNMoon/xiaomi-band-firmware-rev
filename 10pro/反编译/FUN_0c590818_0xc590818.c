// FUN_0c590818 @ 0xc590818  (thumb)

void FUN_0c590818(void)

{
  char cVar1;
  undefined4 *unaff_r4;
  undefined4 uVar2;
  undefined4 *unaff_r7;
  short *unaff_r10;
  undefined4 *unaff_r11;
  
  func_0x0c4c8e78();
  uVar2 = unaff_r7[3];
  func_0x0c4c83f0(*unaff_r11,&UNK_0c64f9c5,4,uVar2);
  cVar1 = func_0x0c4c9448(uVar2);
  if (cVar1 != '\x01') {
    return;
  }
  func_0x0c4c9188(unaff_r7[1],3,0xfffffff4,0x18);
  func_0x0c4c9188(unaff_r7[4],3,0xfffffff4,0x84);
  func_0x0c4c9188(*unaff_r7,3,0xffffff0b,0x84);
  if (*unaff_r10 == 0) {
    func_0x0c4c83f8(uRam2011e840,0,0x20000);
  }
  func_0x0c4c8238(unaff_r7[5],0x200db7c4,2);
  __proto__(*unaff_r4);
  func_0x0c4c8830(*unaff_r4,3,0);
  return;
}


