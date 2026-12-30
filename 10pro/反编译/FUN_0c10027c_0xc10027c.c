// FUN_0c10027c @ 0xc10027c  (thumb)

int FUN_0c10027c(undefined4 param_1,int *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  iVar3 = -1;
  iVar5 = 1;
  iVar2 = 0;
  iVar6 = -1;
  iVar4 = 1;
  *(undefined4 *)(param_3 + 0x18) = 0;
  *(undefined4 *)(param_3 + 0x1c) = 1;
  do {
    iVar1 = *(int *)(param_3 + 0x1c);
    if (iVar1 == -1) {
      return -2;
    }
    if (iVar3 == iVar2) {
      if (iVar6 == iVar1) goto LAB_0c10030c;
      if (iVar5 != iVar4) goto LAB_0c1002b8;
LAB_0c10032a:
      iVar4 = 1;
      iVar5 = iVar5 << 1;
      iVar3 = iVar2;
      iVar6 = iVar1;
    }
    else {
      if ((iVar6 == iVar2) && (iVar3 == iVar1)) {
LAB_0c10030c:
        FUN_0c130d20(4,0x2cb25a54,0x2ccbf38c);
        return -0x54;
      }
      if (iVar5 == iVar4) goto LAB_0c10032a;
LAB_0c1002b8:
      iVar4 = iVar4 + 1;
    }
    if ((((iVar2 == *param_2) || (param_2[1] == iVar1)) || (iVar2 == param_2[1])) ||
       (*param_2 == iVar1)) {
      return 0;
    }
    iVar2 = FUN_0c0ffa7c(param_1,param_3,param_3 + 0x18,0xffffffff,0xffffffff,0,0,0);
    if (iVar2 != 0) {
      return iVar2;
    }
    iVar2 = *(int *)(param_3 + 0x18);
    if (iVar2 == -1) {
      return -2;
    }
  } while( true );
}


