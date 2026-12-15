// FUN_0ca37cc0 @ 0xca37cc0  (thumb)

void FUN_0ca37cc0(int param_1,int *param_2,int param_3,int param_4)

{
  int *piVar1;
  uint uVar2;
  uint uVar3;
  char cVar4;
  uint uVar5;
  int iVar6;
  int *piVar7;
  int *piStack_24;
  int iStack_4;
  
  if (param_1 == 0) {
LAB_0ca37d32:
    if (-1 < (int)(uRam200ee68c << 0xf)) {
      return;
    }
    piStack_24 = param_2;
    FUN_0ca4ef40(6,0,0x2ccfb95c,param_3,param_1);
    return;
  }
  if ((uRam200ee68c & 0x50000) == 0) {
    return;
  }
  if ((param_3 == 0) || (param_2 == (int *)0x0)) goto LAB_0ca37d32;
  uVar5 = *(uint *)(param_3 + 4);
  if (*param_2 - 1U < 5) {
LAB_0ca37d5c:
    uVar2 = *(uint *)(param_1 + 0x30);
    uVar3 = uVar2;
    if ((uVar5 != uVar2) && (uVar3 = uVar5, (int)(uRam200ee68c << 0xf) < 0)) {
      FUN_0ca4ef40(6,0,0x2ccfb9c8,uVar5,uVar2);
      uVar3 = *(uint *)(param_3 + 4);
    }
  }
  else {
    uVar3 = uVar5;
    if ((int)(uRam200ee68c << 0xf) < 0) {
      FUN_0ca4ef40(6,0,0x2ccfb994,uVar5,*param_2);
      uVar5 = *(uint *)(param_3 + 4);
      goto LAB_0ca37d5c;
    }
  }
  if (param_4 == 0) {
LAB_0ca37d18:
    if (uVar3 < 2) {
      return;
    }
  }
  else {
    iVar6 = *(int *)(param_1 + 0x1c);
    if (uVar3 < 2) {
      if (iVar6 == 0) {
        return;
      }
      piVar7 = *(int **)(iVar6 + 0x30);
      piVar1 = (int *)param_2[1];
      if (piVar1 == piVar7) {
        return;
      }
      if ((piVar1 == (int *)0x3) && (piVar7 == (int *)0x4)) {
        return;
      }
LAB_0ca37d10:
      if ((int)(uRam200ee68c << 0xf) < 0) {
        piStack_24 = piVar7;
        FUN_0ca4ef40(6,0,0x2ccfba34,uVar3,piVar1);
        uVar3 = *(uint *)(param_3 + 4);
      }
      goto LAB_0ca37d18;
    }
    if (iVar6 == 0) {
      if (-1 < (int)(uRam200ee68c << 0xf)) {
        cVar4 = *(char *)((int)param_2 + 10);
        if (cVar4 == '\0') {
          return;
        }
        goto LAB_0ca37d20;
      }
      FUN_0ca4ef40(6,0,0x2ccfb9f4,uVar3,param_2[1]);
      uVar3 = *(uint *)(param_3 + 4);
      if (*(int *)(param_1 + 0x1c) != 0) {
        piVar7 = *(int **)(*(int *)(param_1 + 0x1c) + 0x30);
        piVar1 = (int *)param_2[1];
        if ((piVar1 != piVar7) && ((piVar1 != (int *)0x3 || (piVar7 != (int *)0x4))))
        goto LAB_0ca37d10;
      }
      goto LAB_0ca37d18;
    }
    piVar7 = *(int **)(iVar6 + 0x30);
    piVar1 = (int *)param_2[1];
    if ((piVar7 != piVar1) && ((piVar1 != (int *)0x3 || (piVar7 != (int *)0x4)))) goto LAB_0ca37d10;
  }
  cVar4 = *(char *)((int)param_2 + 10);
  if (cVar4 == '\0') {
    if (-1 < (int)(uRam200ee68c << 0xf)) {
      return;
    }
    FUN_0ca4ef40(6,0,0x2ccfba74,*(undefined4 *)(param_1 + 0x30));
    if (*(uint *)(param_3 + 4) < 2) {
      return;
    }
    cVar4 = *(char *)((int)param_2 + 10);
  }
LAB_0ca37d20:
  if ((cVar4 == -1) && ((int)(uRam200ee68c << 0xf) < 0)) {
    iStack_4 = *(int *)(param_1 + 0x30);
    iVar6 = FUN_0ca4efc4();
    if (iVar6 != 0) {
      piStack_24 = &iStack_4;
      FUN_0c9fbb04(6,0,0x2ccfba98,&piStack_24);
    }
    return;
  }
  return;
}


