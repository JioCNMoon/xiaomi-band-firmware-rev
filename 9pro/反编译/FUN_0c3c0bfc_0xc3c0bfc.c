//  @ 0xc3c0bfc  (thumb)

void FUN_0c3c0bfc(undefined4 param_1,undefined4 param_2)

{
  uint uVar1;
  
  uVar1 = (uint)bRam200d6ad8;
  if (uVar1 == 0) {
    bRam200d6ad8 = 1;
    func_0x0c1d920c(0x200d6adc);
    func_0x0c066740(0x200d6aec,0x14);
    uRam200d6aec = 0x2c74e6d0;
    puRam200d6af4 = &UNK_0c2582bd;
    uRam200d6af8 = 0x96;
    uRam200d6af0 = uVar1;
    uRam200d6afc = uVar1;
    func_0x0c1d9f30(0x200d6adc,0x200d6aec);
  }
  func_0x0c1c2d28(param_2,0x200d6adc,0x20);
  func_0x0c1c2d28(param_2,0x200d6adc,0);
  func_0x0c1bbaba(param_2,0x2000);
  func_0x0c1bbaba(param_2,0x400);
  return;
}


