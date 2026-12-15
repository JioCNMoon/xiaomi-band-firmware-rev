// rule_id @ 0xc7c1409  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rule_id(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined1 auStack_44 [4];
  undefined2 uStack_40;
  undefined2 uStack_3e;
  undefined4 uStack_38;
  
  iVar2 = func_0x0c596998();
  iVar3 = func_0x0c5971f8(param_1);
  uVar1 = _DAT_0c77d7d0;
  if (iVar2 == 7) {
    func_0x0ca4ef40(6,0,_DAT_0c77d7d8,_DAT_0c77d7d0,_DAT_0c77d7d4,0x2d);
    func_0x0c8da45c(uVar1,0x10);
    func_0x0c596e18(auStack_44,0,0x2c);
    uStack_40 = 0x2d;
    uStack_3e = 0xf;
    uStack_38 = 0;
    (**(code **)(_DAT_0c77d7dc + 4))(auStack_44);
    return;
  }
  if (iVar2 == 0x27) {
    func_0x0ca57f88(*(undefined4 *)(iVar3 + 0x18));
    *(undefined4 *)(iVar3 + 0x18) = 0;
    return;
  }
  return;
}


