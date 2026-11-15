//  @ 0xc241410  (thumb)

void FUN_0c241410(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  char unaff_r4;
  
  func_0x0c1c309a(param_1,0x22);
  func_0x0c1c2faa();
  func_0x0c1bc8b8();
  func_0x0c1be9ee();
  func_0x0c1bbaba();
  uVar1 = func_0x0c1deba0();
  func_0x0c1bafe2(uVar1,9);
  func_0x0c1bbaba(uVar1,0x10);
  func_0x0c1bba44(uVar1,2);
  func_0x0c1c1158(uVar1,&UNK_0c2be881);
  if (cRam200cbf05 == '\x03') {
    uVar2 = 0x2c6a8b42;
  }
  else if (cRam200cbf05 == '\x05') {
    uVar2 = 0x2c6a8b6e;
  }
  else {
    uVar2 = 0x2c6a8b9a;
    cRam200cbf05 = unaff_r4;
  }
  func_0x0c1e17d8(uVar1,uVar2);
  uRam200cbea0 = func_0x0c3b4534(7,&UNK_0c2c1cbd,0);
  uRam200cc47c = 2;
  return;
}


