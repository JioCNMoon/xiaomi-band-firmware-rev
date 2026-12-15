// FUN_0ca29d0c @ 0xca29d0c  (thumb)

int FUN_0ca29d0c(char *param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  char *pcStack_3c;
  int iStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  int iStack_28;
  undefined1 uStack_24;
  
  if (param_1 == (char *)0x0) {
    iVar3 = 0xe;
    iVar1 = -0xe;
    param_1 = (char *)0x2cbe70b8;
  }
  else {
    if (param_2 != 0) {
      if (*param_1 != '\0') {
        iStack_38 = 0;
        uStack_34 = 0;
        uStack_30 = 0;
        uStack_2c = 0;
        iStack_28 = 0;
        uStack_24 = 1;
        pcStack_3c = param_1;
        iVar1 = FUN_0ca0fa00(&pcStack_3c);
        iVar3 = iStack_38;
        if (iVar1 < 0) {
          if (iStack_28 != 0) {
            FUN_0ca42c48();
          }
        }
        else {
          if (iStack_38 == 0) {
            FUN_0ca3dfe4(0x2ccfa028,0x6b,0);
            goto LAB_0ca29e00;
          }
          if ((*(ushort *)(iStack_38 + 0x10) & 0xf) == 3) {
            iVar1 = *(int *)(iStack_38 + 0x14);
            if (iVar1 == 0) {
LAB_0ca29dc2:
              FUN_0ca10174(iStack_38);
              if (iStack_28 != 0) {
                FUN_0ca42c48();
              }
              iVar3 = 0x26;
              iVar1 = -0x26;
              goto LAB_0ca29dd6;
            }
            if (*(code **)(iVar1 + 0x80) == (code *)0x0) {
              if (*(code **)(iVar1 + 0x68) == (code *)0x0) goto LAB_0ca29dc2;
              iVar1 = (**(code **)(iVar1 + 0x68))(iStack_38,uStack_2c,param_2);
            }
            else {
              iVar1 = (**(code **)(iVar1 + 0x80))(iStack_38,uStack_2c,param_2);
            }
          }
          else {
            iVar1 = FUN_0ca29914(iStack_38,param_2,0);
          }
          FUN_0ca10174(iVar3);
          if (iStack_28 != 0) {
            FUN_0ca42c48();
          }
          if (-1 < iVar1) {
            return iVar1;
          }
        }
        if (iVar1 != -2) {
          if (iVar1 == -0x14) {
            iVar3 = 0x14;
            goto LAB_0ca29dea;
          }
          iVar3 = -iVar1;
          goto LAB_0ca29dd6;
        }
      }
LAB_0ca29e00:
      iVar3 = 2;
      goto LAB_0ca29dea;
    }
    iVar3 = 0xe;
    iVar1 = -0xe;
  }
LAB_0ca29dd6:
  FUN_0ca4ef40(0xa03,0,0x2ccfa078,0x2ce27348,iVar1,param_1,param_2);
LAB_0ca29dea:
  piVar2 = (int *)FUN_0ca40254();
  *piVar2 = iVar3;
  return -1;
}


