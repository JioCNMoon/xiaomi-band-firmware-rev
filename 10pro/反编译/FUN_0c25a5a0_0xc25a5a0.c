// FUN_0c25a5a0 @ 0xc25a5a0  (thumb)

int FUN_0c25a5a0(int param_1,undefined4 param_2,int *param_3,undefined4 *param_4,int *param_5)

{
  bool bVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  char *pcVar7;
  uint uVar8;
  char *pcVar9;
  char *pcVar10;
  uint uVar11;
  uint auStack_2c [2];
  
  uVar6 = *(undefined4 *)(param_1 + 0x18);
  bVar1 = true;
  pcVar7 = *(char **)(param_1 + 0x838);
  *param_4 = 0;
  *param_5 = 0;
  uVar5 = param_3[2];
  uVar8 = *(uint *)(param_1 + 0x468);
  uVar11 = (int)(pcVar7 + uVar5) - param_3[3];
  pcVar10 = pcVar7 + uVar5;
LAB_0c25a5de:
  if ((uVar8 <= uVar5) || (!bVar1)) {
LAB_0c25a772:
    iVar3 = 0;
LAB_0c25a63e:
    *(undefined1 *)(param_3 + 4) = 0;
    return iVar3;
  }
  do {
    if (*param_3 == 0) {
      iVar3 = FUN_0c25cbc8(param_1,param_2,pcVar10,uVar8 - uVar5,auStack_2c);
      if (iVar3 == 0x51) {
        return 0;
      }
      if (iVar3 != 0) goto LAB_0c25a63e;
    }
    else {
      if (pcVar7 + uVar8 + 1 < pcVar10 + param_3[1]) {
        FUN_0c23f74c(param_1,0x2cb44450);
        return 8;
      }
      func_0x0c4c8db0(pcVar10,*param_3);
      auStack_2c[0] = param_3[1];
      (*pcRam200c9aec)(*param_3);
      *param_3 = 0;
      param_3[1] = 0;
    }
    if ((int)auStack_2c[0] < 1) {
      puVar2 = (undefined4 *)FUN_0c1245bc();
      FUN_0c23f74c(param_1,0x2cb44478,*puVar2);
      iVar3 = 0x38;
      goto LAB_0c25a63e;
    }
    *(uint *)(param_1 + 0xc0) = *(int *)(param_1 + 0xc0) + auStack_2c[0];
    iVar3 = 0;
    param_3[2] = param_3[2] + auStack_2c[0];
    uVar5 = auStack_2c[0];
    pcVar9 = pcVar10;
    do {
      while( true ) {
        uVar11 = uVar11 + 1;
        pcVar10 = pcVar9 + 1;
        if (*pcVar9 != '\n') break;
        FUN_0c23f6cc(param_1,1,param_3[3],uVar11);
        iVar4 = FUN_0c25c6d4(param_1,2,param_3[3],uVar11);
        if (iVar4 != 0) {
          return iVar4;
        }
        iVar4 = (*(code *)param_3[0x13])(param_1,uVar6,param_3[3],uVar11,param_4);
        if (iVar4 != 0) {
          iVar4 = (int)pcVar9 - param_3[3];
          func_0x0c4c7d80(pcVar7,param_3[3],iVar4);
          pcVar7[iVar4] = '\0';
          param_3[3] = (int)pcVar10;
          *param_5 = param_3[2];
          param_3[2] = 0;
          bVar1 = false;
          if (auStack_2c[0] == iVar3 + 1U) goto LAB_0c25a754;
          uVar11 = auStack_2c[0] - (iVar3 + 1U);
          goto LAB_0c25a738;
        }
        iVar3 = iVar3 + 1;
        param_3[3] = (int)pcVar10;
        uVar11 = 0;
        uVar5 = auStack_2c[0];
        pcVar9 = pcVar10;
        if ((int)auStack_2c[0] <= iVar3) goto LAB_0c25a6ca;
      }
      iVar3 = iVar3 + 1;
      pcVar9 = pcVar10;
    } while (iVar3 < (int)uVar5);
LAB_0c25a6ca:
    uVar8 = *(uint *)(param_1 + 0x468);
    if ((uVar11 == uVar5) && ((int)uVar8 / 2 < (int)uVar11)) {
      if ((int)((uint)*(byte *)(param_1 + 0x65e) << 0x1c) < 0) {
        FUN_0c23f820(param_1,0x2cb4449c,uVar11);
      }
      uVar11 = 0x28;
      goto LAB_0c25a738;
    }
    uVar5 = param_3[2];
    if (uVar8 >> 1 < uVar5) break;
    if (uVar8 <= uVar5) goto LAB_0c25a772;
  } while( true );
  if (uVar11 != 0) {
LAB_0c25a738:
    param_3[1] = uVar11;
    iVar3 = (*pcRam200c9af0)();
    *param_3 = iVar3;
    if (iVar3 == 0) {
      return 0x1b;
    }
    func_0x0c4c8db0(iVar3,param_3[3],param_3[1]);
  }
LAB_0c25a754:
  uVar5 = 0;
  param_3[2] = 0;
  param_3[3] = (int)pcVar7;
  uVar8 = *(uint *)(param_1 + 0x468);
  uVar11 = uVar5;
  pcVar10 = pcVar7;
  goto LAB_0c25a5de;
}


