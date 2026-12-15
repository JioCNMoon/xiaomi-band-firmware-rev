// FUN_0c81132c @ 0xc81132c  (thumb)

void FUN_0c81132c(void)

{
  int *piVar1;
  undefined1 auStack_3c [4];
  undefined2 uStack_38;
  undefined2 uStack_36;
  undefined4 uStack_30;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  piVar1 = (int *)func_0x0c597408();
  if ((piVar1 != (int *)0x0) && (*piVar1 != 0)) {
    uStack_30 = 0x2cdeb36c;
    FUN_0ca4ef40(6,0,0x2ccacde0,0x2ccac298);
    uStack_20 = 0;
    uStack_1c = 0;
    uStack_24 = 0;
    uStack_18 = 0x2cc7fbd4;
    uStack_14 = 0;
    FUN_0c8fb0e8(&uStack_24);
    (**(code **)(*piVar1 + 0x28))();
    FUN_0c81112c(3);
    func_0x0c596e18(auStack_3c,0,0x2c);
    uStack_36 = 0x3a;
    uStack_38 = 5;
    uStack_30 = 0;
    (*pcRam200eae94)(auStack_3c);
    return;
  }
  return;
}


