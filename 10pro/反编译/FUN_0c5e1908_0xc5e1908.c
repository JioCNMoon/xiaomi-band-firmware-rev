// FUN_0c5e1908 @ 0xc5e1908  (thumb)

void FUN_0c5e1908(int param_1)

{
  undefined4 uVar1;
  char *pcVar2;
  int iVar3;
  int iStack_1c;
  int iStack_18;
  int iStack_14;
  
  if (*(int *)(param_1 + 4) != 2) {
    return;
  }
  if (*(int *)(param_1 + 8) != 8) {
    return;
  }
  if (*(int *)(param_1 + 0xc) < 2) {
    return;
  }
  pcVar2 = *(char **)(param_1 + 0x10);
  if (*pcVar2 == '\x03') {
    iVar3 = *(int *)(pcVar2 + 8);
    FUN_0c130d20(6,0x2cbf8524,0x2cbf71b0,0x2cd42d18,iVar3);
    pcVar2 = *(char **)(param_1 + 0x10);
    if (pcVar2[0x10] == '\x02') goto LAB_0c5e1a1c;
  }
  else {
    if (pcVar2[0x10] != '\x02') goto LAB_0c5e1936;
    iVar3 = 0;
LAB_0c5e1a1c:
    uVar1 = FUN_0c67e40c(*(undefined4 *)(pcVar2 + 0x18),*(undefined4 *)(pcVar2 + 0x1c));
    FUN_0c130d20(6,0x2cbf8538,0x2cbf71b0,0x2cd42d18,uVar1);
  }
  if (iVar3 != 0) {
    iStack_1c = 0;
    iStack_18 = 0;
    iStack_14 = 0;
    xcE(iVar3,0x2cbf8554,&iStack_1c,&iStack_18,&iStack_14);
    if (iStack_1c != 6) {
      return;
    }
    if (iStack_18 == 2) {
      if (iStack_14 != 1) {
        return;
      }
      FUN_0c5e15d4(0,4);
      if (iStack_1c != 6) {
        return;
      }
    }
    if (iStack_18 == 3) {
      if (iStack_14 != 1) {
        return;
      }
      FUN_0c5e15d4(1,4);
      if (iStack_1c != 6) {
        return;
      }
    }
    if (iStack_18 == 4) {
      if (iStack_14 != 1) {
        return;
      }
      FUN_0c5e15d4(2);
      if (iStack_1c != 6) {
        return;
      }
    }
    if (iStack_18 == 6) {
      if (iStack_14 != 1) {
        return;
      }
      FUN_0c5e15d4(3,4);
      if (iStack_1c != 6) {
        return;
      }
    }
    if (iStack_18 == 5) {
      if (iStack_14 != 1) {
        return;
      }
      FUN_0c5e15d4(4);
      if (iStack_1c != 6) {
        return;
      }
    }
    if (iStack_18 == 8) {
      if (iStack_14 != 9) {
        return;
      }
      FUN_0c5e15d4(5,4);
      if (iStack_1c != 6) {
        return;
      }
    }
    if (iStack_18 != 10) {
      return;
    }
    if (iStack_14 != 9) {
      return;
    }
    FUN_0c5e15d4(6,4);
    return;
  }
LAB_0c5e1936:
  FUN_0c130d20(4,0x2cbf8504,0x2cbf71b0,0x2cd42d18);
  return;
}


