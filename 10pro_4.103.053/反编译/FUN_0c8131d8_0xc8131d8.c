// FUN_0c8131d8 @ 0xc8131d8  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c8131d8(void)

{
  undefined4 uVar1;
  undefined2 uVar2;
  int *piVar3;
  int iVar4;
  undefined1 auStack_3c [4];
  undefined4 uStack_38;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  piVar3 = (int *)func_0x0c597408();
  uVar1 = _FUN_0c813258;
  if ((piVar3 != (int *)0x0) && (*piVar3 != 0)) {
    uStack_38 = _FUN_0c813258;
    FUN_0ca4ef40(6,0,0x2ccad680,0x2ccac298);
    uStack_20 = 0x2cca4098;
    uStack_28 = 0;
    uStack_24 = 0;
    uStack_2c = 0;
    uStack_1c = 0;
    FUN_0c8fb0e8(&uStack_2c);
    iVar4 = (**(code **)(*piVar3 + 0x70))();
    if (iVar4 == 0) {
      uStack_38 = uVar1;
      FUN_0ca4ef40(6,0,0x2ccad6d4,0x2ccac298);
      uVar2 = 4;
    }
    else {
      uStack_38 = uVar1;
      FUN_0ca4ef40(6,0,0x2ccad6a0,0x2ccac298);
      uVar2 = 3;
    }
    func_0x0c596e18(auStack_3c,0,0x2c);
    uStack_38 = CONCAT22(0x3a,uVar2);
    uStack_30 = 0;
    (*pcRam200eae94)(auStack_3c);
    return;
  }
  return;
}


