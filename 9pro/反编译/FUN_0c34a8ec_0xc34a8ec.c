// FUN_0c34a8ec @ 0xc34a8ec  (thumb)

void FUN_0c34a8ec(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  int *piVar2;
  
  puVar1 = (undefined4 *)FUN_0c152346(param_3,param_4,uRam200d56c0);
  if (puVar1 != (undefined4 *)0x0) {
    if (puVar1[1] != 0) {
      FUN_0c14c12c(*puVar1);
    }
    piVar2 = puVar1 + 1;
    do {
      piVar2 = piVar2 + 1;
      if (*piVar2 != 0) {
        FUN_0c070790();
        *piVar2 = 0;
      }
    } while (piVar2 != puVar1 + 8);
    FUN_0c070790(puVar1);
  }
  return;
}


