// FUN_0c19fbae @ 0xc19fbae  (thumb)

void FUN_0c19fbae(undefined4 param_1)

{
  int iVar1;
  undefined4 in_stack_00000000;
  undefined1 auStack_80 [24];
  int iStack_68;
  undefined1 auStack_54 [68];
  
  iVar1 = FUN_0c1a5a10(param_1,1,auStack_80);
  if (iVar1 != 0) {
    FUN_0c1a5c80(param_1,0x2cbbcc94,auStack_80);
    if (0 < iStack_68) {
      FUN_0c19e1b0(param_1,0x2cbbcc98,auStack_54);
      goto LAB_0c19fbe2;
    }
  }
  FUN_0c19e1b0(param_1,0x2ccef414);
LAB_0c19fbe2:
  FUN_0c19e190(param_1,in_stack_00000000,&stack0x00000004);
  FUN_0c19f2f4(param_1,2);
  FUN_0c19f248(param_1);
  return;
}


