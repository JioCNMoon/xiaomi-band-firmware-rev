// FUN_0c5e58bc @ 0xc5e58bc  (thumb)

void FUN_0c5e58bc(int param_1,int *param_2)

{
  int iVar1;
  undefined4 uVar2;
  char *pcVar3;
  int iStack_1c;
  int iStack_18;
  int iStack_14;
  
  iVar1 = FUN_0c5e14b0();
  if (iVar1 != 3) {
    FUN_0c130d20(4,0x2cbf8560,0x2cbf71b0,0x2cd430d8);
    return;
  }
  if (param_1 != 0) {
    return;
  }
  if (*param_2 != 0xe) {
    return;
  }
  if (param_2[1] != 2) {
    return;
  }
  if (param_2[2] != 8) {
    return;
  }
  if (param_2[3] < 2) {
    return;
  }
  pcVar3 = (char *)param_2[4];
  if (*pcVar3 == '\x03') {
    iVar1 = *(int *)(pcVar3 + 8);
    FUN_0c130d20(6,0x2cbf8524,0x2cbf71b0,0x2cd430d8,iVar1);
    pcVar3 = (char *)param_2[4];
    if (pcVar3[0x10] == '\x02') goto LAB_0c5e5972;
  }
  else {
    iVar1 = 0;
    if (pcVar3[0x10] != '\x02') goto LAB_0c5e58fc;
LAB_0c5e5972:
    uVar2 = FUN_0c67e40c(*(undefined4 *)(pcVar3 + 0x18),*(undefined4 *)(pcVar3 + 0x1c));
    FUN_0c130d20(6,0x2cbf8538,0x2cbf71b0,0x2cd430d8,uVar2);
  }
  if (iVar1 != 0) {
    iStack_1c = 0;
    iStack_18 = 0;
    iStack_14 = 0;
    xcE(iVar1,0x2cbf8554,&iStack_1c,&iStack_18,&iStack_14);
    if (iStack_1c != 6) {
      return;
    }
    if (iStack_18 != 3) {
      return;
    }
    if (iStack_14 == 2) {
      FUN_0c5e55a8(0);
      if (iStack_1c != 6) {
        return;
      }
      if (iStack_18 != 3) {
        return;
      }
    }
    if (iStack_14 != 4) {
      return;
    }
    FUN_0c5e566c(0);
    return;
  }
LAB_0c5e58fc:
  FUN_0c130d20(4,0x2cbf8504,0x2cbf71b0,0x2cd430d8);
  return;
}


