// FUN_0c99ee68 @ 0xc99ee68  (thumb)

void FUN_0c99ee68(int param_1,int param_2)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  
  if (param_2 == 0) {
    return;
  }
  if (*(int *)(param_1 + 0x4c) == 0) {
    return;
  }
  cVar1 = func_0x0ca00e08(param_1,0,0x27);
  if (cVar1 == '\x01') {
    if (0 < param_2) goto LAB_0c99eefe;
  }
  else if (param_2 < 0) {
LAB_0c99eefe:
    piVar2 = (int *)func_0x0ca00fb8(param_1 + 0x50,*(undefined4 *)(param_1 + 0x4c));
    goto LAB_0c99ee9a;
  }
  piVar2 = (int *)func_0x0ca00330();
LAB_0c99ee9a:
  if (piVar2 != (int *)0x0) {
    iVar3 = *piVar2;
    *(int *)(param_1 + 0x38) = iVar3;
    iVar6 = **(int **)(param_1 + 0x4c);
    *(int *)(param_1 + 0x34) = iVar6;
    if (iVar6 != 0) {
      iVar6 = func_0x0ca00438(iVar6);
      iVar3 = *(int *)(param_1 + 0x38);
      iVar6 = iVar6 >> 1;
    }
    if (iVar3 != 0) {
      iVar3 = func_0x0ca00438();
      iVar3 = iVar3 >> 1;
    }
    uVar4 = *(uint *)(param_1 + 100);
    uVar7 = iVar6 + *(int *)(param_1 + 0x40) + iVar3;
    if ((int)((uVar4 ^ (int)uVar4 >> 0x1f) - ((int)uVar4 >> 0x1f)) <
        (int)((uVar7 ^ (int)uVar7 >> 0x1f) - ((int)uVar7 >> 0x1f))) {
      uVar5 = (int)(uVar7 * param_2) / *(int *)(param_1 + 0x44);
      uVar8 = uVar7;
      if (((int)uVar5 <= (int)uVar7) && (uVar8 = -uVar7, (int)-uVar7 < (int)uVar5)) {
        uVar8 = uVar5;
      }
      func_0x0ca00340(param_1,uVar8 - uVar4,0);
      *(uint *)(param_1 + 100) = uVar8;
    }
  }
  return;
}


