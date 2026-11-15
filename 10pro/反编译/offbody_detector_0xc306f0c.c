// offbody_detector @ 0xc306f0c  (FUN_0c3a2658)

void offbody_detector(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined2 uStack_14;
  
  uStack_24 = 0;
  uStack_20 = 0;
  uStack_1c = 0;
  uStack_18 = 0;
  uStack_14 = 0;
  func_0x0c2e8f68(param_1 + 4,&uStack_24);
  func_0x0c12a810(0x2cb5a148,0x2cd00458,&uStack_24,*(undefined2 *)(param_1 + 0xc),
                  *(undefined2 *)(param_1 + 10),*(undefined4 *)(param_1 + 0x1c));
  iVar1 = func_0x0c1390bc(0x14);
  if (iVar1 == 0) {
    func_0x0c12a810(0x2cb5a17c,0x2cd00458);
    return;
  }
  *(uint *)(iVar1 + 0x10) = (uint)*(ushort *)(param_1 + 10);
  iVar2 = func_0x0c2e9cac(0x20104ea8,*(undefined4 *)(param_1 + 0x1c),&UNK_0c3c6fb5,iVar1);
  *(int *)(iVar1 + 8) = iVar2;
  if (iVar2 != 0) {
    func_0x0c138ff8(param_1);
    return;
  }
  func_0x0c12a810(0x2cb5a19c,0x2cd00458);
  func_0x0c138ff8(param_1);
  func_0x0c138ff8(iVar1);
  return;
}


