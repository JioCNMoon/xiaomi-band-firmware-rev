// FUN_0c6ae1e4 @ 0xc6ae1e4  (thumb)

void FUN_0c6ae1e4(int param_1)

{
  char cVar1;
  undefined2 *puVar2;
  undefined2 *puVar3;
  undefined1 auStack_4c [4];
  undefined4 uStack_48;
  undefined4 uStack_38;
  undefined4 uStack_2c;
  
  if (*(char *)(param_1 + 0xac) == '\0') {
    FUN_0ca4ef40(4,0,0x2cc68624,0x2cc68e54,0x2cdd02d4);
    return;
  }
  cVar1 = *(char *)(param_1 + 0x2b4);
  *(undefined1 *)(param_1 + 0x2b4) = 0;
  puVar2 = (undefined2 *)0x2cdd02cc;
  do {
    func_0x0c596e18(auStack_4c,0,0x2c);
    puVar3 = puVar2 + 1;
    uStack_48 = CONCAT22(0x10,*puVar2);
    (*pcRam200eae90)(auStack_4c);
    puVar2 = puVar3;
  } while (puVar3 != (undefined2 *)0x2cdd02d4);
  if (cVar1 == '\0') {
    func_0x0c596e18(auStack_4c,0,0x2c);
    uStack_48 = 0x100002;
    uStack_38 = 0xc871e21;
    uStack_2c = 0xc871e51;
    (*pcRam200eae94)(auStack_4c);
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0c6ae262. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)(param_1 + 0x98) + 100))();
  return;
}


