// FUN_0c572a06 @ 0xc572a06  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c572a06(void)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  
  if (piRam2011d234 == (int *)0x0) {
    FUN_0c130d20(3,0x2cbdbfc0,_FUN_0c572bb0,0x2cd38098);
    return;
  }
  if (*piRam2011d234 == 0) {
    FUN_0c130d20(3,0x2cbdbfd8,_FUN_0c572bb0,0x2cd38098);
    return;
  }
  if (piRam2011d234[4] != 0) {
    iVar2 = FUN_0c3fb858();
    iVar6 = piRam2011d234[4];
    if (iVar2 == 0x12) {
      uVar3 = FUN_0c125c38(0x2cbd937c);
      func_0x0c4c8d60(iVar6,_FUN_0c572bd8,uVar3);
    }
    else {
      uVar3 = FUN_0c125c38(0x2cbd937c);
      func_0x0c4c9490(iVar6,uVar3);
    }
  }
  iVar2 = piRam2011d234[5];
  if (iVar2 != 0) {
    uVar3 = FUN_0c125c38(0x2cbdbd4c);
    func_0x0c4c9490(iVar2,uVar3);
  }
  iVar2 = piRam2011d234[9];
  if (iVar2 != 0) {
    uVar3 = FUN_0c125c38(_FUN_0c572b98);
    func_0x0c4c9490(iVar2,uVar3);
  }
  if (piRam2011d234[10] != 0) {
    FUN_0c5728c4(0x2011d21c);
  }
  if (piRam2011d234[0xe] == 0) {
    if (cRam2011d210 == '\0') goto LAB_0c572ae0;
  }
  else {
    if (*piRam2011d234 != 0) {
      func_0x0c4c8a30();
      piVar1 = piRam2011d234;
      piRam2011d234[2] = 0;
      piVar1[3] = 0;
      piVar1[4] = 0;
      piVar1[5] = 0;
      piVar1[6] = 0;
      piVar1[7] = 0;
      piVar1[8] = 0;
      piVar1[9] = 0;
      piVar1[10] = 0;
      piVar1[0xb] = 0;
      piVar1[0xc] = 0;
      piVar1[0xd] = 0;
      piVar1[0xe] = 0;
    }
    FUN_0c5718e0();
    if (cRam2011d210 == '\0') {
LAB_0c572ae0:
      if (piRam2011d234[3] == 0) {
        return;
      }
      func_0x0c4c8de8();
      switch(uRam2011d225) {
      case 5:
      case 8:
        uVar3 = FUN_0c125c38(0x2cbdbe50);
        break;
      case 6:
      case 9:
        uVar3 = FUN_0c125c38(0x2cbdbe38);
        break;
      default:
        uVar3 = FUN_0c125c38(0x2cbdbe78);
        uRam2011d212 = 1;
        break;
      case 10:
        uVar3 = FUN_0c125c38(0x2cbdbe24);
        break;
      case 0xb:
      case 0xc:
        uVar3 = FUN_0c125c38(0x2cbdbe60);
      }
      iVar2 = *piRam2011d234;
      iVar6 = piRam2011d234[1];
      uVar4 = FUN_0c125c38(0x2cbdbe8c);
      uVar5 = FUN_0c125c38(0x2cbdbe9c);
      piVar1 = piRam2011d234;
      iVar2 = FUN_0c571fc8(iVar2,iVar6,uVar4,uVar5,uVar3);
      piVar1[3] = iVar2;
      return;
    }
    if (piRam2011d234 == (int *)0x0) {
      return;
    }
  }
  if (piRam2011d234[3] != 0) {
    func_0x0c4c8de8();
    piVar1 = piRam2011d234;
    iVar2 = mapWidgetTree(*piRam2011d234,piRam2011d234[1],&UNK_0c631ee1,&UNK_0c631b11,0,3);
    piVar1[3] = iVar2;
  }
  return;
}


