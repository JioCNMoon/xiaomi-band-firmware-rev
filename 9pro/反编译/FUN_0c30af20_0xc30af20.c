// FUN_0c30af20 @ 0xc30af20  (thumb)

int FUN_0c30af20(int param_1,char *param_2,undefined4 *param_3,int param_4,undefined4 *param_5,
                undefined4 *param_6)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined1 extraout_r1;
  char *pcVar6;
  char *pcVar7;
  undefined8 uVar8;
  char *pcStack_12c;
  undefined1 auStack_128 [260];
  
  if (param_4 < 6) {
    pcVar6 = param_2;
    if (((param_1 == 0) &&
        (iVar4 = FUN_0c307788(param_2,&pcStack_12c), pcVar6 = pcStack_12c, iVar4 != 0)) &&
       (*(int *)(iVar4 + 0xe4) != 0)) {
      param_1 = *(int *)(iVar4 + 0xda4);
    }
    do {
      while( true ) {
        do {
          pcStack_12c = pcVar6;
          if (param_1 == 0) {
            return 0;
          }
          bVar2 = false;
          pcVar6 = pcStack_12c;
          while( true ) {
            uVar8 = FUN_0c306f78(*pcVar6,pcVar6 + 1);
            if ((int)uVar8 == 0) break;
            bVar2 = true;
            pcVar6 = (char *)((ulonglong)uVar8 >> 0x20);
          }
          if (bVar2) {
            pcStack_12c = pcVar6;
          }
          bVar2 = false;
          *param_3 = pcVar6;
          iVar4 = 0;
          pcVar6 = pcStack_12c;
          while( true ) {
            pcVar7 = pcVar6 + 1;
            if (*pcVar6 == '\0') {
              return param_1;
            }
            iVar3 = FUN_0c306f78(*pcVar6);
            if (iVar3 != 0) break;
            iVar3 = iVar4;
            if (iVar4 < 0xff) {
              auStack_128[iVar4] = extraout_r1;
              iVar3 = iVar4 + 1;
            }
            bVar2 = true;
            bVar1 = iVar4 < 0xff;
            iVar4 = iVar3;
            pcVar6 = pcVar7;
            if (bVar1) {
              auStack_128[iVar3] = 0;
            }
          }
          if (bVar2) {
            pcStack_12c = pcVar6;
          }
          iVar4 = func_0x0c434c78(auStack_128,0x2c62b00f);
          pcVar6 = pcStack_12c;
        } while (iVar4 == 0);
        iVar4 = func_0x0c434c78(auStack_128,0x2c6f6a08);
        if (iVar4 != 0) break;
        param_1 = *(int *)(param_1 + 0x1c);
        pcVar6 = pcStack_12c;
      }
      uVar5 = FUN_0c30abe4(param_1,auStack_128);
      param_1 = FUN_0c30aeb8(uVar5,param_4,param_6);
      pcVar6 = pcStack_12c;
    } while ((param_1 == 0) || (*(int *)(param_1 + 0x78) == 3));
    if (param_5 != (undefined4 *)0x0) {
      *param_5 = 1;
    }
  }
  else if (param_6 != (undefined4 *)0x0) {
    *param_6 = 1;
  }
  return 0;
}


