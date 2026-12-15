// zinitix_write_data @ 0xc8e48ec  (thumb)

undefined4 zinitix_write_data(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  undefined1 auStack_8c [24];
  int iStack_74;
  undefined1 auStack_60 [80];
  
  iVar2 = FUN_0ca57fd4(0xc);
  if (iVar2 != 0) {
    func_0x0c5960a0();
    piVar3 = (int *)FUN_0c19f3ec(param_1,4,1);
    *piVar3 = iVar2;
    FUN_0c19e420(param_1,0xfff0b9d8,0x2cccee98);
    FUN_0c19ed58(param_1,0xfffffffe);
    FUN_0c19e294(param_1,iVar2);
    FUN_0c19d650(param_1,0xfffffffe);
    FUN_0c19ec14(param_1,0xfff0b9d8);
    FUN_0c19d430(param_1,1);
    sih6889_efuse_check_2(param_1);
    FUN_0c19d3c4(param_1,0xfffffffe);
    return 1;
  }
  iVar2 = FUN_0c1a5a10(param_1,1,auStack_8c);
  if (iVar2 != 0) {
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


