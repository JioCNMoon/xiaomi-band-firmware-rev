// FUN_0ca24620 @ 0xca24620  (thumb)

int FUN_0ca24620(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  char *pcVar6;
  int iVar7;
  int iVar8;
  char *pcStack_34;
  int aiStack_2c [2];
  
  iVar1 = func_0x0cbbb1f8(param_2);
  iVar2 = FUN_0ca42be8(iVar1 + 1);
  if (iVar2 == 0) {
    return -0xc;
  }
  pcVar6 = (char *)0x2ccef414;
  iVar8 = 0x2ccef414;
  iVar7 = 0x2ccef414;
  puVar4 = (undefined4 *)0x2cce0c80;
  puVar5 = (undefined4 *)0x2ccf9c8c;
  aiStack_2c[0] = iVar2;
  func_0x0cbbb388(iVar2,param_2,iVar1 + 1);
  pcStack_34 = (char *)0x2ccef414;
LAB_0ca24660:
  iVar1 = FUN_0ca4ec34(aiStack_2c,0x2cce0c80);
  if (iVar1 != 0) {
    while (iVar3 = FUN_0ca4eea8(iVar1,0x2ccf9c8c,8), iVar3 != 0) {
      iVar3 = FUN_0ca4eea8(iVar1,0x2ccf9c98,8);
      if (iVar3 == 0) {
        pcStack_34 = (char *)(iVar1 + 8);
        goto LAB_0ca24660;
      }
      iVar3 = FUN_0ca4eea8(iVar1,0x2ccf9ca4,8);
      if (iVar3 == 0) {
        iVar8 = iVar1 + 8;
        goto LAB_0ca24660;
      }
      iVar3 = FUN_0ca4eea8(iVar1,0x2ccf9cb0,8);
      if (iVar3 != 0) goto LAB_0ca24660;
      iVar3 = FUN_0ca4ec34(aiStack_2c,0x2cce0c80);
      pcVar6 = (char *)(iVar1 + 8);
      iVar1 = iVar3;
      if (iVar3 == 0) goto LAB_0ca246b8;
    }
    iVar7 = iVar1 + 8;
    goto LAB_0ca24660;
  }
LAB_0ca246b8:
  if (((iVar7 == 0) || (iVar8 == 0)) || (param_3 == (undefined4 *)0x0)) {
    FUN_0ca3dfe4(0x2ccf9c68,0xb95,0);
LAB_0ca24754:
    iVar1 = FUN_0ca4e89c(pcStack_34);
    puVar4[1] = iVar1;
    if (iVar1 != 0) {
LAB_0ca24704:
      if ((pcVar6 != (char *)0x0) && (*pcVar6 != '\0')) {
        iVar1 = FUN_0ca4e89c(pcVar6);
        puVar4[3] = iVar1;
        if (iVar1 == 0) {
          FUN_0ca4ef40(0xa03,0,0x2ccf9d8c,0x2ce2724c);
          if (puVar4[1] != 0) {
            FUN_0ca57f88();
          }
          goto LAB_0ca247c8;
        }
      }
      iVar1 = 0;
      FUN_0ca101b8(iVar7);
      FUN_0ca101b8(iVar8);
      *param_3 = puVar4;
      goto LAB_0ca24724;
    }
    FUN_0ca4ef40(0xa03,0,0x2ccf9d60,0x2ce2724c);
LAB_0ca247c8:
    FUN_0ca10174(puVar4[2]);
    iVar1 = -0xc;
LAB_0ca24780:
    FUN_0ca10174(*puVar4);
  }
  else {
    puVar4 = (undefined4 *)FUN_0ca58054(0x24);
    if (puVar4 == (undefined4 *)0x0) {
      FUN_0ca4ef40(0xa03,0,0x2ccf9cbc,0x2ce2724c);
      iVar1 = -0xc;
      goto LAB_0ca24724;
    }
    puVar5 = puVar4 + 4;
    FUN_0ca42574(puVar5);
    iVar1 = FUN_0ca245b0(iVar7,puVar4);
    if (-1 < iVar1) {
      iVar1 = FUN_0ca245b0(iVar8,puVar4 + 2);
      if (-1 < iVar1) {
        if ((pcStack_34 != (char *)0x0) && (*pcStack_34 != '\0')) goto LAB_0ca24754;
        goto LAB_0ca24704;
      }
      FUN_0ca4ef40(0xa03,0,0x2ccf9d2c,0x2ce2724c,iVar1);
      goto LAB_0ca24780;
    }
    FUN_0ca4ef40(0xa03,0,0x2ccf9cf8,0x2ce2724c,iVar1);
  }
  FUN_0ca67c64(puVar5);
  FUN_0ca57f88(puVar4);
LAB_0ca24724:
  FUN_0ca42c48(iVar2);
  return iVar1;
}


