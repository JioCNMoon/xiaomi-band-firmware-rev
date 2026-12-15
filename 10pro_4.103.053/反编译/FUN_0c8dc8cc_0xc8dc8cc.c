// FUN_0c8dc8cc @ 0xc8dc8cc  (thumb)

undefined4 FUN_0c8dc8cc(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined1 auStack_8c [24];
  int iStack_74;
  undefined1 auStack_60 [64];
  undefined4 uStack_20;
  
  iVar1 = FUN_0c1a00b4(param_1,1,0x2cccdc9c);
  if (*(char *)(iVar1 + 8) == '\0') {
    uVar2 = FUN_0c19dd60(param_1,2);
    FUN_0c19e294(param_1,0x2cccdc28);
    FUN_0c19e5e0(param_1,0xfff0b9d8);
    iVar1 = FUN_0c19d6c0(param_1,0xffffffff);
    if (iVar1 == 0) {
      puVar3 = (undefined4 *)FUN_0c8dc5c4(param_1);
    }
    else {
      puVar3 = (undefined4 *)FUN_0c19df0c(param_1,0xffffffff);
      FUN_0c19d3c4(param_1,0xfffffffe);
    }
    uStack_20 = uVar2;
    iVar1 = FUN_0c37b284(*puVar3);
    if (iVar1 == 0) {
      return 1;
    }
    uVar2 = 0x2cccdcec;
  }
  else {
    uVar2 = 0x2cccdcd8;
  }
  iVar1 = FUN_0c1a5a10(param_1,1,auStack_8c);
  if (iVar1 != 0) {
    FUN_0c1a5c80(param_1,0x2cbbcc94,auStack_8c);
    if (0 < iStack_74) {
      FUN_0c19e1b0(param_1,0x2cbbcc98,auStack_60);
      goto LAB_0c19fbe2;
    }
  }
  FUN_0c19e1b0(param_1,0x2ccef414);
LAB_0c19fbe2:
  FUN_0c19e190(param_1,uVar2,&stack0xfffffff8);
  FUN_0c19f2f4(param_1,2);
  uVar2 = FUN_0c19f248(param_1);
  return uVar2;
}


