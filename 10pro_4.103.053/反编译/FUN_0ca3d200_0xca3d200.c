// FUN_0ca3d200 @ 0xca3d200  (thumb)

undefined4 FUN_0ca3d200(int param_1,char *param_2)

{
  int iVar1;
  undefined4 uVar2;
  char *pcVar3;
  char cVar4;
  int iVar5;
  char *apcStack_1c [2];
  
  if (param_1 != 0) {
    if (*(int *)(param_1 + 0xec) == 0) {
      param_1 = 0;
    }
    else {
      param_1 = *(int *)(param_1 + 0xdb0);
    }
  }
  iVar1 = FUN_0ca2d03c(param_2,0);
  if (iVar1 < 0) {
    FUN_0ca2cffc(0xfffffff2);
  }
  else {
    cVar4 = *param_2;
    if (cVar4 == '\0') {
LAB_0ca3d26a:
      iVar1 = FUN_0ca3afac(param_2,apcStack_1c);
      if (-1 < iVar1) {
        pcVar3 = apcStack_1c[0];
        if (apcStack_1c[0] == (char *)0x0) {
          pcVar3 = param_2;
        }
        uVar2 = FUN_0ca3bb24(param_1,pcVar3,1);
        FUN_0ca2d02c(apcStack_1c[0]);
        return uVar2;
      }
      FUN_0ca2cffc(0xfffffff4);
    }
    else {
      iVar1 = 0;
      iVar5 = 0;
      pcVar3 = param_2;
      do {
        while (iVar1 = iVar1 + 1, cVar4 == '/') {
          pcVar3 = pcVar3 + 1;
          cVar4 = *pcVar3;
          iVar5 = iVar5 + 1;
          if (cVar4 == '\0') goto LAB_0ca3d26a;
          if (iVar5 == 100) goto LAB_0ca3d246;
          iVar1 = 0;
        }
        cVar4 = pcVar3[1];
        pcVar3 = pcVar3 + 1;
        if (cVar4 == '\0') goto LAB_0ca3d26a;
      } while (iVar1 != 0xff);
LAB_0ca3d246:
      FUN_0ca2cffc(0xffffffdc);
    }
  }
  return 0xffffffff;
}


