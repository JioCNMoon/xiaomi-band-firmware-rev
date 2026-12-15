// FUN_0c6302f0 @ 0xc6302f0  (thumb)

void FUN_0c6302f0(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined8 uVar7;
  
  if (iRam201066f4 == 0) {
    uVar5 = 0x2cdc7ee0;
LAB_0c63038e:
    FUN_0ca4ef40(3,0,0x2cc4f5e8,0x2cc4e0d8,uVar5);
    return;
  }
  iVar3 = FUN_0c633804();
  iVar2 = iRam201066f4;
  if (iVar3 == 0) {
    FUN_0ca4ef40(3,0,0x2cc4f010,0x2cc4e0d8,0x2cdc7ee0);
  }
  else {
    uVar5 = *(undefined4 *)(iRam201066f4 + 0x30);
    uVar6 = *(undefined4 *)(iRam201066f4 + 0x34);
    if (param_1 == 0) {
      iVar4 = FUN_0ca9d92c(uVar5,uVar6,0,0);
      if (iVar4 != 0) {
        uVar7 = FUN_0ca9d09c(uVar5,uVar6,0,0x3fe00000);
        uVar5 = (undefined4)uVar7;
        *(undefined8 *)(iVar2 + 0x30) = uVar7;
      }
    }
    else {
      uVar7 = FUN_0ca9d0a0(uVar5,uVar6,0,0x3fe00000);
      uVar5 = (undefined4)uVar7;
      *(undefined8 *)(iVar2 + 0x30) = uVar7;
    }
    (**(code **)(iVar3 + 0x54))(uVar5,iVar3);
    if (iRam201066f4 == 0) {
      uVar5 = 0x2cdc7f10;
      goto LAB_0c63038e;
    }
    piVar1 = (int *)(iRam201066f4 + 0x10);
    if (*piVar1 != 0) {
      *(undefined1 *)(iRam201066f4 + 0x14) = 1;
      FUN_0c280bc0(*piVar1,&UNK_0c630691,800,0,0,0);
    }
  }
  return;
}


