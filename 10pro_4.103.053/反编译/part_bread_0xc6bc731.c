// part_bread @ 0xc6bc731  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void part_bread(byte param_1)

{
  undefined4 uVar1;
  undefined4 uStack_dc;
  undefined1 uStack_d8;
  byte bStack_d7;
  undefined2 uStack_d2;
  undefined2 uStack_52;
  undefined1 uStack_44;
  undefined4 uStack_40;
  
  func_0x0c596e18(&uStack_dc,0,0xcc);
  uVar1 = _DAT_0c6bc790;
  bStack_d7 = param_1 ^ 1;
  uStack_52 = 0x101;
  uStack_dc = _DAT_0c6bc78c;
  uStack_d8 = 1;
  uStack_44 = 1;
  uStack_40 = 0xf;
  uStack_d2 = 0x501;
  func_0x0c8ee76c(&uStack_dc,0);
  func_0x0ca4ef40(6,0,_DAT_0c6bc798,_DAT_0c6bc794,uVar1,bStack_d7);
  return;
}


