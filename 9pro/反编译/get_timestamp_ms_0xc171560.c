// get_timestamp_ms @ 0xc171560  (thumb)

undefined8 get_timestamp_ms(void)

{
  int iVar1;
  ushort uVar2;
  int unaff_r4;
  int unaff_r6;
  int unaff_r7;
  int unaff_r9;
  undefined8 uVar3;
  
  iVar1 = func_0x0c14e8e4();
  if (iVar1 == 0) {
    if (unaff_r9 == 1) {
      if (*(char *)(unaff_r4 + 7) < '\0') {
        uVar2 = *(ushort *)(unaff_r4 + 0x10);
      }
      else {
        uVar2 = (ushort)*(byte *)(unaff_r4 + 0x10);
      }
      func_0x0c14e86a(unaff_r7 + 8,uVar2);
    }
    else {
      for (; unaff_r6 != 0; unaff_r6 = unaff_r6 + -1) {
        func_0x0c14e708(unaff_r7 + 8);
      }
    }
    func_0x0c14c0d0();
    uVar3 = func_0x0c14efb0(unaff_r7 + 8);
  }
  else {
    func_0x0c14c0d0();
    uVar3 = 0x600000000;
  }
  return uVar3;
}


