// FUN_0c794f38 @ 0xc794f38  (thumb)

void FUN_0c794f38(void)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  undefined8 uVar6;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined8 uStack_40;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  FUN_0c8a991c(0xfffff);
  uVar3 = FUN_0c76ba24(8);
  uVar1 = FUN_0c76ba24(1);
  uVar2 = FUN_0c76ba24(2);
  uVar6 = FUN_0c76ba24(3);
  func_0x0c596e18(&uStack_48,0,0x28);
  uStack_48 = CONCAT31(uStack_48._1_3_,uVar2);
  uStack_40 = uVar6;
  iVar4 = FUN_0c76b72c();
  if (iVar4 != 0) {
    FUN_0c76c528(6,uVar3,uStack_48,uStack_44,uStack_40,uStack_38,uStack_34,uStack_30,uStack_2c,
                 uStack_28,uStack_24,uVar1);
  }
  piVar5 = (int *)FUN_0c7b0cb0();
  if (piVar5 == (int *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc9b1ac,0x2cc93848);
  }
  else if (*piVar5 == 0) {
    FUN_0ca4ef40(3,0,0x2cc9ae80,0x2cc93848);
  }
  else {
    iVar4 = piVar5[1];
    if (iVar4 == 0) {
      FUN_0ca4ef40(3,0,0x2cc93d64,0x2cc93848);
    }
    else if (*(int *)(*piVar5 + 0x10) != 0) {
      (**(code **)(iVar4 + 0x30))(iVar4,1);
      func_0x0c597748(*(undefined4 *)(*piVar5 + 0x10));
      *(undefined4 *)(*piVar5 + 0x10) = 0;
    }
  }
  return;
}


