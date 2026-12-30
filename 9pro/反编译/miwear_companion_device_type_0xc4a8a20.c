// miwear_companion_device_type @ 0xc4a8a20  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c4a95d8) */
/* WARNING: Removing unreachable block (ram,0x0c4a962e) */
/* WARNING: Removing unreachable block (ram,0x0c4a966a) */
/* WARNING: Removing unreachable block (ram,0x0c4a968e) */
/* WARNING: Removing unreachable block (ram,0x0c4a9504) */
/* WARNING: Removing unreachable block (ram,0x0c4a971a) */
/* WARNING: Removing unreachable block (ram,0x0c4a9716) */

void miwear_companion_device_type(int param_1,byte param_2)

{
  ushort uVar1;
  undefined4 uStack_14;
  
  bRam200e9d9c = bRam200e9d9c & ~param_2;
  if ((param_1 == 0) && (bRam200e9d9c != 0)) {
    return;
  }
  func_0x0c434630(0x42,0x2c7aacef,0x2c7aae53,param_1);
  if (param_1 == 0) {
    FUN_0c4aa66c(0);
    func_0x0c4349c0(0x200e9d9c,0);
  }
  else if (param_1 == 2) {
    FUN_0c4aa6a4();
  }
  uRam200e9e2a = 0;
  FUN_0c4a9808();
  FUN_0c4980c4(1);
  FUN_0c4a95d8();
  uStack_14 = 0;
  func_0x0c4349d0();
  uVar1 = uRam200e9e02 & 0xfffe;
  uRam200e9e02 = uRam200e9e02 & 0xfffe;
  func_0x0c4347c8();
  if (uVar1 == 0) {
    func_0x0c434750(0x1080,(int)&uStack_14 + 2);
    if (uRam200e9e02 == 0) {
      uVar1 = uStack_14._2_2_ & 0xdfff;
    }
    else {
      uVar1 = uStack_14._2_2_ | 0x2000;
    }
    uStack_14 = CONCAT22(uVar1,(undefined2)uStack_14);
    func_0x0c434ca0(0x1080);
  }
  return;
}


