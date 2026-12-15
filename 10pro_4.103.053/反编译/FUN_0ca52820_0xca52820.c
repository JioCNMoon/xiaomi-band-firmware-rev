// FUN_0ca52820 @ 0xca52820  (thumb)

int FUN_0ca52820(undefined4 *param_1,char *param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined4 *puVar5;
  
  if (*param_2 == '\0') {
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    param_1[3] = 0;
    param_1[0x347] = 0;
    param_1[0x348] = 0;
    param_1[0x349] = 0;
    param_1[0x34a] = 0;
    param_1[0x34b] = 0;
    param_1[4] = 0;
    param_1[5] = 0;
    FUN_0ca4ecfc(param_1 + 0x3ab,0x2ce27f64,0x200);
    param_1[0x4f4] = 0;
  }
  else {
    iVar1 = FUN_0ca51bd8(param_2,param_1,1);
    if ((iVar1 != 0) && ((*param_2 == ':' || (iVar2 = FUN_0ca5136c(param_2,param_1,0), iVar2 != 0)))
       ) {
      return iVar1;
    }
    if (0 < (int)param_1[3]) {
      iVar1 = (int)param_1 + 0xeab;
      do {
        iVar2 = FUN_0ca4edf8(0x2ccfd6f4,*(undefined1 *)(iVar1 + 1));
        iVar4 = iVar1 + -0xeaa;
        if (iVar2 == 0) {
          *(undefined1 *)(iVar1 + 1) = 0x5f;
          iVar2 = param_1[3];
        }
        else {
          iVar2 = param_1[3];
        }
        iVar1 = iVar1 + 1;
      } while (iVar4 - (int)param_1 < iVar2);
    }
    if (0 < (int)param_1[2]) {
      iVar1 = 0;
      puVar5 = param_1;
      do {
        iVar2 = puVar5[0x349] + 0xeac + (int)param_1;
        uVar3 = func_0x0cbbb1f8(iVar2);
        if ((0x10 < uVar3) && (iVar4 = func_0x0cbbb310(iVar2,0x2ccfd73c), iVar4 != 0)) {
          *(undefined1 *)(iVar2 + 0x10) = 0;
        }
        iVar1 = iVar1 + 1;
        puVar5 = puVar5 + 5;
      } while (iVar1 < (int)param_1[2]);
    }
  }
  return 0;
}


