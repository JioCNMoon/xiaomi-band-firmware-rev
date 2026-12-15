// FUN_0c772988 @ 0xc772988  (thumb)

void FUN_0c772988(int param_1)

{
  undefined1 auStack_14 [4];
  
  if (cRam200e3569 != '\0') {
    FUN_0ca4ef40(6,0,0x2cc8d9c4,0x2cca1904,0x2cddc8ec,param_1);
    auStack_14[0] = (undefined1)param_1;
    if ((param_1 == 4) && (cRam2010e4ea == '\0')) {
      uRam2010e1c2 = 0;
    }
    cRam2010e4ea = 0;
    FUN_0c771f40(0x31,0x25,auStack_14,1);
    return;
  }
  FUN_0ca4ef40(6,0,0x2cc8d96c,0x2cca1904,0x2cddc8ec);
  return;
}


