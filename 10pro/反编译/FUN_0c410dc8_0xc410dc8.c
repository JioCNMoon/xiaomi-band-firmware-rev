// FUN_0c410dc8 @ 0xc410dc8  (thumb)

void FUN_0c410dc8(int param_1,int *param_2,int param_3,int param_4)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  piVar2 = (int *)(param_1 + 0x34);
  do {
    piVar2 = piVar2 + 1;
    iVar1 = *piVar2;
    if (iVar1 != 0) {
      func_0x0c4c7bc0(iVar1,param_3 + *(int *)(iVar1 + 0x44) / 2,
                      param_4 + *(int *)(iVar1 + 0x48) / 2);
    }
  } while (piVar2 != (int *)(param_1 + 0x4c));
  piVar5 = param_2 + 3;
  piVar2 = (int *)(param_1 + 0x54);
  piVar3 = param_2;
  do {
    while( true ) {
      piVar2 = piVar2 + 1;
      uStack_30 = 0;
      uStack_2c = 0;
      if (*piVar2 == 0) break;
      func_0x0c4c7e30(*piVar2,&uStack_30);
      piVar4 = piVar3 + 1;
      func_0x0c4c9188(*piVar2,7,*piVar3 + param_3,param_4);
      func_0x0c4c7bc0(*piVar2,uStack_30,uStack_2c);
      piVar3 = piVar4;
      if (piVar4 == piVar5) goto LAB_0c410e48;
    }
    piVar3 = piVar3 + 1;
  } while (piVar3 != piVar5);
LAB_0c410e48:
  piVar2 = (int *)(param_1 + 0x60);
  do {
    while( true ) {
      piVar2 = piVar2 + 1;
      uStack_30 = 0;
      uStack_2c = 0;
      if (*piVar2 == 0) break;
      func_0x0c4c7e30(*piVar2,&uStack_30);
      piVar3 = param_2 + 1;
      func_0x0c4c9188(*piVar2,7,*param_2 + param_3,param_4);
      func_0x0c4c7bc0(*piVar2,uStack_30,uStack_2c);
      param_2 = piVar3;
      if (piVar3 == piVar5) goto LAB_0c410e86;
    }
    param_2 = param_2 + 1;
  } while (param_2 != piVar5);
LAB_0c410e86:
  func_0x0c4c7ab8(param_1);
  return;
}


