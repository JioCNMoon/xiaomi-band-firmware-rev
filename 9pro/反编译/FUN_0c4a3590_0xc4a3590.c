// FUN_0c4a3590 @ 0xc4a3590  (thumb)

int FUN_0c4a3590(int param_1)

{
  int iVar1;
  undefined4 uStack_c;
  
  if ((param_1 == 0) || (param_1 != 0x200ae3c0)) {
    func_0x0c434630(0x11,0x2c64bb12,0x2c7a460d);
    FUN_0c064b8a(0x2c7a453f,0xfad,0x2c7a438f);
  }
  uStack_c = 0;
  FUN_0c0649fe(uRam200ae3a8,&uStack_c);
  iVar1 = FUN_0c03c074(uRam200ae3a8);
  if (iVar1 < 0) {
    func_0x0c434630(0xa91,0x2c7a421d,uStack_c);
  }
  return iVar1;
}


