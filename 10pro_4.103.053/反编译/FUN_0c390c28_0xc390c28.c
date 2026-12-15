// FUN_0c390c28 @ 0xc390c28  (thumb)

void FUN_0c390c28(void)

{
  int iVar1;
  
  iVar1 = func_0x0c5974a8();
  if (iVar1 != 0) {
    func_0x0c596cc0(iVar1,&UNK_0c390c99,0x37,puRam20101308 + 4);
    func_0x0c596cc0(iVar1,&UNK_0c390c99,0x38,puRam20101308 + 0x10);
    func_0x0c597580(puRam20101308 + 4,0xc);
    func_0x0c597580(puRam20101308 + 0x10,0xc);
    *puRam20101308 = 1;
    return;
  }
  func_0x0c596c78(2,0x2cc09dbc,0x8a,0x2cda42b8,0x2cc09df0);
  return;
}


