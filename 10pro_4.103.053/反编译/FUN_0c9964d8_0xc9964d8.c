// FUN_0c9964d8 @ 0xc9964d8  (thumb)

int FUN_0c9964d8(int param_1,char *param_2,char *param_3,short *param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  ushort uStack_30;
  ushort uStack_2e;
  int aiStack_2c [2];
  
  iVar3 = *(int *)(param_3 + 4);
  aiStack_2c[0] = 0;
  iVar4 = iVar3 + 5;
  iVar1 = FUN_0c996e3c(iVar4,*(undefined2 *)(param_3 + 2),0x40,&uStack_30,&uStack_2e);
  if (iVar1 == 0) {
    uVar2 = (uint)uStack_30;
    if (uVar2 + uStack_2e == (uint)*(ushort *)(param_3 + 2)) {
      if (uStack_2e < 0x21) {
        param_3[2] = '\0';
        param_3[3] = '\0';
      }
      else {
        *(byte *)(iVar4 + uVar2) = *(byte *)(iVar4 + uVar2) | param_3[10];
        iVar3 = (**(code **)(param_1 + 8))
                          (uVar2 + iVar4,uStack_2e,*(undefined4 *)(param_4 + 2),*param_4,aiStack_2c,
                           120000);
        if ((iVar3 == 1) && (0 < aiStack_2c[0])) {
          *(ushort *)(param_3 + 2) = *(short *)(param_3 + 2) - (uStack_2e + uStack_30);
          sRam2011e230 = CONCAT11(*(undefined1 *)(*(int *)(param_4 + 2) + aiStack_2c[0] + -2),
                                  *(undefined1 *)(*(int *)(param_4 + 2) + aiStack_2c[0] + -1));
          if (sRam2011e230 == -0x7000) goto LAB_0c996552;
          if (sRam2011e230 == 0x6320) {
            iVar1 = 0xe4;
          }
          else {
            if (sRam2011e230 == 0x6310) {
              aiStack_2c[0]._0_2_ = (short)aiStack_2c[0] + -2;
              *param_2 = '\a';
              goto LAB_0c996552;
            }
            iVar1 = 3;
          }
          goto LAB_0c99654c;
        }
        FUN_0ca4ef40(3,0,0x2ccf1ef4,0x2ce11e64,3);
        *(ushort *)(param_3 + 2) = *(short *)(param_3 + 2) - (uStack_2e + uStack_30);
      }
      goto LAB_0c99653c;
    }
    if (*param_3 == '\x05') goto LAB_0c996562;
    if (*param_2 == *param_3) goto LAB_0c9965e8;
LAB_0c996522:
    if (iVar1 != 0xe4) goto LAB_0c996552;
  }
  else {
    if (*param_3 == '\x05') {
LAB_0c996562:
      if ((*(char *)(iVar3 + 5) == '`') ||
         ((*(char *)(iVar3 + 5) == '\x7f' && (*(char *)(iVar3 + 6) == '!')))) {
        iVar1 = 0xe5;
        goto LAB_0c996552;
      }
    }
    else if (*param_2 == *param_3) {
LAB_0c9965e8:
      if ((*(char *)(iVar3 + 5) == '\x7f') && (*(char *)(iVar3 + 6) == '!')) {
        iVar1 = 0;
        *param_2 = '\x03';
        goto LAB_0c996552;
      }
    }
    else if (iVar1 != 3) goto LAB_0c996522;
LAB_0c99653c:
    aiStack_2c[0]._0_2_ = 2;
    iVar1 = 3;
    **(undefined1 **)(param_4 + 2) = 0x69;
    *(undefined1 *)(*(int *)(param_4 + 2) + 1) = 0x87;
  }
LAB_0c99654c:
  *param_2 = '\b';
LAB_0c996552:
  *param_4 = (short)aiStack_2c[0];
  uRam200ec184 = (char)iVar1;
  return iVar1;
}


