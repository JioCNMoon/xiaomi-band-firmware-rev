// FUN_0c3761dc @ 0xc3761dc  (thumb)

void FUN_0c3761dc(int param_1,undefined4 param_2,int param_3,int *param_4,int *param_5,int param_6,
                 int param_7,int param_8,undefined1 param_9)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  undefined8 uVar4;
  int iStack_58;
  int *piStack_54;
  int *piStack_50;
  int iStack_4c;
  int iStack_48;
  int iStack_44;
  int iStack_40;
  int *piStack_3c;
  int *piStack_38;
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  int iStack_28;
  int iStack_24;
  
  piStack_50 = param_5;
  iStack_4c = param_6;
  iStack_48 = param_7;
  iStack_44 = param_8;
  piStack_38 = param_5;
  iStack_34 = param_6;
  iStack_30 = param_7;
  iStack_2c = param_8;
  piVar2 = *(int **)(param_1 + 8);
  if (piVar2 < *(int **)(param_1 + 0xc)) {
    if (piVar2 != (int *)0x0) {
      iStack_28 = CONCAT31(iStack_28._1_3_,param_9);
      *piVar2 = param_3;
      piVar2[1] = (int)param_4;
      piVar2[2] = (int)param_5;
      piVar2[3] = param_6;
      piVar2[4] = param_7;
      piVar2[5] = param_8;
      piVar2[6] = iStack_28;
      piVar2[7] = iStack_24;
    }
    *(int **)(param_1 + 8) = piVar2 + 8;
  }
  else {
    iVar3 = *(int *)(param_1 + 4);
    uVar1 = ((int)piVar2 - iVar3 >> 5) + 1;
    uVar4 = CONCAT44(*(int **)(param_1 + 0xc),uVar1);
    iStack_58 = param_3;
    piStack_54 = param_4;
    iStack_40 = param_3;
    piStack_3c = param_4;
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
    FUN_0c471028(&iStack_58,uVar1);
    if (piStack_50 != (int *)0x0) {
      iStack_28 = CONCAT31(iStack_28._1_3_,param_9);
      *piStack_50 = iStack_40;
      piStack_50[1] = (int)piStack_3c;
      piStack_50[2] = (int)piStack_38;
      piStack_50[3] = iStack_34;
      piStack_50[4] = iStack_30;
      piStack_50[5] = iStack_2c;
      piStack_50[6] = iStack_28;
      piStack_50[7] = iStack_24;
    }
    piStack_50 = piStack_50 + 8;
    FUN_0c187582(param_1 + 4,&iStack_58);
    for (; piStack_54 != piStack_50; piStack_50 = piStack_50 + -8) {
    }
    if (iStack_58 != 0) {
      FUN_0c4908d4(iStack_58,iStack_4c - iStack_58);
    }
  }
  return;
}


