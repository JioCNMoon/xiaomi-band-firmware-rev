// FUN_0c19c540 @ 0xc19c540  (thumb)

void FUN_0c19c540(undefined4 param_1)

{
  int iVar1;
  undefined1 auStack_8c [24];
  int iStack_74;
  undefined1 auStack_60 [72];
  
  FUN_0c1a5970(param_1,0);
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
  FUN_0c19e190(param_1,0x2cbbc8bc,&stack0xfffffff8);
  FUN_0c19f2f4(param_1,2);
  FUN_0c19f248(param_1);
  return;
}


