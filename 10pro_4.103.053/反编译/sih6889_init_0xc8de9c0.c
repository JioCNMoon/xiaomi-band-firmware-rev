// sih6889_init @ 0xc8de9c0  (thumb)

undefined4 sih6889_init(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined1 auStack_8c [24];
  int iStack_74;
  undefined1 auStack_60 [56];
  undefined4 uStack_28;
  
  uStack_28 = param_4;
  puVar2 = (undefined4 *)FUN_0c1a00b4(param_1,1,0x2cccee98);
  uVar6 = *puVar2;
  uVar3 = FUN_0c19dd60(param_1,2,0);
  iVar5 = 0;
  do {
    iVar4 = func_0x0c597140(uVar3,*(undefined4 *)(iVar5 * 8 + 0x2ce01708));
    iVar1 = iVar5 * 8;
    iVar5 = iVar5 + 1;
    if (iVar4 == 0) {
      func_0x0c596080(uVar6,*(undefined1 *)(iVar1 + 0x2ce0170c));
      return 0;
    }
  } while (iVar5 != 0x5e);
  iVar5 = FUN_0c1a5a10(param_1,1,auStack_8c);
  if (iVar5 != 0) {
    FUN_0c1a5c80(param_1,0x2cbbcc94,auStack_8c);
    if (0 < iStack_74) {
      FUN_0c19e1b0(param_1,0x2cbbcc98,auStack_60);
      goto LAB_0c19fbe2;
    }
  }
  FUN_0c19e1b0(param_1,0x2ccef414);
LAB_0c19fbe2:
  FUN_0c19e190(param_1,0x2ccceeac,&stack0xfffffff8);
  FUN_0c19f2f4(param_1,2);
  uVar3 = FUN_0c19f248(param_1);
  return uVar3;
}


