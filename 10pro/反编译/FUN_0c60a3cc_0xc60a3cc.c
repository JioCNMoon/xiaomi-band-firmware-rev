// FUN_0c60a3cc @ 0xc60a3cc  (thumb)

void FUN_0c60a3cc(int param_1,int param_2,int param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  
  uVar1 = FUN_0c61dbe0();
  puVar2 = *(undefined4 **)(param_1 + 0xc);
  *(undefined1 *)(puVar2 + 2) = 0x45;
  *puVar2 = uVar1;
  *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 0x10;
  if ((0 < param_2) || (0 < param_3)) {
    FUN_0c61e1d8(param_1,uVar1,param_2,param_3,param_4);
  }
  if (*(int *)(*(int *)(param_1 + 0x10) + 0xc) < 1) {
    return;
  }
  FUN_0c6165e4(param_1);
  return;
}


