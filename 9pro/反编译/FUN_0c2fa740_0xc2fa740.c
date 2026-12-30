// FUN_0c2fa740 @ 0xc2fa740  (thumb)

uint FUN_0c2fa740(int param_1,undefined4 *param_2,int param_3)

{
  char cVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  undefined4 uVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  undefined4 *puVar11;
  undefined4 *puStack_24;
  
  iVar10 = *(int *)(param_1 + 4);
  if (param_3 == 0) {
    if (*(char *)(iVar10 + 0x21) == '\x02') {
      return 0xffffffda;
    }
    cVar1 = *(char *)(iVar10 + 0x23);
    if ((cVar1 == '\x02') || (cVar1 == '\x04')) {
      FUN_0c46a920();
      if ((undefined4 *)param_2[5] == (undefined4 *)0x0) {
        uVar9 = 0xfffffffb;
      }
      else {
        uVar9 = 0;
        *(undefined4 *)param_2[5] = 0;
        param_2[5] = 0;
      }
      goto LAB_0c2fa784;
    }
    if (cVar1 == '\x06') {
      return 0;
    }
    uVar9 = param_2[1] & 5;
    if (uVar9 != 4) {
      if (uVar9 == 5) {
        puVar11 = (undefined4 *)param_2[5];
        if (puVar11 == (undefined4 *)0x0) {
          return 0;
        }
        uVar9 = FUN_0c2fa6d0(iVar10 + 0x28,puVar11);
        uVar2 = FUN_0c2fa6d0(iVar10 + 0x40,puVar11 + 6,0);
        uVar8 = puVar11[2];
        uVar5 = puVar11[8];
        uVar9 = uVar9 & ~((int)uVar2 >> 0x20);
        if ((int)uVar2 < 0) {
          uVar9 = uVar2;
        }
        param_2[5] = 0;
        param_2[2] = param_2[2] | uVar5 | uVar8;
        *puVar11 = 0;
        return uVar9;
      }
      if (uVar9 != 1) {
        return 0;
      }
      uVar3 = 0;
      if (param_2[5] == 0) {
        return 0;
      }
LAB_0c2fa8c6:
      iVar10 = iVar10 + 0x28;
      goto LAB_0c2fa8da;
    }
    uVar3 = 0;
    if (param_2[5] == 0) {
      return 0;
    }
LAB_0c2fa8d6:
    iVar10 = iVar10 + 0x40;
LAB_0c2fa8da:
    uVar9 = FUN_0c2fa6d0(iVar10,param_2,uVar3);
    return uVar9;
  }
  if (*(char *)(iVar10 + 0x21) == '\x02') {
    return 0xffffffda;
  }
  cVar1 = *(char *)(iVar10 + 0x23);
  puStack_24 = param_2;
  if ((cVar1 == '\x02') || (cVar1 == '\x04')) {
    FUN_0c46a920();
    iVar6 = *(int *)(iVar10 + 0xf4);
    if (iVar6 != 0) {
      if (*(int *)(iVar10 + 0xf8) != 0) {
        uVar9 = 0xfffffff0;
        param_2[5] = 0;
        goto LAB_0c2fa784;
      }
      iVar6 = 1;
    }
    *(undefined4 **)(iVar10 + iVar6 * 4 + 0xf4) = param_2;
    param_2[5] = iVar10 + (iVar6 + 0x3d) * 4;
    if (*(char *)(iVar10 + 0x23) == '\x02') {
      iVar6 = *(int *)(iVar10 + 0x160);
      if (iVar6 != 0) {
        iVar6 = 1;
      }
    }
    else {
      iVar6 = 0;
    }
    FUN_0c2fa58c(iVar10 + 0xf4,2,iVar6);
    uVar9 = 0;
LAB_0c2fa784:
    FUN_0c2f76e4();
    return uVar9;
  }
  if (cVar1 != '\x06') {
    uVar9 = param_2[1] & 5;
    if (uVar9 == 4) {
      if (*(int *)(iVar10 + 0x50) != 0) {
        uVar3 = 1;
        goto LAB_0c2fa8d6;
      }
    }
    else if (uVar9 == 5) {
      if ((*(int *)(iVar10 + 0x38) != 0) && (*(int *)(iVar10 + 0x50) != 0)) {
        FUN_0c46a920();
        if (*(int *)(iVar10 + 0xfc) == 0) {
          puVar11 = (undefined4 *)(iVar10 + 0xfc);
        }
        else {
          if (*(int *)(iVar10 + 300) != 0) {
            FUN_0c2f76e4();
            return 0xfffffff4;
          }
          puVar11 = (undefined4 *)(iVar10 + 300);
        }
        uVar3 = puStack_24[1];
        uVar4 = puStack_24[2];
        uVar7 = puStack_24[3];
        *puVar11 = *puStack_24;
        puVar11[1] = uVar3;
        puVar11[2] = uVar4;
        puVar11[3] = uVar7;
        uVar3 = puStack_24[5];
        puVar11[4] = puStack_24[4];
        puVar11[5] = uVar3;
        *puVar11 = 1;
        puVar11[3] = puStack_24;
        puVar11[4] = &UNK_0c37a5d9;
        puVar11[1] = puVar11[1] & 0xfffffffb;
        uVar3 = puStack_24[1];
        uVar4 = puStack_24[2];
        uVar7 = puStack_24[3];
        puVar11[6] = *puStack_24;
        puVar11[7] = uVar3;
        puVar11[8] = uVar4;
        puVar11[9] = uVar7;
        uVar3 = puStack_24[5];
        puVar11[10] = puStack_24[4];
        puVar11[0xb] = uVar3;
        puVar11[6] = 0;
        puVar11[9] = puStack_24;
        puVar11[10] = &UNK_0c37a5d9;
        puVar11[7] = puVar11[7] & 0xfffffffe;
        FUN_0c2f76e4();
        iVar6 = FUN_0c2fa6d0(iVar10 + 0x28,puVar11,1);
        if (-1 < iVar6) {
          uVar9 = FUN_0c2fa6d0(iVar10 + 0x40,puVar11 + 6,1);
          if (-1 < (int)uVar9) {
            puStack_24[5] = puVar11;
            return uVar9;
          }
          FUN_0c2fa6d0(iVar10 + 0x28,puVar11,0);
        }
        *puVar11 = 0;
        puStack_24[5] = 0;
        goto LAB_0c2fa7c8;
      }
    }
    else {
      if (uVar9 != 1) {
        return 0;
      }
      uVar3 = 1;
      if (*(int *)(iVar10 + 0x38) != 0) goto LAB_0c2fa8c6;
    }
  }
  param_2[5] = 0;
LAB_0c2fa7c8:
  FUN_0c2fa58c(&puStack_24,1,8);
  return 0;
}


