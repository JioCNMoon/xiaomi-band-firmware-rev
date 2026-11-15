// FUN_0c027ee4 @ 0xc027ee4  (FUN_0c3a2658)

int FUN_0c027ee4(int param_1,undefined4 param_2,undefined4 param_3)

{
  bool bVar1;
  undefined4 uVar2;
  
  if (uRam200b264c == 0) {
    func_0x0c028e34(0x13,0x200b264c,param_3,0,param_1,param_2);
    bVar1 = uRam200b264c != 0;
    if (!bVar1) {
      uRam200b264c = 0x6174;
    }
    uVar2 = func_0x0c0294fc(uRam200b264c);
    uRam200b264c = (ushort)uVar2;
    func_0x0c028c48(0x43,0x2009dd9e,0x200b075e,bVar1,uVar2);
  }
  return (int)((param_1 - (uint)uRam200b264c) * 100 + 0xc0) / 0x181 + 0x19;
}


