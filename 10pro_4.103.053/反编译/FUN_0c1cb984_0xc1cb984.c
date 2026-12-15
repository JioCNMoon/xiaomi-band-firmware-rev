// FUN_0c1cb984 @ 0xc1cb984  (thumb)

int FUN_0c1cb984(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint auStack_2c [2];
  
  iVar4 = 0;
  auStack_2c[0] = 0;
  if (param_4 == 0) {
    FUN_0ca4ef40(6,0,0x2cbc4fa8);
    iVar4 = -1;
  }
  else {
    iVar1 = FUN_0c54c5f8(*(undefined4 *)(param_4 * 8 + 0x2cd772f8),auStack_2c);
    iVar5 = *(int *)(param_4 * 8 + 0x2cd772f4);
    FUN_0ca4ef40(7,0,0x2cbc4fcc,iVar5,auStack_2c[0]);
    if (iVar1 < 0) {
      FUN_0ca4ef40(3,0,0x2cbc4ffc,param_4,iVar1);
      return iVar1;
    }
    iVar1 = FUN_0ca57fd4(0x7f);
    if (iVar1 != 0) {
      FUN_0c351bf8(iVar5,auStack_2c[0] & 0xffff,iVar1);
      FUN_0ca57f88(iVar1);
      iVar1 = *(int *)((param_3 * 5 + param_4) * 4 + 0x2cd7731c);
      if (iVar5 == 0) {
        iVar3 = 0;
      }
      else if (param_1 == 0) {
        iVar3 = 0;
      }
      else {
        iVar2 = FUN_0ca57fd4(0x7f);
        if (iVar2 == 0) {
          FUN_0ca4ef40(3,0,0x2cbc5024);
          iVar3 = -0xc;
LAB_0c1cba84:
          FUN_0ca4ef40(3,0,0x2cbc5078,param_4);
          return iVar3;
        }
        if (param_2 < 1) {
          iVar3 = 0;
        }
        else {
          param_1 = param_1 + 6;
          do {
            iVar4 = iVar4 + 1;
            FUN_0ca46938(iVar2,0x7f,0x2cbc5044,iVar5,*(undefined1 *)(param_1 + -1),
                         *(undefined1 *)(param_1 + -2),*(undefined1 *)(param_1 + -3),
                         *(undefined1 *)(param_1 + -4),*(undefined1 *)(param_1 + -5),
                         *(undefined1 *)(param_1 + -6));
            iVar3 = FUN_0c54bd98(iVar2,param_1,iVar1 + -6,0);
            param_1 = param_1 + iVar1;
            if (iVar3 < 0) {
              FUN_0ca4ef40(3,0,0x2cbc5064,iVar2);
              FUN_0ca57f88(iVar2);
              goto LAB_0c1cba84;
            }
          } while (param_2 != iVar4);
        }
        FUN_0c54c278();
        FUN_0ca57f88(iVar2);
      }
      FUN_0ca4ef40(7,0,0x2cbc50a4,iVar5);
      return iVar3;
    }
    FUN_0ca4ef40(3,0,0x2cbc5024);
    iVar4 = -0xc;
  }
  return iVar4;
}


