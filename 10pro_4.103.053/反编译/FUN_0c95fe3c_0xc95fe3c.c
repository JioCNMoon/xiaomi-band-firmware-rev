// FUN_0c95fe3c @ 0xc95fe3c  (thumb)

int FUN_0c95fe3c(int *param_1,undefined1 param_2,byte param_3,byte param_4)

{
  int iVar1;
  int iVar2;
  byte bStack_55;
  undefined1 uStack_54;
  byte bStack_53;
  int iStack_50;
  undefined2 uStack_4c;
  undefined2 uStack_4a;
  undefined1 *puStack_48;
  undefined4 uStack_44;
  int iStack_38;
  undefined2 uStack_34;
  undefined2 uStack_32;
  byte *pbStack_30;
  undefined4 uStack_2c;
  
  if ((param_1 == (int *)0x0) || (*param_1 == 0)) {
LAB_0c95fee4:
    iVar1 = -0x13;
  }
  else {
    iStack_50 = param_1[2];
    uStack_4c = (undefined2)param_1[1];
    pbStack_30 = &bStack_55;
    iVar2 = 3;
    uStack_4a = 0x40;
    uStack_44 = 1;
    uStack_2c = 1;
    uStack_32 = 1;
    uStack_54 = param_2;
    puStack_48 = &uStack_54;
    iStack_38 = iStack_50;
    uStack_34 = uStack_4c;
    do {
      iVar1 = FUN_0c94b950(param_1,&iStack_50,2);
      if (-1 < iVar1) {
        bStack_55 = param_4 | param_3 & bStack_55;
        if (*param_1 != 0) {
          iStack_50 = param_1[2];
          uStack_4c = (undefined2)param_1[1];
          iVar2 = 3;
          uStack_44 = 2;
          uStack_4a = 0;
          uStack_54 = param_2;
          bStack_53 = bStack_55;
          puStack_48 = &uStack_54;
          do {
            iVar1 = FUN_0c94b950(param_1,&iStack_50,1);
            if (-1 < iVar1) {
              return 0;
            }
            iVar2 = iVar2 + -1;
          } while (iVar2 != 0);
          return iVar1;
        }
        goto LAB_0c95fee4;
      }
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  return iVar1;
}


