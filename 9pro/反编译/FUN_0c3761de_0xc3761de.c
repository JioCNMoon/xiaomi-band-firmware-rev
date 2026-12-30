// FUN_0c3761de @ 0xc3761de  (thumb)

void FUN_0c3761de(int param_1,undefined4 param_2,int param_3,int *param_4,undefined4 param_5,
                 undefined4 param_6,int *param_7,int param_8,int param_9,int param_10,
                 undefined1 param_11)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  undefined8 uVar4;
  int iStack_50;
  int *piStack_4c;
  int *piStack_48;
  int iStack_44;
  int iStack_40;
  int iStack_3c;
  int iStack_38;
  int *piStack_34;
  int *piStack_30;
  int iStack_2c;
  int iStack_28;
  int iStack_24;
  int iStack_20;
  int iStack_1c;
  
  piStack_48 = param_7;
  iStack_44 = param_8;
  iStack_40 = param_9;
  iStack_3c = param_10;
  piStack_30 = param_7;
  iStack_2c = param_8;
  iStack_28 = param_9;
  iStack_24 = param_10;
  piVar2 = *(int **)(param_1 + 8);
  if (piVar2 < *(int **)(param_1 + 0xc)) {
    if (piVar2 != (int *)0x0) {
      iStack_20 = CONCAT31(iStack_20._1_3_,param_11);
      *piVar2 = param_3;
      piVar2[1] = (int)param_4;
      piVar2[2] = (int)param_7;
      piVar2[3] = param_8;
      piVar2[4] = param_9;
      piVar2[5] = param_10;
      piVar2[6] = iStack_20;
      piVar2[7] = iStack_1c;
    }
    *(int **)(param_1 + 8) = piVar2 + 8;
  }
  else {
    iVar3 = *(int *)(param_1 + 4);
    uVar1 = ((int)piVar2 - iVar3 >> 5) + 1;
    uVar4 = CONCAT44(*(int **)(param_1 + 0xc),uVar1);
    param_5 = param_3;
    param_6 = param_4;
    iStack_50 = param_3;
    piStack_4c = param_4;
    iStack_38 = param_3;
    piStack_34 = param_4;
    if (0x7ffffff < uVar1) {
      uVar4 = FUN_0c064b80();
    }
    uVar1 = (int)((ulonglong)uVar4 >> 0x20) - iVar3;
    if (uVar1 < 0x7fffffc1) {
      uVar1 = ((int)uVar1 >> 5) << 1;
      if (uVar1 < (uint)uVar4) {
        uVar1 = (uint)uVar4;
      }
    }
    else {
      uVar1 = 0x7ffffff;
    }
    FUN_0c471028(&iStack_50,uVar1);
    if (piStack_48 != (int *)0x0) {
      iStack_20 = CONCAT31(iStack_20._1_3_,param_11);
      *piStack_48 = iStack_38;
      piStack_48[1] = (int)piStack_34;
      piStack_48[2] = (int)piStack_30;
      piStack_48[3] = iStack_2c;
      piStack_48[4] = iStack_28;
      piStack_48[5] = iStack_24;
      piStack_48[6] = iStack_20;
      piStack_48[7] = iStack_1c;
    }
    piStack_48 = piStack_48 + 8;
    FUN_0c187582(param_1 + 4,&iStack_50);
    for (; piStack_4c != piStack_48; piStack_48 = piStack_48 + -8) {
    }
    if (iStack_50 != 0) {
      FUN_0c4908d4(iStack_50,iStack_44 - iStack_50);
    }
  }
  return;
}


