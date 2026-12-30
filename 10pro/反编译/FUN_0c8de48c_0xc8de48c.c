// FUN_0c8de48c @ 0xc8de48c  (thumb)

void FUN_0c8de48c(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  code *pcVar2;
  
  uVar1 = FUN_0c9704d8(param_2);
  *(undefined4 *)(param_1 + 0x2ac) = uVar1;
  pcVar2 = *(code **)(**(int **)(param_1 + 0x2c8) + 0x34);
  if (pcVar2 == (code *)&UNK_0c99da9d) {
    return;
  }
  (*pcVar2)(*(int **)(param_1 + 0x2c8),uVar1);
  return;
}


