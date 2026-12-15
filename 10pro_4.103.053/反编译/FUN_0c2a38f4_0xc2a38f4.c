// FUN_0c2a38f4 @ 0xc2a38f4  (thumb)

int FUN_0c2a38f4(int param_1,uint *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  char cVar4;
  undefined1 uVar5;
  int iVar6;
  int iVar7;
  undefined1 uStack_22;
  char acStack_21 [5];
  
  iVar6 = *(int *)(param_1 + 0x18);
  uStack_22 = 0;
  if (*(int *)(iVar6 + 0x144) != 0) {
    iVar1 = FUN_0c296f94(param_1,1,0,&uStack_22);
    if (iVar1 != 0) {
      if (*(int *)(iVar6 + 0x2d0) == 0) {
        *param_2 = 0xffffffff;
        iVar6 = FUN_0c2a07b4(param_1,iVar6);
        return iVar6;
      }
      return iVar1;
    }
    iVar1 = FUN_0c29707c(param_1,1);
    if (iVar1 == 0) {
      return 0;
    }
  }
  iVar1 = *(int *)(param_1 + 0x11c);
  if (*(char *)(iVar6 + 0x2de) != '\0') {
    iVar7 = *(int *)(param_1 + 0x18);
    iVar2 = FUN_0c2b74b8(param_1,iVar7 + 0x240,0);
    *param_2 = (uint)(*(char *)(iVar7 + 0x2de) == '\0');
    if (iVar2 != 0) {
      return iVar2;
    }
    if (-1 < (int)((uint)*(byte *)(iVar6 + 0x2e2) << 0x1a)) {
      return 0;
    }
    *param_2 = 0;
  }
  if (1 < *(byte *)(iVar1 + 8)) {
    FUN_0c2c0550(param_1,0xffffffff,0xffffffff,0xffffffff,0,0xffffffff);
    if ((int)((uint)*(byte *)(iVar6 + 0x2e2) << 0x1a) < 0) {
      return 0;
    }
LAB_0c2a3a38:
    *param_2 = 1;
    return 0;
  }
  if ((int)((uint)*(byte *)(iVar6 + 0x2e2) << 0x1a) < 0) {
    iVar1 = FUN_0c2a22e4(param_1,acStack_21);
    if (iVar1 != 0) {
      return iVar1;
    }
    if (acStack_21[0] == '\0') {
      return 0;
    }
    iVar1 = FUN_0c2a1290(param_1);
    *(byte *)(iVar6 + 0x2e2) = *(byte *)(iVar6 + 0x2e2) & 0xdf;
    if (iVar1 != 0) {
      return iVar1;
    }
    iVar6 = FUN_0c2a1368(param_1);
    if (iVar6 != 0) {
      return iVar6;
    }
    goto LAB_0c2a3a38;
  }
  if ((int)((uint)*(byte *)(param_1 + 0xce2) << 0x1b) < 0) {
    if ((int)((uint)*(byte *)(param_1 + 0xce1) << 0x19) < 0) {
      cVar4 = 'A';
    }
    else {
      cVar4 = 'I';
    }
    if (*(char *)(iVar6 + 0x2ac) != cVar4) {
      iVar1 = FUN_0c2b76e0(param_1,iVar6 + 0x240,0x2cbe97fc);
      if (iVar1 != 0) {
        return iVar1;
      }
      *(undefined1 *)(*(int *)(param_1 + 0x18) + 0x2de) = 0x16;
      *(char *)(iVar6 + 0x2ac) = cVar4;
      goto LAB_0c2a3984;
    }
    uVar5 = 0x16;
    uVar3 = 0xe;
    iVar6 = *(int *)(param_1 + 0x18);
LAB_0c2a3afe:
    *(undefined1 *)(iVar6 + 0x2de) = uVar5;
    iVar6 = FUN_0c2a1c8c(param_1,1,uVar3);
  }
  else {
    *(undefined4 *)(iVar1 + 0x10) = 0xffffffff;
    *(undefined4 *)(iVar1 + 0x14) = 0xffffffff;
    iVar2 = FUN_0c29cb34(param_1);
    if (iVar2 != 0) goto LAB_0c2a3984;
    if (-1 < *(int *)(param_1 + 0x94)) {
      *(byte *)(iVar6 + 0x2e2) = *(byte *)(iVar6 + 0x2e2) | 2;
    }
    if ((-1 < *(char *)(param_1 + 0xce1)) && (*(int *)(iVar6 + 0x29c) != 0)) {
      if ((int)((uint)*(byte *)(param_1 + 0xce1) << 0x19) < 0) {
        cVar4 = 'A';
      }
      else {
        cVar4 = 'I';
      }
      if (*(char *)(iVar6 + 0x2ac) != cVar4) {
        iVar1 = FUN_0c2b76e0(param_1,iVar6 + 0x240,0x2cbe97fc);
        if (iVar1 != 0) {
          return iVar1;
        }
        *(undefined1 *)(*(int *)(param_1 + 0x18) + 0x2de) = 0x15;
        *(char *)(iVar6 + 0x2ac) = cVar4;
        goto LAB_0c2a3984;
      }
      uVar5 = 0x15;
      uVar3 = 0xd;
      iVar6 = *(int *)(param_1 + 0x18);
      goto LAB_0c2a3afe;
    }
    if (*(char *)(iVar1 + 8) != '\0') goto LAB_0c2a3984;
    if (*(char *)(iVar6 + 0x2ac) != 'A') {
      iVar1 = FUN_0c2b76e0(param_1,iVar6 + 0x240,0x2cbe97fc,0x41);
      if (iVar1 != 0) {
        return iVar1;
      }
      *(undefined1 *)(*(int *)(param_1 + 0x18) + 0x2de) = 0x14;
      *(undefined1 *)(iVar6 + 0x2ac) = 0x41;
      goto LAB_0c2a3984;
    }
    *(undefined1 *)(*(int *)(param_1 + 0x18) + 0x2de) = 0x14;
    iVar6 = FUN_0c2a1fa4(param_1,200);
  }
  if (iVar6 != 0) {
    return iVar6;
  }
LAB_0c2a3984:
  iVar1 = *(int *)(param_1 + 0x18);
  iVar6 = FUN_0c2b74b8(param_1,iVar1 + 0x240,0);
  *param_2 = (uint)(*(char *)(iVar1 + 0x2de) == '\0');
  return iVar6;
}


