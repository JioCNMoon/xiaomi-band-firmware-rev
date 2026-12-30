// FUN_0c46e964 @ 0xc46e964  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c46e964(undefined4 param_1)

{
  undefined4 uStack_d8;
  undefined1 uStack_d4;
  undefined1 uStack_ce;
  
  FUN_0c06b0e8(6,0x2c799dd4,0x2c624167,_FUN_0c46e9b4,param_1);
  if (cRam200cc410 != '\0') {
    uRam200cc411 = 1;
  }
  if (cRam200cc368 == '\0') {
    cRam200cc368 = '\x01';
    func_0x0c4349c0(&uStack_d8,0,200);
    uStack_d8 = 0xb0009;
    uStack_d4 = 1;
    uStack_ce = 1;
    FUN_0c433d4c(&uStack_d8,0);
  }
  return;
}


