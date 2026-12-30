// FUN_0c16c8cc @ 0xc16c8cc  (thumb)

void FUN_0c16c8cc(uint param_1,undefined4 param_2)

{
  byte bVar1;
  byte bVar2;
  undefined4 uVar3;
  uint uVar4;
  
  uVar3 = FUN_0c16de3c(param_2);
  uVar4 = param_1 & 0xfffeffff;
  while (uVar4 != 0) {
    bVar1 = FUN_0c164a18(uVar4);
    uVar4 = uVar4 & ~(1 << (uint)bVar1);
    bVar2 = FUN_0c16c69c();
    if (2 < bVar2) {
      func_0x0c4c83c0(0x13,0x2ccce840,0x2ccda51f,param_1,(uint)bVar1,param_2);
      bVar2 = FUN_0c124180(0x2ccda508,0xce6,0x2ccce860);
    }
    FUN_0c16c874(1 << (uint)bVar2,uVar3);
  }
  return;
}


