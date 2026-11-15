// miwear_companion_device_type @ 0xc4a8a20  (thumb)

/* WARNING: Possible PIC construction at 0x0c4a9dda: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c4a9de8: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c4a9dde) */
/* WARNING: Removing unreachable block (ram,0x0c4a9dec) */
/* WARNING: Removing unreachable block (ram,0x0c4a94f4) */
/* WARNING: Removing unreachable block (ram,0x0c4a9504) */
/* WARNING: Removing unreachable block (ram,0x0c4a962e) */
/* WARNING: Removing unreachable block (ram,0x0c4a966a) */
/* WARNING: Removing unreachable block (ram,0x0c4a968e) */
/* WARNING: Removing unreachable block (ram,0x0c4a953e) */
/* WARNING: Removing unreachable block (ram,0x0c4a9544) */
/* WARNING: Removing unreachable block (ram,0x0c4a9546) */
/* WARNING: Removing unreachable block (ram,0x0c4a9548) */
/* WARNING: Removing unreachable block (ram,0x0c4a950c) */
/* WARNING: Removing unreachable block (ram,0x0c4a9514) */
/* WARNING: Removing unreachable block (ram,0x0c4a954a) */
/* WARNING: Removing unreachable block (ram,0x0c4a9528) */
/* WARNING: Removing unreachable block (ram,0x0c4a952c) */
/* WARNING: Removing unreachable block (ram,0x0c4a953a) */

void miwear_companion_device_type(int param_1,byte param_2)

{
  uint extraout_r1;
  uint uVar1;
  uint uVar2;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  bRam200e9d9c = bRam200e9d9c & ~param_2;
  if ((param_1 == 0) && (bRam200e9d9c != 0)) {
    return;
  }
  uVar1 = 0x2c7aae53;
  func_0x0c434630(0x42,0x2c7aacef,0x2c7aae53,param_1);
  if (param_1 == 0) {
    func_0x0c4aa66c(0);
    uVar1 = 0x5c;
    func_0x0c4349c0(0x200e9d9c,0);
  }
  else if (param_1 == 2) {
    func_0x0c4aa6a4();
  }
  uVar2 = 0x200e9e2a;
  uRam200e9e2a = 0;
  func_0x0c4a9808();
  func_0x0c4980c4(1);
  uStack_c = 0xc4a9ded;
  uStack_10 = 0;
  uStack_20 = 0;
  uStack_1c = extraout_r1;
  uStack_18 = uVar1;
  uStack_14 = uVar2;
  func_0x0c434750(0x1041,(int)&uStack_20 + 2);
  func_0x0c434750(0x110d,&uStack_1c);
  func_0x0c434750(0x110e,(int)&uStack_1c + 2);
  func_0x0c434750(0x1112,&uStack_18);
  func_0x0c434750(0x1115,(int)&uStack_18 + 2);
  func_0x0c434750(0x1116,&uStack_14);
  func_0x0c434750(0x111e,(int)&uStack_14 + 2);
  func_0x0c4980c4(1);
  uStack_18 = uStack_18 & 0xffbfffff;
  func_0x0c434ca0(0x1115);
  func_0x0c4980c4(1);
  uStack_18 = uStack_18 & 0xfffaffff;
  uStack_14 = uStack_14 & 0xfdffffff;
  uStack_20 = uStack_20 & 0xfffeffff;
  func_0x0c434ca0(0x1041);
  uStack_1c = uStack_1c & 0xfffffffe;
  func_0x0c434ca0(0x110d);
  func_0x0c434ca0(0x1115,uStack_18._2_2_);
  func_0x0c434ca0(0x111e,uStack_14._2_2_);
  uStack_18 = CONCAT22(uStack_18._2_2_,(ushort)((uStack_18 << 0x11) >> 0x11));
  func_0x0c434ca0(0x1112);
  uStack_14 = uStack_14 & 0xfffffffe;
  func_0x0c434ca0(0x1116);
  func_0x0c4980c4(1);
  uStack_14 = uStack_14 & 0xffffffef;
  func_0x0c434ca0(0x1116);
  func_0x0c4980c4(1);
  uStack_1c = uStack_1c & 0x9ffeffff;
  func_0x0c434ca0(0x110e);
  func_0x0c4a9494(1,0);
  return;
}


