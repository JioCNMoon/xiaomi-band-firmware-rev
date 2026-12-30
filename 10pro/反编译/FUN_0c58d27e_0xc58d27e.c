// FUN_0c58d27e @ 0xc58d27e  (thumb)

void FUN_0c58d27e(void)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  
  if (iRam2011e718 == 0) {
    FUN_0c130d20(3,0x2cbdbfc0,0x2cbe1664,0x2cd3bd4c);
  }
  else {
    FUN_0c130d20(6,0x2cbe17fc,0x2cbe1664,0x2cd3bd4c);
    if (*(int *)(iRam2011e718 + 4) != 0) {
      iVar2 = FUN_0c3fb858();
      uVar6 = *(undefined4 *)(iRam2011e718 + 4);
      if (iVar2 == 0x12) {
        uVar3 = FUN_0c125c38(0x2cbd937c);
        func_0x0c4c8d60(uVar6,0x2cbd938c,uVar3);
      }
      else {
        uVar3 = FUN_0c125c38(0x2cbd937c);
        func_0x0c4c9490(uVar6,uVar3);
      }
    }
    iVar2 = *(int *)(iRam2011e718 + 8);
    if (iVar2 != 0) {
      uVar6 = FUN_0c125c38(0x2cbdbd4c);
      func_0x0c4c9490(iVar2,uVar6);
    }
    iVar2 = *(int *)(iRam2011e718 + 0x18);
    if (iVar2 != 0) {
      uVar6 = FUN_0c125c38(0x2cbe17c4);
      func_0x0c4c9490(iVar2,uVar6);
    }
    if (*(int *)(iRam2011e718 + 0x14) != 0) {
      FUN_0c58c574(uRam2011e701);
    }
    iVar2 = *(int *)(iRam2011e718 + 0x34);
    if (iVar2 != 0) {
      uVar6 = FUN_0c125c38(0x2cbe1760);
      FUN_0c988688(iVar2,0x2cb417c4,uVar6);
      uVar6 = func_0x0c4c86e0(uRam2011e714,0);
      uVar3 = FUN_0c125c38(0x2cbe1700);
      FUN_0c40a950(uVar6,uVar3);
    }
    if (*(int *)(iRam2011e718 + 0x3c) != 0) {
      func_0x0c4c8a30();
      switch(uRam2011e701) {
      case 2:
        uVar6 = FUN_0c125c38(0x2cbdc880);
        break;
      default:
        uVar6 = FUN_0c125c38(0x2cbdbe78);
        uRam2011e6e1 = 1;
        break;
      case 0x1f:
        uVar6 = FUN_0c125c38(0x2cbdbe38);
        break;
      case 0x20:
        uVar6 = FUN_0c125c38(0x2cbdbe60);
        break;
      case 0x21:
        uVar6 = FUN_0c125c38(0x2cbdbe50);
      }
      uVar1 = uRam2011e714;
      uVar3 = uRam2011e710;
      uVar4 = FUN_0c125c38(0x2cbdbe8c);
      uVar5 = FUN_0c125c38(0x2cbdbe9c);
      iVar2 = iRam2011e718;
      uVar6 = FUN_0c58c78c(uVar1,uVar3,&UNK_0c64c64d,uVar4,&UNK_0c64bfd5,uVar5,uVar6);
      *(undefined4 *)(iVar2 + 0x3c) = uVar6;
    }
  }
  return;
}


