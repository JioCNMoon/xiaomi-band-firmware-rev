//  @ 0xc42868c  (thumb)

void FUN_0c42868c(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  undefined1 uVar1;
  byte bVar2;
  int unaff_r4;
  
  if (param_3 << 0x18 < 0) {
    bVar2 = (byte)param_4 | 4;
  }
  else {
    if (param_4 != 0) goto LAB_0c4285dc;
    bVar2 = 7;
  }
  *(byte *)(unaff_r4 + 0xd) = bVar2;
LAB_0c4285dc:
  uVar1 = func_0x0c314288();
  *(undefined1 *)(unaff_r4 + 5) = uVar1;
  func_0x0c314230();
  func_0x0c310e10();
  func_0x0c312aa4();
  return;
}


