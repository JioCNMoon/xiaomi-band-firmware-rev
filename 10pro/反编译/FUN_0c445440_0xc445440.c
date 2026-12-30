// FUN_0c445440 @ 0xc445440  (thumb)

void FUN_0c445440(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uStack_78;
  undefined *puStack_74;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  
  uVar1 = func_0x0c4c86e0(param_1,0);
  uVar2 = func_0x0c4c86e0(param_1,1);
  uVar3 = func_0x0c4c86e0(param_1,2);
  uStack_78 = param_1;
  if (param_2 == 0) {
    iVar4 = func_0x0c4c81c0(uVar2,1);
    if (iVar4 == 0) {
      cRam2010fe90 = '\0';
      func_0x0c4c8960(uVar2,1);
    }
    else {
      cRam2010fe90 = '\x01';
    }
    iVar4 = FUN_0c3fb858();
    if ((iVar4 == 0) || (iVar4 = FUN_0c3fb858(), iVar4 == 0x1e)) {
      func_0x0c4c8960(uVar3,1);
    }
    func_0x0c4c8930(&uStack_78);
    uStack_54 = 0x100;
    uStack_50 = 0x80000000;
    uStack_48 = 300;
    uStack_4c = 0x133;
    func_0x0c4c83f8(uVar1,0xcc,0);
    goto LAB_0c4454ba;
  }
  if (cRam2010fe90 == '\0') {
    func_0x0c4c91b0(uVar2,1);
    iVar4 = FUN_0c3fb858();
    if (iVar4 != 0) goto LAB_0c4454cc;
LAB_0c445478:
    func_0x0c4c91b0(uVar3,1);
    func_0x0c4c8930(&uStack_78);
  }
  else {
    iVar4 = FUN_0c3fb858();
    if (iVar4 == 0) goto LAB_0c445478;
LAB_0c4454cc:
    iVar4 = FUN_0c3fb858();
    if (iVar4 == 0x1e) goto LAB_0c445478;
    func_0x0c4c8930(&uStack_78);
  }
  uStack_48 = 300;
  func_0x0c4c9188(uVar1,2,0);
  uStack_54 = 0x133;
  uStack_50 = 0x80000000;
  uStack_4c = 0x100;
  func_0x0c4c83f8(uVar1,0xff,0);
LAB_0c4454ba:
  puStack_74 = &UNK_0c505561;
  func_0x0c4c7ce0(&uStack_78);
  return;
}


