// FUN_0c8dd700 @ 0xc8dd700  (thumb)

undefined4 FUN_0c8dd700(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  undefined1 auStack_8c [24];
  int iStack_74;
  undefined1 auStack_60 [80];
  
  FUN_0c19e154(param_1,0x2cccdd5c);
  FUN_0c19e5e0(param_1,0xfff0b9d8);
  iVar2 = FUN_0c19d6c0(param_1,0xffffffff);
  if (iVar2 < 1) {
    FUN_0c19fbac(param_1,0x2cccdd6c);
    FUN_0c19d3c4(param_1,0xfffffffe);
  }
  else {
    piVar3 = (int *)FUN_0c19df0c(param_1,0xffffffff);
    FUN_0c19d3c4(param_1,0xfffffffe);
    if ((piVar3 != (int *)0x0) && (*piVar3 != 0)) {
      FUN_0c8b8f60();
      return 1;
    }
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
  FUN_0c19e190(param_1,0x2cccdd6c,&stack0xfffffff8);
  FUN_0c19f2f4(param_1,2);
  uVar1 = FUN_0c19f248(param_1);
  return uVar1;
}


