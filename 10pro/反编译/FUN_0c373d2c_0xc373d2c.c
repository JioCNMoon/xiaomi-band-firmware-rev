// FUN_0c373d2c @ 0xc373d2c  (thumb)

void FUN_0c373d2c(int param_1)

{
  int iVar1;
  int iVar2;
  int iStack_20;
  undefined2 uStack_1c;
  
  *(undefined1 *)(param_1 + 0x53) = 0;
  FUN_0c36f560();
  iVar1 = FUN_0c36f580();
  iStack_20 = *(int *)(param_1 + 0x4c);
  if ((iStack_20 != 0) && (iVar1 != 0)) {
    uStack_1c = FUN_0c3707b0();
    iVar2 = FUN_0c370370(&iStack_20);
    iStack_20 = iVar1;
    uStack_1c = FUN_0c3707b0();
    iVar1 = FUN_0c370370(&iStack_20);
    if (iVar2 != iVar1) {
      func_0x0c4c8980(param_1 + 0x5e,0,0x3a);
      return;
    }
  }
  return;
}


