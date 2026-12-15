// FUN_0c7c1440 @ 0xc7c1440  (thumb)

void FUN_0c7c1440(int param_1)

{
  undefined4 uVar1;
  undefined1 auStack_44 [4];
  undefined2 uStack_40;
  undefined2 uStack_3e;
  undefined4 uStack_38;
  undefined4 uStack_18;
  
  if (param_1 != 0) {
    uVar1 = *(undefined4 *)(param_1 + 0xc);
    FUN_0ca4ef40(6,0,0x2cc909e0,0x2cca1904,0x2cddd97c,2);
    FUN_0c8da45c(0x2cca1904,0x10);
    func_0x0c596e18(auStack_44,0,0x2c);
    uStack_40 = 2;
    uStack_3e = 0xf;
    uStack_38 = uVar1;
    (*pcRam200eae94)(auStack_44);
    return;
  }
  uStack_18 = 0x2cde5d54;
  FUN_0ca4ef40(3,0,0x2cc76558,0x2cc92be8);
  return;
}


