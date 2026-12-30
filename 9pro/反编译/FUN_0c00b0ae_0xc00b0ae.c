// FUN_0c00b0ae @ 0xc00b0ae  (thumb)

int FUN_0c00b0ae(uint param_1)

{
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  undefined4 in_stack_00000000;
  undefined1 auStack_114 [254];
  undefined2 uStack_16;
  
  iVar1 = FUN_0c00b164();
  if (iVar1 == 0) {
    if (bRam200b0e6c < 4) {
      iVar1 = 0;
      if (-1 < (int)(param_1 << 0xf)) {
        iVar1 = FUN_0c0082c4(param_1 >> 4 & 7,(param_1 << 0x12) >> 0x19,auStack_114,0x100);
      }
      iVar2 = FUN_0c008134(param_1,auStack_114 + iVar1,0x100 - iVar1,in_stack_00000000,
                           &stack0x00000004);
      iVar1 = iVar1 + iVar2;
      FUN_0c008430(auStack_114,iVar1);
    }
    else {
      iVar1 = func_0x0c00b74c(auStack_114,0x100,0x2c706304);
      uVar3 = (undefined2)in_stack_00000000;
      if (0xfe < iVar1) {
        uVar3 = 10;
      }
      if (0xfe < iVar1) {
        uStack_16 = uVar3;
      }
      func_0x0c00b754((param_1 >> 4 & 7) + 1,auStack_114,&stack0x00000004);
    }
  }
  else {
    iVar1 = 0;
  }
  return iVar1;
}


