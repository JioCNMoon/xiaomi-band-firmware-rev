// FUN_0c4a6b74 @ 0xc4a6b74  (thumb)

undefined4 FUN_0c4a6b74(int param_1,uint param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  
  if (param_1 == 0) {
    FUN_0c130d20(3,0x2cb97354,0x2cbad38c,0x2cd25858);
    return 0;
  }
  func_0x0c4c8090();
  iVar1 = FUN_0c3ff490();
  if (param_2 < 10U - iVar1) {
    iVar1 = FUN_0c3ff490();
    if (iVar1 == 0) {
      puVar3 = (undefined4 *)(param_2 * 0x1c + 0x200d3638);
    }
    else {
      puVar3 = (undefined4 *)(param_2 * 0x1c + 0x200d353c);
    }
    uVar2 = FUN_0c408514(param_1);
    func_0x0c4c8248(param_1,8,0);
    func_0x0c4c80a0(param_1,0);
    FUN_0c408560(uVar2,*puVar3,puVar3[1],puVar3[2],0,0,*(undefined1 *)(puVar3 + 4));
    FUN_0c48c058(uVar2,0xdb,0x2010cf28,puVar3[1]);
    FUN_0c48c194(uVar2,0xdb,puVar3[1],puVar3[2]);
    func_0x0c4c83f0(uVar2,&UNK_0c56654d,0,param_2);
    func_0x0c4c91b0(uVar2,0x10);
    iVar1 = FUN_0c3fb858();
    if (((iVar1 == 0xd) || (iVar1 = FUN_0c3fb858(), iVar1 == 5)) ||
       (iVar1 = FUN_0c3fb858(), iVar1 == 0x10)) {
      if (param_2 == 2) {
        func_0x0c4c9560(uVar2,10,0x90000);
        return uVar2;
      }
      FUN_0c3fb858();
    }
    else {
      iVar1 = FUN_0c3fb858();
      if ((iVar1 == 0x15) && (param_2 == 2)) {
        iVar1 = FUN_0c408ae0(uVar2);
        if (iVar1 == 0) {
          return uVar2;
        }
        func_0x0c4c80e8(iVar1,0xaa);
        func_0x0c4c8bf8(iVar1,1);
        return uVar2;
      }
    }
    func_0x0c4c9560(uVar2,0xfffffff4,0x90000);
    return uVar2;
  }
  FUN_0c130d20(3,0x2cbad3bc,0x2cb99114,0x2cd258a8,param_2,10U - iVar1);
  return 0;
}


