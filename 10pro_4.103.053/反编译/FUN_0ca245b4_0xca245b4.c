// FUN_0ca245b4 @ 0xca245b4  (thumb)

int FUN_0ca245b4(undefined4 param_1,undefined4 *param_2,undefined4 param_3,undefined4 *param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 extraout_r1;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  char *pcVar7;
  int iVar8;
  int iVar9;
  undefined4 in_stack_00000170;
  char *pcStack_64;
  int aiStack_5c [2];
  undefined4 uStack_54;
  undefined4 *puStack_50;
  undefined4 uStack_2c;
  undefined4 *puStack_28;
  undefined4 *puStack_24;
  undefined4 *puStack_20;
  undefined4 *puStack_1c;
  undefined4 *puStack_18;
  undefined1 uStack_14;
  
  uStack_14 = SUB41(param_4,0);
  uStack_2c = param_3;
  puStack_28 = param_4;
  puStack_24 = param_4;
  puStack_20 = param_4;
  puStack_1c = param_4;
  puStack_18 = param_4;
  iVar1 = FUN_0ca0fa00(&uStack_2c);
  if (iVar1 < 0) {
LAB_0ca24600:
    if (puStack_18 == (undefined4 *)0x0) {
      return iVar1;
    }
    FUN_0ca42c48();
    return iVar1;
  }
  if (puStack_28 != (undefined4 *)0x0) {
    if ((*(ushort *)(puStack_28 + 4) & 0xf) == 3) {
      *param_2 = puStack_28;
      if (puStack_18 != (undefined4 *)0x0) {
        FUN_0ca42c48();
      }
      return 0;
    }
    FUN_0ca10174(puStack_28);
    iVar1 = -0x16;
    goto LAB_0ca24600;
  }
  puVar4 = puStack_28;
  FUN_0ca3dfe4(0x2ccf9c68,0xb6b);
  uStack_54 = in_stack_00000170;
  puStack_50 = param_2;
  iVar1 = func_0x0cbbb1f8(extraout_r1);
  iVar2 = FUN_0ca42be8(iVar1 + 1);
  if (iVar2 == 0) {
    return -0xc;
  }
  pcVar7 = (char *)0x2ccef414;
  iVar9 = 0x2ccef414;
  iVar8 = 0x2ccef414;
  puVar5 = (undefined4 *)0x2cce0c80;
  puVar6 = (undefined4 *)0x2ccf9c8c;
  aiStack_5c[0] = iVar2;
  func_0x0cbbb388(iVar2,extraout_r1,iVar1 + 1);
  pcStack_64 = (char *)0x2ccef414;
LAB_0ca24660:
  iVar1 = FUN_0ca4ec34(aiStack_5c,0x2cce0c80);
  if (iVar1 != 0) {
    while (iVar3 = FUN_0ca4eea8(iVar1,0x2ccf9c8c,8), iVar3 != 0) {
      iVar3 = FUN_0ca4eea8(iVar1,0x2ccf9c98,8);
      if (iVar3 == 0) {
        pcStack_64 = (char *)(iVar1 + 8);
        goto LAB_0ca24660;
      }
      iVar3 = FUN_0ca4eea8(iVar1,0x2ccf9ca4,8);
      if (iVar3 == 0) {
        iVar9 = iVar1 + 8;
        goto LAB_0ca24660;
      }
      iVar3 = FUN_0ca4eea8(iVar1,0x2ccf9cb0,8);
      if (iVar3 != 0) goto LAB_0ca24660;
      iVar3 = FUN_0ca4ec34(aiStack_5c,0x2cce0c80);
      pcVar7 = (char *)(iVar1 + 8);
      iVar1 = iVar3;
      if (iVar3 == 0) goto LAB_0ca246b8;
    }
    iVar8 = iVar1 + 8;
    goto LAB_0ca24660;
  }
LAB_0ca246b8:
  if (((iVar8 == 0) || (iVar9 == 0)) || (puVar4 == (undefined4 *)0x0)) {
    FUN_0ca3dfe4(0x2ccf9c68,0xb95,0);
LAB_0ca24754:
    iVar1 = FUN_0ca4e89c(pcStack_64);
    puVar5[1] = iVar1;
    if (iVar1 != 0) {
LAB_0ca24704:
      if ((pcVar7 != (char *)0x0) && (*pcVar7 != '\0')) {
        iVar1 = FUN_0ca4e89c(pcVar7);
        puVar5[3] = iVar1;
        if (iVar1 == 0) {
          FUN_0ca4ef40(0xa03,0,0x2ccf9d8c,0x2ce2724c);
          if (puVar5[1] != 0) {
            FUN_0ca57f88();
          }
          goto LAB_0ca247c8;
        }
      }
      iVar1 = 0;
      FUN_0ca101b8(iVar8);
      FUN_0ca101b8(iVar9);
      *puVar4 = puVar5;
      goto LAB_0ca24724;
    }
    FUN_0ca4ef40(0xa03,0,0x2ccf9d60,0x2ce2724c);
LAB_0ca247c8:
    FUN_0ca10174(puVar5[2]);
    iVar1 = -0xc;
LAB_0ca24780:
    FUN_0ca10174(*puVar5);
  }
  else {
    puVar5 = (undefined4 *)FUN_0ca58054(0x24);
    if (puVar5 == (undefined4 *)0x0) {
      FUN_0ca4ef40(0xa03,0,0x2ccf9cbc,0x2ce2724c);
      iVar1 = -0xc;
      goto LAB_0ca24724;
    }
    puVar6 = puVar5 + 4;
    FUN_0ca42574(puVar6);
    iVar1 = FUN_0ca245b0(iVar8,puVar5);
    if (-1 < iVar1) {
      iVar1 = FUN_0ca245b0(iVar9,puVar5 + 2);
      if (-1 < iVar1) {
        if ((pcStack_64 != (char *)0x0) && (*pcStack_64 != '\0')) goto LAB_0ca24754;
        goto LAB_0ca24704;
      }
      FUN_0ca4ef40(0xa03,0,0x2ccf9d2c,0x2ce2724c,iVar1);
      goto LAB_0ca24780;
    }
    FUN_0ca4ef40(0xa03,0,0x2ccf9cf8,0x2ce2724c,iVar1);
  }
  FUN_0ca67c64(puVar6);
  FUN_0ca57f88(puVar5);
LAB_0ca24724:
  FUN_0ca42c48(iVar2);
  return iVar1;
}


