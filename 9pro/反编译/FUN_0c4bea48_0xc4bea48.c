// FUN_0c4bea48 @ 0xc4bea48  (thumb)

int FUN_0c4bea48(int param_1,undefined4 param_2,int param_3,int param_4,int param_5,int param_6,
                int param_7)

{
  int iVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  undefined4 uVar5;
  char *pcVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  float extraout_s14;
  undefined8 uVar9;
  longlong lVar10;
  char acStack_40 [20];
  
  FUN_0c068300(param_1,0x2c688777,param_2);
  if (param_3 == -1) {
    FUN_0c0675c0(acStack_40,0x2c6a6ff8,0x10);
  }
  else {
    FUN_0c068300(acStack_40,0x2c7aee6c,param_3);
  }
  FUN_0c0665b6(param_1,acStack_40);
  if (param_5 != 0) {
    acStack_40[0] = '\0';
    for (iVar1 = 0; iVar1 < param_5; iVar1 = iVar1 + 1) {
      if (acStack_40[0] != '\0') {
        FUN_0c0665b6(param_1,0x2c62afc6);
      }
      if (param_4 == 0) {
        iVar3 = 0;
      }
      else {
        iVar3 = *(int *)(param_4 + iVar1 * 4);
      }
      iVar2 = FUN_0c4be95c(param_3);
      FUN_0c068300(acStack_40,0x2c7af0ac,iVar2 * iVar3);
      FUN_0c0665b6(param_1,acStack_40);
    }
  }
  if (param_6 != 0) {
    acStack_40[0] = '\0';
    for (iVar1 = 0; iVar1 < param_6; iVar1 = iVar1 + 1) {
      if (acStack_40[0] != '\0') {
        FUN_0c0665b6(param_1,0x2c62afc6);
      }
      uVar5 = 0;
      if (param_4 != 0) {
        uVar5 = *(undefined4 *)(param_4 + iVar1 * 4);
      }
      if (param_3 < 0) {
        uVar9 = FUN_0c486028(uVar5);
        FUN_0c068300(acStack_40,0x2c76a68b,(int)uVar9,(int)((ulonglong)uVar9 >> 0x20));
      }
      else {
        iVar3 = FUN_0c4be95c(param_3);
        iVar3 = (int)((float)(longlong)(iVar3 * 10) * extraout_s14);
        if (iVar3 < 1) {
          iVar3 = iVar3 + -1;
        }
        else {
          iVar3 = iVar3 + 1;
        }
        FUN_0c068300(acStack_40,0x2c7af0ac,iVar3 / 10);
      }
      FUN_0c0665b6(param_1,acStack_40);
    }
  }
  if (param_7 != 0) {
    acStack_40[0] = '\0';
    for (iVar1 = 0; iVar1 < param_7; iVar1 = iVar1 + 1) {
      if (acStack_40[0] != '\0') {
        FUN_0c0665b6(param_1,0x2c62afc6);
      }
      if (param_4 == 0) {
        uVar8 = 0;
        uVar5 = 0;
      }
      else {
        puVar7 = (undefined4 *)(param_4 + iVar1 * 8);
        uVar5 = *puVar7;
        uVar8 = puVar7[1];
      }
      if (param_3 < 0) {
        FUN_0c068300(acStack_40,0x2c76a68b);
      }
      else {
        iVar3 = FUN_0c4be95c(param_3);
        uVar9 = FUN_0c486004(iVar3 * 10);
        FUN_0c4860d8((int)uVar9,(int)((ulonglong)uVar9 >> 0x20),uVar5,uVar8);
        lVar10 = FUN_0c486aa4();
        if ((int)((ulonglong)lVar10 >> 0x20) < (int)(uint)((int)lVar10 == 0)) {
          lVar10 = lVar10 + -1;
        }
        else {
          lVar10 = lVar10 + 1;
        }
        uVar5 = FUN_0c486984((int)lVar10,(int)((ulonglong)lVar10 >> 0x20),10,0);
        FUN_0c068300(acStack_40,0x2c7af0ac,uVar5);
      }
      FUN_0c0665b6(param_1,acStack_40);
    }
  }
  iVar1 = func_0x0c434888();
  pcVar4 = (char *)0x2c6dfa2f;
  pcVar6 = (char *)(param_1 + iVar1);
  while( true ) {
    pcVar4 = pcVar4 + 1;
    if (*pcVar4 == '\0') break;
    *pcVar6 = *pcVar4;
    pcVar6 = pcVar6 + 1;
  }
  *pcVar6 = '\0';
  return param_1;
}


