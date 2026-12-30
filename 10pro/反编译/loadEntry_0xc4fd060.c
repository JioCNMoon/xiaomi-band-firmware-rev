// loadEntry @ 0xc4fd060  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void loadEntry(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar4 = *(int *)(param_1 + 0xc);
  iVar1 = func_0x0c4c79e0();
  if (iRam201171ac == 0) {
    return;
  }
  if (iVar1 != *(int *)(iVar4 + 4)) goto LAB_0c4fd07a;
  if ((iVar1 == 0) || (*(int *)(iVar4 + 8) == 0)) {
    FUN_0c130d20(3,0x2cbbf118,_FUN_0c4fd130,0x2cd2bd54);
  }
  else {
    FUN_0c4fc12c(iVar4,0);
  }
  if ((*(byte *)(iVar4 + 0x2a) & 3) == 2) {
    if (iRam201171ac == 0) {
      FUN_0c130d20(6,0x2cbbefe4,_FUN_0c4fd130,0x2cd2bdcc);
    }
    else {
      iVar2 = *(int *)(iRam201171ac + 8);
      if (iVar2 == 0) {
        iVar2 = *(int *)(iRam201171ac + 0xc);
        if ((iVar2 == 0) || (*(int *)(iVar2 + 0x2c) << 0x1f < 0)) goto LAB_0c4fd0b2;
      }
      else if ((*(int *)(iVar2 + 0x2c) << 0x1f < 0) &&
              ((iVar3 = *(int *)(iRam201171ac + 0xc), iVar3 != 0 &&
               ((*(uint *)(iVar3 + 0x2c) & 1) == 0)))) {
        iVar2 = iVar3;
      }
      FUN_0c4fcf08(iVar2,0x277af7,1);
    }
  }
LAB_0c4fd0b2:
  if (*(int *)(iVar4 + 4) == iVar1) {
    uRam201171b6 = 0;
    return;
  }
LAB_0c4fd07a:
  if ((*(int *)(iVar4 + 8) != iVar1) && (*(int *)(iVar4 + 0xc) != iVar1)) {
    return;
  }
  uRam201171b5 = 0;
  return;
}


