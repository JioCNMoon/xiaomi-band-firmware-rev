// nfc_dwl_enable @ 0xc955875  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint nfc_dwl_enable(int param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  byte bVar4;
  undefined4 uVar5;
  uint uVar6;
  int *piVar7;
  uint uVar8;
  
  piVar3 = *(int **)(*(int *)(param_1 + 0x10) + 0x20);
  piVar7 = piVar3 + 9;
  func_0x0ca46250(piVar7);
  if ((*(char *)((int)piVar3 + 0x3e) == '\0') && (*(char *)((int)piVar3 + 0x3f) == '\0')) {
    iVar2 = func_0x0c9576e8(*piVar3 + 0x10,_DAT_0c955ab4);
    if (iVar2 == 0) {
      func_0x0ca4ef40(3,0,_DAT_0c955ad4,_DAT_0c955ad0,_DAT_0c955ab8);
    }
    else {
      bVar4 = 0;
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        uVar5 = getBasePriority();
        bVar4 = (byte)uVar5;
      }
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        setBasePriority(0x80);
      }
      func_0x0c957670();
      *(undefined1 *)((int)piVar3 + 0x3e) = 1;
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        setBasePriority((uint)bVar4);
      }
    }
  }
  iVar2 = func_0x0ca46250(piVar3 + 5);
  if (iVar2 != 0) {
    uVar8 = 0;
    goto LAB_0c9558d4;
  }
  if (*(char *)((int)piVar3 + 0x3f) == '\0') {
    uVar8 = 0xffffffff;
    goto LAB_0c9558d4;
  }
  *(undefined1 *)((int)piVar3 + 0x3f) = 0;
  if ((char)piVar3[0xd] == '\0') {
LAB_0c9558e2:
    uVar8 = 3;
LAB_0c9558e6:
    iVar2 = func_0x0c95544c(piVar3,param_2,uVar8);
    if (iVar2 == 0) goto LAB_0c9558f4;
LAB_0c9559ae:
    func_0x0ca4ef40(3,0,_DAT_0c955ac0,_DAT_0c955abc,_DAT_0c955ab8);
LAB_0c9559be:
    uVar8 = 0xffffffff;
  }
  else {
    if (*(char *)((int)piVar3 + 0x35) == '\x01') {
      if (piVar3[0xe] != 1) goto LAB_0c9558e2;
      uVar8 = *(byte *)(piVar3 + 0xf) + 3;
      goto LAB_0c9558e6;
    }
    uVar8 = 2;
    iVar2 = func_0x0c95544c(piVar3,param_2,2);
    if (iVar2 != 0) goto LAB_0c9559ae;
LAB_0c9558f4:
    if ((char)piVar3[0xd] == '\0') {
      if (uVar8 == 2) {
LAB_0c9559d0:
        uVar6 = 3;
LAB_0c9559d2:
        iVar2 = func_0x0c95544c(piVar3,param_2 + uVar8,uVar6 - uVar8 & 0xffff);
        if (iVar2 != 0) {
          func_0x0ca4ef40(3,0,_DAT_0c955acc,_DAT_0c955abc,_DAT_0c955ab8);
          goto LAB_0c9559be;
        }
        if ((char)piVar3[0xd] != '\0') {
          if (*(char *)((int)piVar3 + 0x35) == '\x01') goto LAB_0c955a30;
          goto LAB_0c955906;
        }
      }
      uVar6 = (*(byte *)(param_2 + 2) + 3) - uVar8;
joined_r0x0c955a02:
      uVar6 = uVar6 & 0xffff;
      if (uVar6 != 0) goto LAB_0c95591c;
      func_0x0ca4ef40(3,0,_DAT_0c955ac4,_DAT_0c955abc,_DAT_0c955ab8);
    }
    else {
      if (*(char *)((int)piVar3 + 0x35) != '\x01') {
LAB_0c955906:
        bVar4 = *(byte *)(param_2 + 1);
LAB_0c95590e:
        uVar6 = (bVar4 + 4) - uVar8;
        goto joined_r0x0c955a02;
      }
      if (piVar3[0xe] != 1) {
        if (uVar8 == 2) goto LAB_0c9559d0;
LAB_0c955a16:
        bVar4 = *(byte *)(param_2 + 2);
        goto LAB_0c95590e;
      }
      uVar6 = *(byte *)(piVar3 + 0xf) + 3;
      if (uVar8 < uVar6) goto LAB_0c9559d2;
LAB_0c955a30:
      if (((*(char *)((int)piVar3 + 0x3d) != '\0') || (piVar3[0xe] != 1)) ||
         ((char)piVar3[0xf] == '\0')) goto LAB_0c955a16;
      uVar6 = (*(byte *)(param_2 + 3) + 5) - uVar8 & 0xffff;
LAB_0c95591c:
      iVar2 = func_0x0c95544c(piVar3,param_2 + uVar8,uVar6);
      if (iVar2 != 0) {
        func_0x0ca4ef40(3,0,_DAT_0c955ac8,_DAT_0c955abc,_DAT_0c955ab8);
        goto LAB_0c9559be;
      }
      uVar8 = uVar8 + uVar6;
    }
  }
  if (*(char *)((int)piVar3 + 0x3e) == '\0') {
    iVar2 = func_0x0c9576e8(*piVar3 + 0x10,_DAT_0c955ab4);
    if (iVar2 != 0) {
      bVar4 = 0;
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        uVar5 = getBasePriority();
        bVar4 = (byte)uVar5;
      }
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        setBasePriority(0x80);
      }
      func_0x0c957670();
      *(undefined1 *)((int)piVar3 + 0x3e) = 1;
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        setBasePriority((uint)bVar4);
      }
      func_0x0ca46318(piVar7);
      return uVar8;
    }
    func_0x0ca4ef40(3,0,_DAT_0c955ad4,_DAT_0c955ad0,_DAT_0c955ab8);
  }
LAB_0c9558d4:
  func_0x0ca46318(piVar7);
  return uVar8;
}


