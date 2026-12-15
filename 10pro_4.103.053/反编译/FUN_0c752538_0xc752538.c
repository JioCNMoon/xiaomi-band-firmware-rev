// FUN_0c752538 @ 0xc752538  (thumb)

void FUN_0c752538(void)

{
  undefined1 auStack_3c [4];
  undefined2 uStack_38;
  undefined2 uStack_36;
  undefined4 uStack_18;
  
  uStack_18 = 0x2cdda728;
  FUN_0ca4ef40(6,0,0x2cc883d4,0x2cc87ddc);
  if ((iRam2010d340 != 0) && (*(int *)(iRam2010d340 + 8) != 0)) {
    (**(code **)(*(int *)(iRam2010d340 + 8) + 0x24))();
  }
  FUN_0c752488();
  func_0x0c596e18(auStack_3c,0,0x2c);
  uStack_38 = 0x55;
  uStack_36 = 0x16;
  (*pcRam200eae90)(auStack_3c);
  return;
}


