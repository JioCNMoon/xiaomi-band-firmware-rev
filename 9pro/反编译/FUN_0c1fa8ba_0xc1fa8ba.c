//  @ 0xc1fa8ba  (thumb)

byte FUN_0c1fa8ba(undefined4 param_1,int param_2)

{
  byte bVar1;
  byte bVar2;
  uint uVar3;
  uint uVar4;
  undefined8 in_d2;
  undefined8 in_d7;
  undefined1 auStack_44 [6];
  undefined2 uStack_3e;
  
  FloatCompareGT(in_d2,in_d7,2);
  if (*(char *)(param_2 + 8) == '6') {
    uVar3 = (uint)bRam200c9b80;
    uVar4 = (uint)bRam200c9a68;
    func_0x0c06b0e8(4,0x2c68ee23,0x2c68a8b2,0x2c69141a,bRam200c9a58,uVar4,uVar3);
    bVar2 = bRam200c9a68;
    bVar1 = bRam200c9a58;
    if (bRam200c9a58 != 0) {
      func_0x0c06b0e8(4,0x2c68ee76,0x2c68a8b2,0x2c69141a,bRam200c9b80,uVar4,uVar3);
      bVar2 = bRam200c9b80;
      if (bRam200c9b80 == 0) {
        FUN_0c1fa61c(uRam200c9d2c);
        return bVar1;
      }
      func_0x0c4349c0(auStack_44,0,0x2c);
      uStack_3e = 0x1e;
      func_0x0c3cd6a8(auStack_44);
      bRam200c9b80 = 0;
      return bVar2;
    }
    if (bRam200c9a68 != 0) {
      func_0x0c43c170(uRam200c9d2c);
      return bVar2;
    }
  }
  return 0;
}


