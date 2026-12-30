// FUN_0c503300 @ 0xc503300  (thumb)

void FUN_0c503300(int param_1,undefined4 param_2)

{
  char cVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  undefined4 uStack_44;
  undefined4 uStack_38;
  undefined4 uStack_34;
  int iStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  cVar1 = FUN_0c4ba58c(2);
  uVar5 = 0x2cbbf86c;
  uStack_2c = 0xc4c3319;
  if ((byte)(cVar1 - 1U) < 10) {
    uVar5 = 0x2cbbf840;
  }
  uStack_20 = 0;
  uStack_1c = 0;
  uStack_24 = 0;
  uStack_38 = 0xf0000;
  uStack_34 = 3;
  uStack_28 = 0xc4c3301;
  *(undefined4 *)(param_1 + 0xc) = uVar5;
  iStack_30 = param_1;
  switch(param_2) {
  case 0:
    FUN_0c4033fc(0xf0000);
    return;
  case 1:
    iVar4 = FUN_0c4ba2a4();
    if (iVar4 == 0) {
      FUN_0c981584(0x320001,1,0);
    }
    else {
      Waitobj(&uStack_38);
    }
    break;
  case 2:
    iVar4 = FUN_0c4ba2a4();
    if (iVar4 != 0) {
      uVar2 = FUN_0c4ba58c(2);
      uVar6 = FUN_0c4ba58c(3);
      FUN_0c4033fc(0xf0000);
      uVar5 = FUN_0c4ba58c(10);
      uVar3 = FUN_0c4ba58c(1);
      FUN_0c4bb1a8(5,uVar5,uVar2,uStack_44,uVar6,uVar3);
    }
    break;
  case 3:
    iVar4 = FUN_0c4ba2a4();
    if (iVar4 == 0) {
      iVar4 = FUN_0c4c2fc4();
      if (0 < iVar4) {
        FUN_0c130d20(4,0x2cbbf8dc,0x2cb7aa24,0x2cd2c114,iVar4);
      }
      FUN_0c4c2ed4(1);
      FUN_0c4be240(0x18);
    }
    else {
      iVar4 = FUN_0c4c7514(0x4d);
      if ((iVar4 != 0) && (*(int *)(iVar4 + 0x1c) != 0)) {
        FUN_0c130d20(4,0x2cbbf8ac,0x2cb7aa24,0x2cd2c114,*(int *)(iVar4 + 0x1c));
      }
    }
    iVar4 = FUN_0c4ba2a4();
    uVar5 = 0x2cb24f00;
    if (iVar4 != 0) {
      uVar5 = 0x2cba7234;
    }
    FUN_0c130d20(6,0x2cbbf908,0x2cb7aa24,0x2cd2c114,uVar5);
    break;
  case 4:
    FUN_0c130d20(6,0x2cbbf890,0x2cb7aa24,0x2cd2c114);
    FUN_0c4ce5b4();
    FUN_0c4c3798();
    FUN_0c4b9ff4(0);
    return;
  case 5:
    FUN_0c4b9ff4(1);
    return;
  }
  return;
}


