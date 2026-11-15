//  @ 0xc2cf39c  (thumb)

undefined8 FUN_0c2cf39c(void)

{
  char cVar1;
  undefined4 in_r3;
  int unaff_r4;
  int *unaff_r5;
  int *unaff_r7;
  undefined8 uVar2;
  uint uStack00000000;
  uint uStack00000004;
  undefined4 uStack00000008;
  
  uStack00000004 = (uint)*(byte *)(unaff_r4 + 5);
  uStack00000000 = (uint)*(byte *)(unaff_r4 + 4);
  uStack00000008 = in_r3;
  func_0x0c06b0e8();
  uVar2 = func_0x0c0712f4(*unaff_r5);
  cVar1 = *(char *)(unaff_r4 + 0x17);
  *(undefined8 *)unaff_r7 = uVar2;
  if ((cVar1 != '\x03') || (cRam200d0208 == '\0')) {
    uStack00000000 = *(uint *)(*unaff_r5 + 0x24);
    *unaff_r7 = uStack00000000 + (uint)uVar2;
    unaff_r7[1] = (int)((ulonglong)uVar2 >> 0x20) +
                  ((int)uStack00000000 >> 0x1f) + (uint)CARRY4(uStack00000000,(uint)uVar2);
    func_0x0c06b0e8(6,0x2c6de247,0x2c68b3f7,0x2c6e1256);
  }
  uStack00000000 = *unaff_r7;
  func_0x0c06b0e8(6,0x2c6de261,0x2c68b3f7,0x2c6e1256);
  return *(undefined8 *)unaff_r7;
}


