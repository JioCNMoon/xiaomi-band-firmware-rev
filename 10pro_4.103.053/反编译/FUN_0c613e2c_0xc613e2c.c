// FUN_0c613e2c @ 0xc613e2c  (thumb)

void FUN_0c613e2c(void)

{
  int *piVar1;
  int iVar2;
  undefined1 auStack_68 [8];
  undefined1 uStack_60;
  int iStack_5c;
  undefined1 auStack_3c [4];
  undefined4 uStack_38;
  int iStack_30;
  
  piVar1 = (int *)func_0x0c597408();
  func_0x0c596958(auStack_68,piVar1[0x29],0x28);
  iVar2 = piVar1[5];
  if (1 < iVar2) {
    if ((char)piVar1[8] == '\0') {
      if (iVar2 == 2) goto LAB_0c613e84;
      if ((char)piVar1[0xf] == '\0') {
        if (iVar2 == 3) goto LAB_0c613e84;
        if ((char)piVar1[0x16] == '\0') {
          if (iVar2 == 4) goto LAB_0c613e84;
          if ((char)piVar1[0x1d] == '\0') {
            if ((iVar2 == 5) || ((char)piVar1[0x24] == '\0')) goto LAB_0c613e84;
            iVar2 = 4;
          }
          else {
            iVar2 = 3;
          }
        }
        else {
          iVar2 = 2;
        }
      }
      else {
        iVar2 = 1;
      }
    }
    else {
      iVar2 = 0;
    }
    iStack_5c = piVar1[iVar2 * 7 + 9];
  }
LAB_0c613e84:
  iStack_30 = piVar1[0x29];
  uStack_60 = 1;
  if (*(int *)(iStack_30 + 0x2c) == 5) {
    iVar2 = *piVar1;
    if (iVar2 != 0) {
      (**(code **)(iVar2 + 0x44))(iVar2,2);
      (**(code **)(*piVar1 + 0xc))(*piVar1,auStack_68);
      iStack_30 = piVar1[0x29];
    }
    func_0x0c596e18(auStack_3c,0);
    uStack_38 = CONCAT22(0x28,(undefined2)uStack_38);
    (*pcRam200eae94)(auStack_3c);
    return;
  }
  if (*(int *)(iStack_30 + 0x2c) != 4) {
    return;
  }
  iVar2 = *piVar1;
  if (iVar2 != 0) {
    (**(code **)(iVar2 + 0x1c))(iVar2,iStack_30,auStack_68);
  }
  func_0x0c596e18(auStack_3c,0);
  uStack_38 = 0x280004;
  (*pcRam200eae94)(auStack_3c);
  return;
}


