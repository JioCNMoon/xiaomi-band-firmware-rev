// FUN_0c23c208 @ 0xc23c208  (thumb)

int FUN_0c23c208(undefined4 param_1,int param_2,char *param_3,uint param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  char cVar4;
  int iVar5;
  char *pcVar6;
  int iStack_24;
  
  cVar4 = *(char *)(param_2 + 0xc);
  if (cVar4 == '\x06') {
    *(char **)(param_2 + 0x14) = param_3;
    *(uint *)(param_2 + 0x18) = param_4;
    iVar5 = FUN_0c23bf1c(param_1,param_2,6);
    return iVar5;
  }
  iVar5 = param_2 + 0x14;
  if (cVar4 == '\x03') {
    uVar2 = *(uint *)(param_2 + 0x10);
    uVar3 = param_4;
    if (uVar2 <= param_4) {
      uVar3 = uVar2;
    }
    *(uint *)(param_2 + 0x10) = uVar2 - uVar3;
    *(char **)(param_2 + 0x14) = param_3 + uVar3;
    *(uint *)(param_2 + 0x18) = param_4 - uVar3;
    if (param_4 - uVar3 == 0) {
      if (uVar2 - uVar3 != 0) {
        *(undefined1 *)(param_2 + 0xc) = 3;
        return 0;
      }
      iVar5 = FUN_0c2315a4(iVar5);
      if (iVar5 != 0) {
        if (*(int *)(param_2 + 0x2c) == 0) {
          FUN_0c23f74c(param_1,0x2cb41498);
        }
        else {
          FUN_0c23f74c(param_1,0x2cb41468);
        }
        iVar5 = 0x3d;
      }
    }
    else {
      FUN_0c2315a4(iVar5);
      iVar5 = 0x17;
    }
    *(undefined1 *)(param_2 + 0xc) = 0;
    return iVar5;
  }
  if (cVar4 == '\x04') {
    *(uint *)(param_2 + 0x18) = *(int *)(param_2 + 0x18) + param_4;
    iVar1 = FUN_0c261368(*(undefined4 *)(param_2 + 0x14));
    *(int *)(param_2 + 0x14) = iVar1;
    if (iVar1 == 0) {
      cVar4 = *(char *)(param_2 + 0xc);
      if (cVar4 == '\x04') {
        (*pcRam200c9aec)();
        cVar4 = *(char *)(param_2 + 0xc);
        *(undefined4 *)(param_2 + 0x14) = 0;
      }
      goto joined_r0x0c23c402;
    }
    func_0x0c4c8db0((*(int *)(param_2 + 0x18) - param_4) + iVar1,param_3,param_4);
    pcVar6 = *(char **)(param_2 + 0x14);
    if (*(int *)(param_2 + 0x18) < 10) {
      return 0;
    }
    if ((*pcVar6 != '\x1f') || (pcVar6[1] != -0x75)) {
LAB_0c23c240:
      if (*(int *)(param_2 + 0x2c) == 0) {
        FUN_0c23f74c(param_1,0x2cb41498);
      }
      else {
        FUN_0c23f74c(param_1,0x2cb41468);
      }
      cVar4 = *(char *)(param_2 + 0xc);
      if (cVar4 == '\x04') {
        (*pcRam200c9aec)(*(undefined4 *)(param_2 + 0x14));
        cVar4 = *(char *)(param_2 + 0xc);
        *(undefined4 *)(param_2 + 0x14) = 0;
      }
      if (cVar4 != '\0') {
        FUN_0c2315a4(iVar5);
        *(undefined1 *)(param_2 + 0xc) = 0;
      }
      return 0x3d;
    }
    iVar1 = FUN_0c23bcd8(pcVar6,*(int *)(param_2 + 0x18),&iStack_24);
    if (iVar1 != 0) {
      if (iVar1 == 2) {
        return 0;
      }
      goto LAB_0c23c240;
    }
    (*pcRam200c9aec)(pcVar6);
    *(undefined1 *)(param_2 + 0xc) = 5;
    iVar5 = *(int *)(param_2 + 0x18) - iStack_24;
    *(char **)(param_2 + 0x14) = param_3 + ((iStack_24 + param_4) - *(int *)(param_2 + 0x18));
    *(int *)(param_2 + 0x18) = iVar5;
joined_r0x0c23c3cc:
    if (iVar5 == 0) {
      return 0;
    }
LAB_0c23c2fa:
    iVar5 = FUN_0c23bf1c(param_1,param_2,5);
    return iVar5;
  }
  if (cVar4 != '\x01') {
    *(char **)(param_2 + 0x14) = param_3;
    *(uint *)(param_2 + 0x18) = param_4;
    if (param_4 == 0) {
      return 0;
    }
    goto LAB_0c23c2fa;
  }
  if (9 < (int)param_4) {
    if ((*param_3 != '\x1f') || (param_3[1] != -0x75)) goto LAB_0c23c240;
    iVar1 = FUN_0c23bcd8(param_3,param_4,&iStack_24);
    if (iVar1 == 0) {
      *(undefined1 *)(param_2 + 0xc) = 5;
      iVar5 = param_4 - iStack_24;
      *(char **)(param_2 + 0x14) = param_3 + iStack_24;
      *(int *)(param_2 + 0x18) = iVar5;
      goto joined_r0x0c23c3cc;
    }
    if (iVar1 != 2) goto LAB_0c23c240;
  }
  *(uint *)(param_2 + 0x18) = param_4;
  iVar1 = (*pcRam200c9af0)(param_4);
  *(int *)(param_2 + 0x14) = iVar1;
  if (iVar1 != 0) {
    func_0x0c4c8db0(iVar1,param_3,*(undefined4 *)(param_2 + 0x18));
    *(undefined1 *)(param_2 + 0xc) = 4;
    return 0;
  }
  cVar4 = *(char *)(param_2 + 0xc);
  if (cVar4 == '\x04') {
    (*pcRam200c9aec)();
    cVar4 = *(char *)(param_2 + 0xc);
    *(undefined4 *)(param_2 + 0x14) = 0;
  }
joined_r0x0c23c402:
  if (cVar4 != '\0') {
    FUN_0c2315a4(iVar5);
    *(undefined1 *)(param_2 + 0xc) = 0;
  }
  return 0x1b;
}


