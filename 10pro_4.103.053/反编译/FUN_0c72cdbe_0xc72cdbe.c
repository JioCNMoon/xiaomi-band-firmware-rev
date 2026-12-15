// FUN_0c72cdbe @ 0xc72cdbe  (thumb)

void FUN_0c72cdbe(void)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 in_r3;
  undefined4 uVar6;
  undefined8 uVar7;
  char acStack_40 [8];
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  uVar6 = 0x2cbcbd50;
  uStack_38 = in_r3;
  uStack_34 = in_r3;
  uStack_30 = in_r3;
  uStack_2c = in_r3;
  uStack_28 = in_r3;
  uStack_24 = in_r3;
  FUN_0c9005fc(acStack_40,3);
  uStack_38 = 0x2cd0731c;
  if (acStack_40[0] != '\x02') {
    uStack_38 = 0x2cbcbd50;
  }
  uStack_34 = 0x2cd1a488;
  iVar2 = FUN_0c8f3068();
  if (iVar2 != 0) {
    iVar2 = FUN_0c8f71c0();
    if (iVar2 == 0) {
      iVar2 = FUN_0c8f3094();
      uVar6 = 0x2cc8332c;
      if (iVar2 == 0) {
        uVar6 = 0x2cd1a488;
      }
    }
    else {
      uVar6 = 0x2cc83330;
    }
  }
  uStack_30 = uVar6;
  iVar2 = FUN_0c8f3078();
  iVar3 = (**(code **)(iRam200eb21c + 0xb4))(0x2cc44488,0x2cc44474,0);
  if (iVar3 == 0) {
LAB_0c72ce2e:
    uStack_2c = 0x2cbcbd50;
  }
  else {
    iVar4 = FUN_0c1ff808(iVar3,0x2cc534f8);
    if ((iVar4 == 0) || (iVar5 = FUN_0c200264(), iVar5 == 0)) {
      FUN_0c1feff0(iVar3);
      goto LAB_0c72ce2e;
    }
    iVar4 = FUN_0c200248(iVar4);
    FUN_0c1feff0(iVar3);
    if ((iVar2 != 0) || (iVar4 == 0)) goto LAB_0c72ce2e;
    uStack_2c = 0x2cd0731c;
  }
  iVar2 = (**(code **)(iRam200eb21c + 0xb4))(0x2cc624d0,0x2cc6c2a4,0);
  if (((iVar2 == 0) || (iVar3 = FUN_0c1ff808(iVar2,0x2cbf9a58), iVar3 == 0)) ||
     (iVar4 = FUN_0c200298(), iVar4 == 0)) {
    FUN_0c1feff0(iVar2);
  }
  else {
    uVar7 = FUN_0c1fefc0(iVar3);
    cVar1 = FUN_0ca9d9bc((int)uVar7,(int)((ulonglong)uVar7 >> 0x20));
    FUN_0c1feff0(iVar2);
    if (cVar1 != '\0') {
      if (cVar1 == '\x01') {
        uStack_28 = 0x2cc74a0c;
      }
      goto LAB_0c72ce60;
    }
  }
  uStack_28 = 0x2cd1b4a0;
LAB_0c72ce60:
  uStack_24 = 0x2cd1a488;
  uVar7 = FUN_0ca4fa14(0);
  FUN_0c8fa818(0x19,0,(int)uVar7,(int)((ulonglong)uVar7 >> 0x20),0,&uStack_38,6);
  return;
}


