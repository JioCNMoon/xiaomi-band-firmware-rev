// FUN_0c11e540 @ 0xc11e540  (thumb)

void FUN_0c11e540(int param_1,int *param_2,int param_3,int param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  
  if (param_1 == 0) {
LAB_0c11e5b2:
    if (-1 < (int)(uRam200c8568 << 0xf)) {
      return;
    }
    FUN_0c130d20(6,0x2cb28b14,param_3,param_1,param_2);
    return;
  }
  if ((uRam200c8568 & 0x50000) == 0) {
    return;
  }
  if ((param_3 == 0) || (param_2 == (int *)0x0)) goto LAB_0c11e5b2;
  uVar3 = *(uint *)(param_3 + 4);
  if (*param_2 - 1U < 5) {
LAB_0c11e5d6:
    uVar1 = *(uint *)(param_1 + 0x30);
    uVar2 = uVar1;
    if ((uVar3 != uVar1) && (uVar2 = uVar3, (int)(uRam200c8568 << 0xf) < 0)) {
      FUN_0c130d20(6,0x2cb28b80,uVar3,uVar1);
      uVar2 = *(uint *)(param_3 + 4);
    }
  }
  else {
    uVar2 = uVar3;
    if ((int)(uRam200c8568 << 0xf) < 0) {
      FUN_0c130d20(6,0x2cb28b4c);
      uVar3 = *(uint *)(param_3 + 4);
      goto LAB_0c11e5d6;
    }
  }
  if (param_4 == 0) {
LAB_0c11e598:
    if (uVar2 < 2) {
      return;
    }
  }
  else {
    iVar5 = *(int *)(param_1 + 0x1c);
    if (uVar2 < 2) {
      if (iVar5 == 0) {
        return;
      }
      iVar5 = *(int *)(iVar5 + 0x30);
      iVar6 = param_2[1];
      if (iVar6 == iVar5) {
        return;
      }
      if ((iVar6 == 3) && (iVar5 == 4)) {
        return;
      }
LAB_0c11e590:
      if ((int)(uRam200c8568 << 0xf) < 0) {
        FUN_0c130d20(6,0x2cb28bec,uVar2,iVar6,iVar5);
        uVar2 = *(uint *)(param_3 + 4);
      }
      goto LAB_0c11e598;
    }
    if (iVar5 == 0) {
      if (-1 < (int)(uRam200c8568 << 0xf)) {
        cVar4 = *(char *)((int)param_2 + 10);
        if (cVar4 == '\0') {
          return;
        }
        goto LAB_0c11e5a0;
      }
      FUN_0c130d20(6,0x2cb28bac,uVar2,param_2[1]);
      uVar2 = *(uint *)(param_3 + 4);
      if (*(int *)(param_1 + 0x1c) != 0) {
        iVar5 = *(int *)(*(int *)(param_1 + 0x1c) + 0x30);
        iVar6 = param_2[1];
        if ((iVar6 != iVar5) && ((iVar6 != 3 || (iVar5 != 4)))) goto LAB_0c11e590;
      }
      goto LAB_0c11e598;
    }
    iVar5 = *(int *)(iVar5 + 0x30);
    iVar6 = param_2[1];
    if ((iVar5 != iVar6) && ((iVar6 != 3 || (iVar5 != 4)))) goto LAB_0c11e590;
  }
  cVar4 = *(char *)((int)param_2 + 10);
  if (cVar4 == '\0') {
    if (-1 < (int)(uRam200c8568 << 0xf)) {
      return;
    }
    FUN_0c130d20(6,0x2cb28c2c,*(undefined4 *)(param_1 + 0x30));
    if (*(uint *)(param_3 + 4) < 2) {
      return;
    }
    cVar4 = *(char *)((int)param_2 + 10);
  }
LAB_0c11e5a0:
  if ((cVar4 == -1) && ((int)(uRam200c8568 << 0xf) < 0)) {
    FUN_0c130d20(6,0x2cb28c50,*(undefined4 *)(param_1 + 0x30));
  }
  return;
}


