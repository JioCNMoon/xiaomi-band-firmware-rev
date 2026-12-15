// zinitix_updatecheck @ 0xc8e4b14  (thumb)

undefined4
zinitix_updatecheck(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  undefined1 auStack_8c [24];
  int iStack_74;
  undefined1 auStack_60 [72];
  undefined4 uStack_18;
  
  uStack_18 = param_4;
  puVar2 = (undefined4 *)FUN_0ca57fd4(8);
  if (puVar2 != (undefined4 *)0x0) {
    *puVar2 = param_1;
    puVar2[1] = 0xfffffffe;
    piVar3 = (int *)func_0x0c596ed8(&UNK_0c8e659d,0);
    puVar2 = (undefined4 *)FUN_0c19f3ec(param_1,4,1);
    *puVar2 = piVar3;
    FUN_0c19e420(param_1,0xfff0b9d8,0x2cccefe8);
    FUN_0c19ed58(param_1,0xfffffffe);
    FUN_0c19e294(param_1,piVar3);
    FUN_0c19d650(param_1,0xfffffffe);
    FUN_0c19ec14(param_1,0xfff0b9d8);
    FUN_0c19e0bc(param_1);
    while (iVar4 = FUN_0c19f250(param_1,1), iVar4 != 0) {
      iVar4 = FUN_0c19d8b0(param_1,0xfffffffe);
      if (iVar4 != 0) {
        FUN_0c8e4974(param_1,piVar3,0x2ce010f4);
      }
      FUN_0c19d3c4(param_1,0xfffffffe);
    }
    FUN_0c19d430(param_1,1,0xffffffff);
    FUN_0c19d3c4(param_1,0xfffffffe);
    if (*piVar3 != 0) {
      return 1;
    }
    func_0x0c595ea0(piVar3);
    return 1;
  }
  iVar4 = FUN_0c1a5a10(param_1,1,auStack_8c);
  if (iVar4 != 0) {
    FUN_0c1a5c80(param_1,0x2cbbcc94,auStack_8c);
    if (0 < iStack_74) {
      FUN_0c19e1b0(param_1,0x2cbbcc98,auStack_60);
      goto LAB_0c19fbe2;
    }
  }
  FUN_0c19e1b0(param_1,0x2ccef414);
LAB_0c19fbe2:
  FUN_0c19e190(param_1,0x2cccf1e0,&stack0xfffffff8);
  FUN_0c19f2f4(param_1,2);
  uVar1 = FUN_0c19f248(param_1);
  return uVar1;
}


