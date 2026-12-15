// FUN_0cb6519c @ 0xcb6519c  (thumb)

void FUN_0cb6519c(int param_1,int param_2,char *param_3,char *param_4,undefined2 param_5)

{
  bool bVar1;
  char *pcVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  char cVar6;
  int iStack_34;
  char *apcStack_2c [2];
  
  if (param_2 != 0) {
    cVar6 = '\0';
    bVar1 = false;
    apcStack_2c[0] = param_3;
    while (apcStack_2c[0] < param_4) {
      while( true ) {
        pcVar2 = apcStack_2c[0];
        uVar3 = func_0x0cbbb1f8(param_2);
        uVar3 = func_0x0cbbb0f0(param_2,0x5b,uVar3);
        iVar4 = FUN_0cb71e60();
        if (iVar4 == 0xff) {
          FUN_0ca4ee80(param_1,0x2cd1dd40);
          cVar6 = *pcVar2;
          uVar5 = func_0x0cbbb1f8(uVar3);
          iVar4 = func_0x0cbbb0f0(uVar3,0x2c,uVar5);
          iStack_34 = iVar4 + 1;
          iVar4 = func_0x0cbbb1f8(param_1);
          FUN_0ca468b8(iVar4 + param_1,0x2cce93bc,cVar6);
          if (cVar6 != '\0') {
            cVar6 = cVar6 + -1;
          }
          apcStack_2c[0] = pcVar2 + 1;
          FUN_0ca4ee80(param_1,0x2cbefbd8);
          FUN_0cb5fb40(param_1,0,1);
          iVar4 = func_0x0cbbb1f8(param_1);
          FUN_0ca468b8(iVar4 + param_1,0x2cd1dd4c,cVar6);
          bVar1 = true;
        }
        else {
          if (bVar1) {
            FUN_0cb5fb40(param_1,1,0);
          }
          FUN_0cb63f28(param_1,param_2,uVar3,apcStack_2c,param_4,param_5);
        }
        uVar5 = func_0x0cbbb1f8(uVar3);
        param_2 = func_0x0cbbb0f0(uVar3,0x2c,uVar5);
        if (param_2 == 0) break;
        param_2 = param_2 + 1;
        if (param_4 <= apcStack_2c[0]) {
          return;
        }
      }
      if (cVar6 == '\0') {
        return;
      }
      FUN_0cb5fb40(param_1,0,0);
      iVar4 = func_0x0cbbb1f8(param_1);
      cVar6 = cVar6 + -1;
      FUN_0ca468b8(iVar4 + param_1,0x2cd1dd4c,cVar6);
      param_2 = iStack_34;
      if (iStack_34 == 0) {
        return;
      }
    }
  }
  return;
}


