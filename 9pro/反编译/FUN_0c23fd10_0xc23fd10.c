//  @ 0xc23fd10  (thumb)

void FUN_0c23fd10(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  
  bVar1 = *(byte *)(param_1 + 8);
  func_0x0c23673c();
  if ((bVar1 & 0x7f) == 7) {
    func_0x0c1bbaba(uRam200cc158,1,param_3,0x200cc158,param_4);
    func_0x0c1bba44(uRam200cc128,1);
  }
  return;
}


