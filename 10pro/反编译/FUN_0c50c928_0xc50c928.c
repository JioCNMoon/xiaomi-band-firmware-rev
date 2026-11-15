// FUN_0c50c928 @ 0xc50c928  (FUN_0c3a2658)

void FUN_0c50c928(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined1 auStack_3c [4];
  undefined4 uStack_38;
  int iStack_30;
  
  iVar1 = func_0x0c4c8ce8();
  uVar2 = func_0x0c4c8928(param_1);
  uStack_44 = 0;
  uStack_40 = 0;
  func_0x0c4c7b50(uVar2,&uStack_44);
  iVar1 = *(int *)(iVar1 + 0x18);
  if (iVar1 == 0) {
    func_0x0c130d20(3,0x2cbb5308,0x2cb7aa24,0x2cd2c5f0);
  }
  else {
    func_0x0c4c8980(auStack_3c,0,0x2c);
    uStack_38 = 0x2f0002;
    iStack_30 = iVar1;
    (*pcRam200eb6e4)(auStack_3c);
  }
  return;
}


