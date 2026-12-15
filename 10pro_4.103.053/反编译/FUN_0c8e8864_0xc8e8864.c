// FUN_0c8e8864 @ 0xc8e8864  (thumb)

int FUN_0c8e8864(int param_1)

{
  int iVar1;
  undefined1 auStack_8c [24];
  int iStack_74;
  undefined1 auStack_60 [72];
  undefined4 uStack_18;
  
  iVar1 = FUN_0c19d6c0(param_1,1);
  if (iVar1 != 4) {
LAB_0c8e8876:
    FUN_0c19d650(param_1,0xfff0b9d7);
    FUN_0c19d430(param_1,1);
    iVar1 = FUN_0c19d3ac(param_1);
    uStack_18 = 0;
    FUN_0c19eef0(param_1,iVar1 + -1);
    return *(int *)(param_1 + 0xc) - (**(int **)(param_1 + 0x14) + 0x10) >> 4;
  }
  FUN_0c19dd60(param_1,1,0);
  iVar1 = FUN_0c8dd8bc();
  if (iVar1 == 0) goto LAB_0c8e8876;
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
  FUN_0c19e190(param_1,0x2ccd07d8,&stack0xfffffff8);
  FUN_0c19f2f4(param_1,2);
  iVar1 = FUN_0c19f248(param_1);
  return iVar1;
}


