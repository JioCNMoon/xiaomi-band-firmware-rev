//  @ 0xc2711a0  (thumb)

void FUN_0c2711a0(int param_1)

{
  uint uVar1;
  uint uVar2;
  int *piVar3;
  int iStack_30;
  int iStack_2c;
  int iStack_28;
  int iStack_24;
  int iStack_20;
  int iStack_1c;
  int iStack_18;
  int iStack_14;
  
  piVar3 = *(int **)(param_1 + 0xc);
  iStack_30 = *piVar3;
  iStack_2c = piVar3[1];
  iStack_28 = piVar3[2];
  iStack_24 = piVar3[3];
  iStack_20 = piVar3[4];
  iStack_1c = piVar3[5];
  iStack_18 = piVar3[6];
  iStack_14 = piVar3[7];
  if (iStack_30 == 10) {
    uVar2 = 2;
  }
  else if (iStack_30 == 0x11) {
    uVar2 = 4;
  }
  else {
    if (iStack_30 != 9) goto LAB_0c2711d8;
    uVar2 = 1;
  }
  uVar1 = func_0x0c41d95c(0x2c6b998f,0);
  func_0x0c417d64(0x2c6b998f,uVar1 | uVar2);
LAB_0c2711d8:
  func_0x0c25b500(0xe,&iStack_30);
  func_0x0c42a210();
  return;
}


