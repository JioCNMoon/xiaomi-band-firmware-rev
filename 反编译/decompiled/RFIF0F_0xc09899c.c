/* RFIF0F @ 0xc09899c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void RFIF0F(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 unaff_r5;
  undefined4 uStack00000000;
  undefined4 uStack00000004;
  
  uVar1 = _DAT_0c0989e4;
  do {
    uStack00000000 = _DAT_0c0989e0;
    uStack00000004 = unaff_r5;
    func_0x0c0a9ff4(param_1,_DAT_0c0989e8,param_3,uVar1);
    func_0x0c0a84d4();
    uStack00000000 = _DAT_0c0989e0;
    uStack00000004 = uRam0c0989dc;
    func_0x0c0a9ff4(3,_DAT_0c0989e8,0x196,uRam0c0989ec);
    func_0x0c0a84d4();
    param_3 = 0x196;
    param_1 = 3;
    uVar1 = uRam0c0989ec;
    unaff_r5 = uRam0c0989dc;
  } while( true );
}

