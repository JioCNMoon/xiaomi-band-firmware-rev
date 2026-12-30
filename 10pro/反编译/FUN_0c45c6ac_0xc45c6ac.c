// FUN_0c45c6ac @ 0xc45c6ac  (thumb)

void FUN_0c45c6ac(void)

{
  int iVar1;
  uint uVar2;
  int unaff_r4;
  byte *unaff_r5;
  uint *unaff_r7;
  uint unaff_r10;
  int unaff_r11;
  
  func_0x0c4c8980();
  FUN_0c459714(unaff_r4 + 0x4c);
  FUN_0c45972c();
  FUN_0c459714(unaff_r4 + 0x8c);
  FUN_0c45972c();
  FUN_0c130d20(6,0x2cb9b2a4,0x2cb9886c,0x2cd20c4c);
  func_0x0c4c85b0();
  iVar1 = FUN_0c130c48(0x20110971);
  if (iVar1 == 0) {
    func_0x0c4c85b0();
    iVar1 = FUN_0c130c48(0x201109b1);
    if ((((iVar1 == 0) && (*(short *)(unaff_r11 + 0x82) == *(short *)(unaff_r5 + 0x82))) &&
        (*(short *)(unaff_r11 + 0x84) == *(short *)(unaff_r5 + 0x84))) && (*unaff_r7 != unaff_r10))
    {
      if (*unaff_r5 == unaff_r10) {
        *unaff_r7 = 0x2011096e;
        if (((uint)bRam2011096e == (int)*(char *)(unaff_r4 + 2)) &&
           ((uint)bRam2011096d == unaff_r7[1])) {
          FUN_0c130d20(6,0x2cb9b2cc,0x2cb9886c,0x2cd20c4c);
          return;
        }
      }
      else {
        *unaff_r7 = 0x2011096e;
      }
      goto LAB_0c45c730;
    }
  }
  *unaff_r7 = 0x2011096e;
LAB_0c45c730:
  func_0x0c4c8980(0x20110971,0,0x40);
  func_0x0c4c8980(0x201109b1,0,0x40);
  FUN_0c459714();
  FUN_0c45972c(0x20110971,0x40);
  FUN_0c459714();
  FUN_0c45972c(0x201109b1,0x40);
  uVar2 = unaff_r7[1];
  *(undefined4 *)(unaff_r11 + 0x82) = *(undefined4 *)(unaff_r5 + 0x82);
  bRam20110970 = *unaff_r5;
  *(undefined1 *)*unaff_r7 = *(undefined1 *)(unaff_r4 + 2);
  bRam2011096d = (byte)uVar2;
  FUN_0c130d20(6,0x2cb9b2f8,0x2cb9886c,0x2cd20c4c);
  uRam20110a00 = 0;
  iVar1 = FUN_0c981584(0x150001,0x20110a00,1);
  if (iVar1 < 0) {
    FUN_0c130d20(3,0x2cb9887c,0x2cb9886c,0x2cd20d3c);
  }
  FUN_0c460e0c();
  return;
}


