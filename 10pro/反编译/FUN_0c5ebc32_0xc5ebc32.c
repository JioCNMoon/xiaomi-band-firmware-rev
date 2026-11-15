// FUN_0c5ebc32 @ 0xc5ebc32  (FUN_0c3a2658)

void FUN_0c5ebc32(int param_1)

{
  undefined4 uVar1;
  undefined1 *puVar2;
  int iVar3;
  undefined1 auStack_440 [8];
  undefined2 uStack_438;
  undefined1 uStack_436;
  undefined2 uStack_434;
  undefined1 uStack_432;
  
  iVar3 = *(int *)(param_1 + 4);
  if ((iVar3 != 0) && (puVar2 = *(undefined1 **)(param_1 + 8), puVar2 != (undefined1 *)0x0)) {
    auStack_440[0] = 3;
    uVar1 = func_0x0c9ae6a8();
    *(undefined4 *)(puVar2 + 4) = uVar1;
    uStack_438 = (undefined2)uVar1;
    uStack_436 = 0;
    uStack_434 = 0;
    uStack_432 = *puVar2;
    func_0x0c3f3478(iVar3,auStack_440);
  }
  return;
}


