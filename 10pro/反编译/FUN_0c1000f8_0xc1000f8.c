// FUN_0c1000f8 @ 0xc1000f8  (thumb)

int FUN_0c1000f8(undefined4 param_1,undefined4 *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iStack_40;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  iVar6 = 1;
  *(undefined4 *)(param_3 + 0x18) = 0;
  *(undefined4 *)(param_3 + 0x1c) = 1;
  iStack_40 = 0;
  iVar2 = 1;
  iVar3 = iStack_40;
  do {
    iStack_40 = iVar3;
    iVar5 = iVar2;
    iVar4 = 1;
    iVar6 = iVar6 << 1;
    while( true ) {
      uStack_2c = param_2[1];
      uStack_30 = *param_2;
      uStack_34 = param_1;
      iVar2 = FUN_0c0ffa7c(param_1,param_3,param_3 + 0x18,0x7ff003ff,0x20000008,0,&UNK_0c1be379,
                           &uStack_34);
      if ((iVar2 != 0) && (iVar2 != -2)) {
        return iVar2;
      }
      iVar3 = *(int *)(param_3 + 0x18);
      if ((iVar3 == -1) || (iVar2 = *(int *)(param_3 + 0x1c), iVar2 == -1)) {
        return -2;
      }
      iVar1 = iVar5;
      if (((iStack_40 == iVar3) || (iVar1 = iStack_40, iVar5 == iVar3)) && (iVar1 == iVar2)) {
        FUN_0c130d20(4,0x2cb25a54,0x2ccbf3cc);
        return -0x54;
      }
      if (iVar6 == iVar4) break;
      iVar4 = iVar4 + 1;
    }
  } while( true );
}


