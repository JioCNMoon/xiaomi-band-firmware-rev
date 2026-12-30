// FUN_0c59c9cc @ 0xc59c9cc  (thumb)

void FUN_0c59c9cc(int param_1)

{
  byte bVar1;
  uint uVar2;
  undefined4 uVar3;
  
  uVar3 = *(undefined4 *)(param_1 + 0xc);
  bVar1 = func_0x0c4c9448(uVar3,0,0x5f);
  if (bVar1 + 10 < 0x100) {
    uVar2 = bVar1 + 10 & 0xff;
  }
  else {
    func_0x0c4c8c08(param_1);
    uVar2 = 0xff;
    uRam2011f204 = 0;
  }
  func_0x0c4c8e30(uVar3,uVar2,0);
  return;
}


