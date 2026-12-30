// FUN_0c65b8d8 @ 0xc65b8d8  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0c65b8d8(int param_1,char *param_2,char *param_3,short *param_4)

{
  short sVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  ushort uStack_30;
  ushort uStack_2e;
  int aiStack_2c [2];
  
  iVar4 = *(int *)(param_3 + 4);
  aiStack_2c[0] = 0;
  iVar5 = iVar4 + 5;
  iVar2 = FUN_0c65c208(iVar5,*(undefined2 *)(param_3 + 2),0x40,&uStack_30,&uStack_2e);
  if (iVar2 == 0) {
    uVar3 = (uint)uStack_30;
    if (uVar3 + uStack_2e == (uint)*(ushort *)(param_3 + 2)) {
      if (uStack_2e < 0x21) {
        param_3[2] = '\0';
        param_3[3] = '\0';
      }
      else {
        *(byte *)(iVar5 + uVar3) = *(byte *)(iVar5 + uVar3) | param_3[10];
        iVar4 = (**(code **)(param_1 + 8))
                          (uVar3 + iVar5,uStack_2e,*(undefined4 *)(param_4 + 2),*param_4,aiStack_2c,
                           120000);
        if ((iVar4 == 1) && (0 < aiStack_2c[0])) {
          *(ushort *)(param_3 + 2) = *(short *)(param_3 + 2) - (uStack_2e + uStack_30);
          sVar1 = CONCAT11(*(undefined1 *)(*(int *)(param_4 + 2) + aiStack_2c[0] + -2),
                           *(undefined1 *)(*(int *)(param_4 + 2) + aiStack_2c[0] + -1));
          *_FUN_0c65ba40 = sVar1;
          if (sVar1 == -0x7000) goto LAB_0c65b952;
          if (sVar1 == 0x6320) {
            iVar2 = 0xe4;
          }
          else {
            if (sVar1 == 0x6310) {
              aiStack_2c[0]._0_2_ = (short)aiStack_2c[0] + -2;
              *param_2 = '\a';
              goto LAB_0c65b952;
            }
            iVar2 = 3;
          }
          goto LAB_0c65b94c;
        }
        FUN_0c130d20(3,0x2cc17ba8,0x2cd4fe0c);
        *(ushort *)(param_3 + 2) = *(short *)(param_3 + 2) - (uStack_2e + uStack_30);
      }
      goto LAB_0c65b93c;
    }
    if (*param_3 == '\x05') goto LAB_0c65b962;
    if (*param_2 == *param_3) goto LAB_0c65b9e8;
LAB_0c65b922:
    if (iVar2 != 0xe4) goto LAB_0c65b952;
  }
  else {
    if (*param_3 == '\x05') {
LAB_0c65b962:
      if ((*(char *)(iVar4 + 5) == '`') ||
         ((*(char *)(iVar4 + 5) == '\x7f' && (*(char *)(iVar4 + 6) == '!')))) {
        iVar2 = 0xe5;
        goto LAB_0c65b952;
      }
    }
    else if (*param_2 == *param_3) {
LAB_0c65b9e8:
      if ((*(char *)(iVar4 + 5) == '\x7f') && (*(char *)(iVar4 + 6) == '!')) {
        iVar2 = 0;
        *param_2 = '\x03';
        goto LAB_0c65b952;
      }
    }
    else if (iVar2 != 3) goto LAB_0c65b922;
LAB_0c65b93c:
    aiStack_2c[0]._0_2_ = 2;
    iVar2 = 3;
    **(undefined1 **)(param_4 + 2) = 0x69;
    *(undefined1 *)(*(int *)(param_4 + 2) + 1) = 0x87;
  }
LAB_0c65b94c:
  *param_2 = '\b';
LAB_0c65b952:
  *param_4 = (short)aiStack_2c[0];
  uRam200e0920 = (char)iVar2;
  return iVar2;
}


