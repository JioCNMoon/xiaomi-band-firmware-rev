// FUN_0ca4eef4 @ 0xca4eef4  (thumb)

char * FUN_0ca4eef4(char *param_1,int param_2,char *param_3,undefined4 param_4)

{
  int iVar1;
  char *pcVar2;
  undefined4 unaff_r6;
  undefined4 uVar3;
  char cVar4;
  undefined8 uVar5;
  undefined4 *apuStack_3c [2];
  char *pcStack_34;
  char *pcStack_30;
  undefined4 uStack_2c;
  undefined4 *puStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  
  uStack_18 = param_4;
  if (param_1 == (char *)0x0) {
    uStack_20 = 0;
    if (param_3 != (char *)0x0) goto LAB_0ca4ef30;
  }
  else {
    if (param_2 == 0) {
      uStack_20 = FUN_0ca3dfe4(0x2ccfd5a4,0x4e,0);
      unaff_r6 = 0;
LAB_0ca4ef30:
      cVar4 = '\0';
      uVar3 = 0xca4ef3b;
      uVar5 = FUN_0ca3dfe4(0x2ccfd5a4);
      if (cVar4 != '\0') {
        pcStack_34 = param_1;
        pcStack_30 = param_3;
        uStack_2c = unaff_r6;
        puStack_28 = &uStack_18;
        uStack_24 = uVar3;
        uStack_1c = param_4;
        pcVar2 = (char *)FUN_0ca4efc4();
        if (pcVar2 != (char *)0x0) {
          apuStack_3c[0] = &uStack_1c;
          pcVar2 = (char *)FUN_0c9fbb04((int)uVar5,(int)((ulonglong)uVar5 >> 0x20),uStack_20,
                                        apuStack_3c);
        }
        return pcVar2;
      }
      iVar1 = func_0x0cbbb1f8();
      cVar4 = *param_1;
      pcVar2 = param_3 + iVar1;
      while (cVar4 != '\0') {
        *pcVar2 = cVar4;
        param_1 = param_1 + 1;
        pcVar2 = pcVar2 + 1;
        cVar4 = *param_1;
      }
      *pcVar2 = '\0';
      return param_3;
    }
    if (0 < (int)param_3) {
      do {
        iVar1 = func_0x0cbbb310(param_2,*(undefined4 *)param_1);
        if (iVar1 == 0) {
          return param_1;
        }
        param_3 = param_3 + -1;
        param_1 = param_1 + 8;
      } while (param_3 != (char *)0x0);
    }
  }
  return (char *)0x0;
}


