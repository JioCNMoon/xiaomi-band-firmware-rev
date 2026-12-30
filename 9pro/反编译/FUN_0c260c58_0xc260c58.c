// FUN_0c260c58 @ 0xc260c58  (thumb)

int FUN_0c260c58(void)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  longlong lVar5;
  undefined8 uVar6;
  
  iVar1 = FUN_0c2606ac(0xc);
  FUN_0c2606ac(1);
  FUN_0c2606ac(2);
  FUN_0c2606ac(3);
  if (iVar1 == 0) {
    uVar4 = 0x2c6b2ba1;
    iVar1 = 0;
  }
  else {
    lVar5 = FUN_0c2606ac(0);
    if (lVar5 == 6) {
      FUN_0c06b0e8(4,0x2c6b4c6d,0x2c6bf31a,0x2c6b6d28);
      return 0;
    }
    iVar1 = FUN_0c258b74();
    if (iVar1 != 0) {
      uVar2 = 6;
      uVar4 = 0x2c6b4c22;
      goto LAB_0c260cb6;
    }
    iVar3 = FUN_0c260728();
    if (iVar3 != 0) {
      uVar6 = FUN_0c2606ac(5);
      FUN_0c06b0e8(4,0x2c6b4c8d,0x2c6bf31a,0x2c6b6d28,uVar6);
      return 0;
    }
    lVar5 = FUN_0c2606ac();
    if (lVar5 != 3) {
      return 1;
    }
    uVar4 = 0x2c6b4cbf;
  }
  uVar2 = 4;
LAB_0c260cb6:
  FUN_0c06b0e8(uVar2,uVar4,0x2c6bf31a,0x2c6b6d28);
  return iVar1;
}


