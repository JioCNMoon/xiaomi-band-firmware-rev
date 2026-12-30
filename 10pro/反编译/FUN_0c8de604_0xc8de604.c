// FUN_0c8de604 @ 0xc8de604  (thumb)

void FUN_0c8de604(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  code *pcVar4;
  
  uVar1 = FUN_0c9704d8(param_2);
  *(char *)(param_1 + 0x29d) = (char)uVar1;
  *(char *)(param_1 + 0x29e) = (char)((uint)uVar1 >> 8);
  *(char *)(param_1 + 0x29f) = (char)((uint)uVar1 >> 0x10);
  *(char *)(param_1 + 0x2a0) = (char)((uint)uVar1 >> 0x18);
  (**(code **)(**(int **)(param_1 + 0x2c8) + 0x2c))
            (*(int **)(param_1 + 0x2c8),*(undefined4 *)(param_1 + 0x29d));
  if ((int)((uint)*(byte *)(param_1 + 0x2b0) << 0x1f) < 0) {
    uVar2 = *(uint *)(param_1 + 0x2b4);
  }
  else {
    uVar2 = (uint)(*(byte *)(param_1 + 0x2b0) >> 1);
  }
  if ((uVar2 == 4) && (iVar3 = FUN_0c15da8c(param_1 + 0x2b0,0,0xffffffff,0x2cb57fb0,4), iVar3 == 0))
  {
    pcVar4 = *(code **)(**(int **)(param_1 + 0x2c8) + 0x38);
    if (pcVar4 != (code *)&UNK_0c99daad) {
      (*pcVar4)(*(int **)(param_1 + 0x2c8),*(undefined4 *)(param_1 + 0x29d));
    }
  }
  return;
}


