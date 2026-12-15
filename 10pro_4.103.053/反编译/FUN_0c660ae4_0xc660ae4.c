// FUN_0c660ae4 @ 0xc660ae4  (thumb)

void FUN_0c660ae4(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int aiStack_4b8 [3];
  undefined4 uStack_4ac;
  undefined4 uStack_4a8;
  undefined4 uStack_4a4;
  undefined1 uStack_4a0;
  undefined1 auStack_49f [1155];
  undefined *puStack_1c;
  
  if ((*(int *)(param_1 + 0x148) != 0) && (iVar1 = FUN_0c8f8c5c(param_3), iVar1 != 0)) {
    return;
  }
  iRam20106e64 = param_1 + 0x68;
  func_0x0c596e18(aiStack_4b8,0,0x4a0);
  puStack_1c = &UNK_0c661029;
  uStack_4a4 = 1;
  uStack_4a0 = 1;
  uStack_4a8 = 0x2cc533a8;
  aiStack_4b8[0] = param_1 + 0x68;
  uStack_4ac = param_3;
  FUN_0ca46938(auStack_49f,0x400,0x2cbe8de4,param_2);
  FUN_0c8f8d24(aiStack_4b8);
  return;
}


