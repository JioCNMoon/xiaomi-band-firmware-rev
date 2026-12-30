// FUN_0c336d6c @ 0xc336d6c  (thumb)

undefined4 FUN_0c336d6c(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined2 uStack_1c;
  
  if (param_1 == 2) {
    uStack_20 = 0;
    uStack_1c = 0;
    uStack_24 = 0x1000af;
    iVar1 = FUN_0c3358bc(uRam201068a4,&uStack_24,4);
    if (iVar1 == 0) {
      FUN_0c130d20(5,0x2cb64564);
    }
    else {
      FUN_0c130d20(3,0x2cb63dac);
      FUN_0c130d20(5,0x2cb64564);
    }
  }
  else if (param_1 == 3) {
    uStack_20 = 0;
    uStack_1c = 0;
    uStack_24 = 0x200af;
    iVar1 = FUN_0c3358bc(uRam201068a4,&uStack_24,4);
    if (iVar1 != 0) {
      FUN_0c130d20(3,0x2cb63dac);
    }
    FUN_0c130d20(5,0x2cb64588);
  }
  else if (param_1 == 1) {
    uStack_20 = 0;
    uStack_1c = 0;
    uStack_24 = 0x400af;
    iVar1 = FUN_0c3358bc(uRam201068a4,&uStack_24);
    if (iVar1 == 0) {
      FUN_0c130d20(5,0x2cb64540);
    }
    else {
      FUN_0c130d20(3,0x2cb63dac);
      FUN_0c130d20(5,0x2cb64540);
    }
  }
  else {
    uStack_20 = 0;
    uStack_1c = 0;
    uStack_24 = 0x1600af;
    iVar1 = FUN_0c3358bc(uRam201068a4,&uStack_24,4);
    if (iVar1 == 0) {
      FUN_0c130d20(5,0x2cb645ac);
    }
    else {
      FUN_0c130d20(3,0x2cb63dac);
      FUN_0c130d20(5,0x2cb645ac);
    }
  }
  FUN_0c135d0c(10000);
  iVar1 = 0;
  do {
    uStack_24 = CONCAT22(uStack_24._2_2_,3);
    iVar2 = FUN_0c3358bc(uRam201068a4,&uStack_24,2);
    if (iVar2 == 0) break;
    FUN_0c130d20(3,0x2cb63d88);
    FUN_0c130d20(3,0x2cb645d0,iVar1);
    iVar1 = iVar1 + 1;
    FUN_0c135d0c(10000);
  } while (iVar1 != 3);
  iVar1 = 0;
  do {
    uStack_24 = CONCAT22(uStack_24._2_2_,5);
    iVar2 = FUN_0c3358bc(uRam201068a4,&uStack_24,2);
    if (iVar2 == 0) break;
    FUN_0c130d20(3,0x2cb63d88);
    FUN_0c130d20(3,0x2cb64604,iVar1);
    iVar1 = iVar1 + 1;
    FUN_0c135d0c(10000);
  } while (iVar1 != 3);
  FUN_0c130d20(4,0x2cb6463c);
  uRam201068a0 = 1;
  return 0;
}


