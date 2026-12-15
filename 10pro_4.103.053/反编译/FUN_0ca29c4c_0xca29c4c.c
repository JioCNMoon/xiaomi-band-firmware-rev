// FUN_0ca29c4c @ 0xca29c4c  (thumb)

int FUN_0ca29c4c(char *param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  char *pcStack_34;
  int iStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  int iStack_20;
  undefined1 uStack_1c;
  
  if ((param_1 == (char *)0x0) || (param_2 == 0)) {
    return -0xe;
  }
  if (*param_1 == '\0') {
LAB_0ca29cfa:
    iVar2 = -2;
  }
  else {
    iStack_30 = 0;
    uStack_2c = 0;
    uStack_28 = 0;
    uStack_24 = 0;
    iStack_20 = 0;
    uStack_1c = 1;
    pcStack_34 = param_1;
    iVar2 = FUN_0ca0fa00(&pcStack_34);
    iVar1 = iStack_30;
    if (-1 < iVar2) {
      if (iStack_30 == 0) {
        FUN_0ca3dfe4(0x2ccfa028,0x6b,0);
        goto LAB_0ca29cfa;
      }
      if ((*(ushort *)(iStack_30 + 0x10) & 0xf) == 3) {
        iVar2 = *(int *)(iStack_30 + 0x14);
        if (param_3 == 0) {
          if (iVar2 != 0) {
            if (*(code **)(iVar2 + 0x80) == (code *)0x0) goto LAB_0ca29cda;
            iVar2 = (**(code **)(iVar2 + 0x80))(iStack_30,uStack_24,param_2);
            goto LAB_0ca29cc0;
          }
        }
        else if (iVar2 != 0) {
LAB_0ca29cda:
          if (*(code **)(iVar2 + 0x68) != (code *)0x0) {
            iVar2 = (**(code **)(iVar2 + 0x68))(iStack_30,uStack_24,param_2);
            goto LAB_0ca29cc0;
          }
        }
        iVar2 = -0x26;
      }
      else {
        iVar2 = FUN_0ca29914(iStack_30,param_2,param_3);
      }
LAB_0ca29cc0:
      FUN_0ca10174(iVar1);
    }
    if (iStack_20 != 0) {
      FUN_0ca42c48();
    }
  }
  return iVar2;
}


