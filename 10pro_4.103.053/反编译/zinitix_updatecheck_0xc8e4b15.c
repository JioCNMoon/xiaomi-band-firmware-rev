// zinitix_updatecheck @ 0xc8e4b15  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
zinitix_updatecheck(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int *piVar4;
  int iVar5;
  undefined1 auStack_8c [24];
  int iStack_74;
  undefined1 auStack_60 [72];
  undefined4 uStack_18;
  
  uStack_18 = param_4;
  puVar3 = (undefined4 *)func_0x0ca57fd4(8);
  uVar2 = _DAT_0c8e4bec;
  if (puVar3 != (undefined4 *)0x0) {
    *puVar3 = param_1;
    puVar3[1] = 0xfffffffe;
    piVar4 = (int *)func_0x0c596ed8(_DAT_0c8e4bdc,0);
    puVar3 = (undefined4 *)func_0x0c19f3ec(param_1,4,1);
    uVar1 = _DAT_0c8e4be4;
    uVar2 = _DAT_0c8e4be0;
    *puVar3 = piVar4;
    func_0x0c19e420(param_1,uVar1,uVar2);
    func_0x0c19ed58(param_1,0xfffffffe);
    func_0x0c19e294(param_1,piVar4);
    func_0x0c19d650(param_1,0xfffffffe);
    func_0x0c19ec14(param_1,_DAT_0c8e4be4);
    func_0x0c19e0bc(param_1);
    uVar2 = _DAT_0c8e4be8;
    while (iVar5 = func_0x0c19f250(param_1,1), iVar5 != 0) {
      iVar5 = func_0x0c19d8b0(param_1,0xfffffffe);
      if (iVar5 != 0) {
        func_0x0c8e4974(param_1,piVar4,uVar2);
      }
      func_0x0c19d3c4(param_1,0xfffffffe);
    }
    func_0x0c19d430(param_1,1,0xffffffff);
    func_0x0c19d3c4(param_1,0xfffffffe);
    if (*piVar4 == 0) {
      func_0x0c595ea0(piVar4);
      return 1;
    }
    return 1;
  }
  iVar5 = func_0x0c1a5a10(param_1,1,auStack_8c);
  if (iVar5 != 0) {
    func_0x0c1a5c80(param_1,_DAT_0c19fc14,auStack_8c);
    if (0 < iStack_74) {
      func_0x0c19e1b0(param_1,_DAT_0c19fc1c,auStack_60);
      goto LAB_0c19fbe2;
    }
  }
  func_0x0c19e1b0(param_1,_DAT_0c19fc18);
LAB_0c19fbe2:
  func_0x0c19e190(param_1,uVar2,auStack_60 + 0x58);
  func_0x0c19f2f4(param_1,2);
  uVar2 = func_0x0c19f248(param_1);
  return uVar2;
}


