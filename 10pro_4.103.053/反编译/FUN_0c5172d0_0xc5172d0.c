// FUN_0c5172d0 @ 0xc5172d0  (thumb)

void FUN_0c5172d0(int param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  bool bVar3;
  
  FUN_0ca4ef40(6,0,0x2cc27f6c,0x2cbd85ac,0x4e);
  *(undefined1 *)(param_1 + 0x48) = 1;
  FUN_0c4f2378(param_1);
  puVar1 = *(undefined4 **)(param_1 + 8);
  if (puVar1 != (undefined4 *)(param_1 + 8)) {
    puVar2 = (undefined4 *)*puVar1;
    do {
      (**(code **)(puVar1[-1] + 8))(puVar1 + -1,param_1 + 4,0x12d,0);
      bVar3 = puVar2 != (undefined4 *)(param_1 + 8);
      puVar1 = puVar2;
      puVar2 = (undefined4 *)*puVar2;
    } while (bVar3);
  }
                    /* WARNING: Could not recover jumptable at 0x0c517332. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(param_1 + 0x5c) + 0x50))();
  return;
}


