// uorb_listener @ 0xc7ccde4  (thumb)

void uorb_listener(void)

{
  int iVar1;
  undefined1 auStack_44 [4];
  undefined2 uStack_40;
  undefined2 uStack_3e;
  int iStack_38;
  undefined4 uStack_18;
  
  if (iRam201120e4 != 0) {
    uStack_18 = 0x2cde65ec;
    FUN_0ca4ef40(6,0,0x2cc9fd1c,0x2cc9a444);
    (**(code **)(*(int *)(iRam201120e4 + 100) + 0xc))(*(int *)(iRam201120e4 + 100),0);
    iVar1 = iRam201120e4 + 0x3c;
    FUN_0ca4ef40(6,0,0x2cc909e0,0x2cca1904,0x2cddd97c,0x12);
    FUN_0c8da45c(0x2cca1904,0x10);
    func_0x0c596e18(auStack_44,0,0x2c);
    uStack_40 = 0x12;
    uStack_3e = 0xf;
    iStack_38 = iVar1;
    (*pcRam200eae94)(auStack_44);
    return;
  }
  uStack_18 = 0x2cde65ec;
  FUN_0ca4ef40(3,0,0x2cc59358,0x2cc9a444);
  return;
}


