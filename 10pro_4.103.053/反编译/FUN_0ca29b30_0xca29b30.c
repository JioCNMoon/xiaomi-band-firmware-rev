// FUN_0ca29b30 @ 0xca29b30  (thumb)

int FUN_0ca29b30(char *param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  code *pcVar3;
  int iVar4;
  char *pcStack_3c;
  int iStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  int iStack_28;
  undefined1 uStack_24;
  
  if (param_1 == (char *)0x0) {
    iVar4 = 0xe;
    iVar1 = -0xe;
    param_1 = (char *)0x2cbe70b8;
  }
  else {
    if (param_2 != 0) {
      if (*param_1 == '\0') {
LAB_0ca29c20:
        iVar4 = 2;
      }
      else {
        iStack_38 = 0;
        uStack_34 = 0;
        uStack_30 = 0;
        uStack_2c = 0;
        iStack_28 = 0;
        uStack_24 = 1;
        pcStack_3c = param_1;
        iVar1 = FUN_0ca0fa00(&pcStack_3c);
        iVar4 = iStack_38;
        if (iVar1 < 0) {
          if (iStack_28 != 0) {
            FUN_0ca42c48();
          }
LAB_0ca29bc8:
          if (iVar1 == -2) goto LAB_0ca29c20;
          if (iVar1 != -0x14) {
            iVar4 = -iVar1;
            goto LAB_0ca29bd6;
          }
        }
        else {
          if (iStack_38 != 0) {
            if ((*(ushort *)(iStack_38 + 0x10) & 0xf) == 3) {
              if ((*(int *)(iStack_38 + 0x14) == 0) ||
                 (pcVar3 = *(code **)(*(int *)(iStack_38 + 0x14) + 0x68), pcVar3 == (code *)0x0)) {
                FUN_0ca10174(iStack_38);
                if (iStack_28 != 0) {
                  FUN_0ca42c48();
                }
                iVar4 = 0x26;
                iVar1 = -0x26;
                goto LAB_0ca29bd6;
              }
              iVar1 = (*pcVar3)(iStack_38,uStack_2c,param_2);
            }
            else {
              iVar1 = FUN_0ca29914(iStack_38,param_2,1);
            }
            FUN_0ca10174(iVar4);
            if (iStack_28 != 0) {
              FUN_0ca42c48();
            }
            if (-1 < iVar1) {
              return iVar1;
            }
            goto LAB_0ca29bc8;
          }
          FUN_0ca3dfe4(0x2ccfa028,0x6b,0);
        }
        iVar4 = 0x14;
      }
      goto LAB_0ca29bea;
    }
    iVar4 = 0xe;
    iVar1 = -0xe;
  }
LAB_0ca29bd6:
  FUN_0ca4ef40(0xa03,0,0x2ccfa048,0x2ce27350,iVar1,param_1,param_2);
LAB_0ca29bea:
  piVar2 = (int *)FUN_0ca40254();
  *piVar2 = iVar4;
  return -1;
}


