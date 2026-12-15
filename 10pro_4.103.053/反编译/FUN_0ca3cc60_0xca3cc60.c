// FUN_0ca3cc60 @ 0xca3cc60  (thumb)

/* WARNING: Removing unreachable block (ram,0x0ca3bd72) */
/* WARNING: Removing unreachable block (ram,0x0ca3bd76) */
/* WARNING: Removing unreachable block (ram,0x0ca3bda2) */

undefined4 FUN_0ca3cc60(int param_1,char *param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  char *pcVar4;
  char cVar5;
  int iStack_2c;
  int iStack_28;
  int aiStack_24 [2];
  
  if (param_1 != 0) {
    if (*(int *)(param_1 + 0xec) == 0) {
      param_1 = 0;
    }
    else {
      param_1 = *(int *)(param_1 + 0xdb0);
    }
  }
  iStack_2c = 0;
  iStack_28 = 0;
  aiStack_24[0] = 0;
  iVar1 = FUN_0ca2d03c(param_2,0,0);
  if ((iVar1 < 0) || (iVar1 = FUN_0ca2d03c(param_3,0x48,1), iVar1 < 0)) {
    FUN_0ca2cffc(0xfffffff2);
    return 0xffffffff;
  }
  cVar5 = *param_2;
  if (cVar5 != '\0') {
    iVar1 = 0;
    iVar3 = 0;
    pcVar4 = param_2;
    do {
      while (iVar1 = iVar1 + 1, cVar5 == '/') {
        pcVar4 = pcVar4 + 1;
        cVar5 = *pcVar4;
        iVar3 = iVar3 + 1;
        if (cVar5 == '\0') goto LAB_0ca3bd4e;
        if (iVar3 == 100) goto LAB_0ca3bd2e;
        iVar1 = 0;
      }
      cVar5 = pcVar4[1];
      pcVar4 = pcVar4 + 1;
      if (cVar5 == '\0') goto LAB_0ca3bd4e;
    } while (iVar1 != 0xff);
LAB_0ca3bd2e:
    FUN_0ca2cffc(0xffffffdc);
    return 0xffffffff;
  }
LAB_0ca3bd4e:
  FUN_0ca2cf70();
  iVar1 = FUN_0ca3bab4(param_1,param_2,0,&iStack_2c,&iStack_28,aiStack_24);
  if (iStack_2c == 0) {
    if (iStack_28 == 0) {
      if (aiStack_24[0] != 0) goto LAB_0ca3bdac;
      goto LAB_0ca3bdba;
    }
    FUN_0ca2cffc(0xffffffec);
  }
  else if (aiStack_24[0] == 0) {
    if (iVar1 != 0) {
      uVar2 = FUN_0ca3b010(iVar1,param_3);
      goto LAB_0ca3bd94;
    }
LAB_0ca3bdba:
    FUN_0ca2cffc(0xfffffffe);
  }
  else {
LAB_0ca3bdac:
    FUN_0ca2cffc(0xffffffd8);
  }
  uVar2 = 0xffffffff;
LAB_0ca3bd94:
  FUN_0ca2cfb4();
  return uVar2;
}


