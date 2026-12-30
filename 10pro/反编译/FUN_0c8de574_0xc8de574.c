// FUN_0c8de574 @ 0xc8de574  (thumb)

void FUN_0c8de574(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  code *pcVar3;
  uint uVar4;
  int *piVar5;
  
  FUN_0c15d974(param_1 + 0x2b0);
  if ((int)((uint)*(byte *)(param_1 + 0x2b0) << 0x1f) < 0) {
    uVar4 = *(uint *)(param_1 + 0x2b4);
  }
  else {
    uVar4 = (uint)(*(byte *)(param_1 + 0x2b0) >> 1);
  }
  if ((uVar4 == 4) && (iVar2 = FUN_0c15da8c(param_1 + 0x2b0,0,0xffffffff,0x2cb57fb0,4), iVar2 == 0))
  {
    pcVar3 = *(code **)(**(int **)(param_1 + 0x2c8) + 0x38);
    if (pcVar3 != (code *)&UNK_0c99daad) {
      (*pcVar3)(*(int **)(param_1 + 0x2c8),*(undefined4 *)(param_1 + 0x29d));
    }
  }
  else {
    piVar5 = *(int **)(param_1 + 0x2c8);
    pcVar3 = *(code **)(*piVar5 + 0x38);
    uVar1 = FUN_0c9704d8(param_2);
    if (pcVar3 != (code *)&UNK_0c99daad) {
      (*pcVar3)(piVar5,uVar1);
      return;
    }
  }
  return;
}


