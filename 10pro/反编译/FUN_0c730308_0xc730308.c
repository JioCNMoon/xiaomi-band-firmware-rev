// FUN_0c730308 @ 0xc730308  (thumb)

void FUN_0c730308(int param_1,int param_2,char *param_3,char *param_4,undefined2 param_5)

{
  bool bVar1;
  undefined2 uVar2;
  undefined1 uVar3;
  char *pcVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  char cVar9;
  int iStack_34;
  char *apcStack_2c [2];
  
  if (param_2 != 0) {
    cVar9 = '\0';
    bVar1 = false;
    apcStack_2c[0] = param_3;
    while (apcStack_2c[0] < param_4) {
      while( true ) {
        pcVar4 = apcStack_2c[0];
        uVar5 = func_0x0c4c85b0(param_2);
        uVar5 = func_0x0c4c8538(param_2,0x5b,uVar5);
        iVar6 = FUN_0c73de04();
        if (iVar6 == 0xff) {
          iVar6 = func_0x0c4c85b0(param_1);
          uVar7 = uRam2cc2c07c;
          *(undefined4 *)(param_1 + iVar6) = uRam2cc2c078;
          uVar3 = uRam2cc2c082;
          uVar2 = uRam2cc2c080;
          iVar8 = param_1 + iVar6;
          *(undefined4 *)(iVar8 + 4) = uVar7;
          *(undefined2 *)(iVar8 + 8) = uVar2;
          *(undefined1 *)(iVar8 + 10) = uVar3;
          uVar7 = func_0x0c4c85b0(uVar5);
          iVar8 = func_0x0c4c8538(uVar5,0x2c,uVar7);
          cVar9 = *pcVar4;
          iStack_34 = iVar8 + 1;
          FUN_0c12a83c(iVar6 + 10 + param_1,0x2cc1736c,cVar9);
          if (cVar9 != '\0') {
            cVar9 = cVar9 + -1;
          }
          apcStack_2c[0] = pcVar4 + 1;
          iVar6 = func_0x0c4c85b0(param_1);
          *(undefined2 *)(param_1 + iVar6) = uRam2cb484ac;
          FUN_0c72ab4c(param_1,0,1);
          iVar6 = func_0x0c4c85b0(param_1);
          FUN_0c12a83c(iVar6 + param_1,0x2cc2c084,cVar9);
          bVar1 = true;
        }
        else {
          if (bVar1) {
            FUN_0c72ab4c(param_1,1,0);
          }
          FUN_0c72f218(param_1,param_2,uVar5,apcStack_2c,param_4,param_5);
        }
        uVar7 = func_0x0c4c85b0(uVar5);
        param_2 = func_0x0c4c8538(uVar5,0x2c,uVar7);
        if (param_2 == 0) break;
        param_2 = param_2 + 1;
        if (param_4 <= apcStack_2c[0]) {
          return;
        }
      }
      if (cVar9 == '\0') {
        return;
      }
      FUN_0c72ab4c(param_1,0,0);
      iVar6 = func_0x0c4c85b0(param_1);
      cVar9 = cVar9 + -1;
      FUN_0c12a83c(iVar6 + param_1,0x2cc2c084,cVar9);
      param_2 = iStack_34;
      if (iStack_34 == 0) {
        return;
      }
    }
  }
  return;
}


