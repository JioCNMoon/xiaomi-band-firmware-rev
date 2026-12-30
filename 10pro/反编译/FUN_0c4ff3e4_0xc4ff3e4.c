// FUN_0c4ff3e4 @ 0xc4ff3e4  (thumb)

void FUN_0c4ff3e4(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  
  puVar2 = *(undefined4 **)(param_1 + 0xc);
  uVar3 = puVar2[1];
  FUN_0c4f85b8(uVar3,0x3a,param_3,param_4,param_4);
  iVar1 = FUN_0c4f766c(*puVar2,0x3a);
  if (iVar1 != 0) {
    FUN_0c4f85b8(uVar3,0x26);
  }
  puVar2 = *(undefined4 **)(*(int *)(param_1 + 0xc) + 4);
  FUN_0c4f8640(*puVar2,puVar2[7],0x26,1);
  func_0x0c4c8ce8(param_1);
  func_0x0c4c9578();
  func_0x0c4c8de8();
  return;
}


