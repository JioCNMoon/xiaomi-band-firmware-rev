// rule_id_5 @ 0xc7c1408  (thumb)

void rule_id_5(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined1 auStack_44 [4];
  undefined2 uStack_40;
  undefined2 uStack_3e;
  undefined4 uStack_38;
  
  iVar1 = func_0x0c596998();
  iVar2 = func_0x0c5971f8(param_1);
  if (iVar1 == 7) {
    FUN_0ca4ef40(6,0,0x2cc909e0,0x2cca1904,0x2cddd97c,0x2d);
    FUN_0c8da45c(0x2cca1904,0x10);
    func_0x0c596e18(auStack_44,0,0x2c);
    uStack_40 = 0x2d;
    uStack_3e = 0xf;
    uStack_38 = 0;
    (*pcRam200eae94)(auStack_44);
    return;
  }
  if (iVar1 != 0x27) {
    return;
  }
  FUN_0ca57f88(*(undefined4 *)(iVar2 + 0x18));
  *(undefined4 *)(iVar2 + 0x18) = 0;
  return;
}


