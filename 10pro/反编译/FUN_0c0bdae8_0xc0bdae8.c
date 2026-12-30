// FUN_0c0bdae8 @ 0xc0bdae8  (thumb)

void FUN_0c0bdae8(int param_1,int param_2)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  
  if (*(int *)(param_1 + 0x3c) != 0) {
    FUN_0c07c21c(*(int *)(param_1 + 0x3c),*(undefined4 *)(param_1 + 0x34));
  }
  if (param_2 == 0) {
    FUN_0c0a9d3c(param_1 + 100,0);
    *(undefined1 *)(param_1 + 0x70) = 0;
  }
  else {
    piVar1 = (int *)FUN_0c0a9c1c(param_1 + 100);
    *piVar1 = param_2;
    *(char *)(param_1 + 0x70) = *(char *)(param_1 + 0x70) + '\x01';
    FUN_0c07c21c(param_2,*(undefined4 *)(param_1 + 0x38));
  }
  *(int *)(param_1 + 0x3c) = param_2;
  if (*(int *)(param_1 + 0x60) != 0) {
    if (*(int *)(param_1 + 0x50) == 0) {
      FUN_0c076178(*(int *)(param_1 + 0x60),1);
    }
    else {
      reminder_on_unbound();
    }
  }
  if (*(int *)(param_1 + 0x50) == 0) {
    uVar2 = *(undefined4 *)(param_1 + 0x44);
    if ((*(byte *)(param_1 + 0x70) < 2) && (-1 < (int)((uint)*(byte *)(param_1 + 0x72) << 0x1c)))
    goto LAB_0c0bdbc4;
LAB_0c0bdb5e:
    FUN_0c0760c4();
    FUN_0c076018(*(undefined4 *)(param_1 + 0x44),2);
  }
  else {
    if ((int)((uint)*(byte *)(param_1 + 0x72) << 0x1f) < 0) {
      if (-1 < (int)((uint)*(byte *)(param_1 + 0x72) << 0x1c)) {
        FUN_0c076018(*(undefined4 *)(param_1 + 0x58),1);
        FUN_0c0760c4(*(undefined4 *)(param_1 + 0x58),2);
        uVar2 = *(undefined4 *)(param_1 + 0x44);
        if (*(byte *)(param_1 + 0x70) < 2) goto LAB_0c0bdbc4;
        goto LAB_0c0bdb5e;
      }
      FUN_0c0760c4();
      FUN_0c076018(*(undefined4 *)(param_1 + 0x58),2);
    }
    uVar2 = *(undefined4 *)(param_1 + 0x44);
    if (1 < *(byte *)(param_1 + 0x70)) goto LAB_0c0bdb5e;
LAB_0c0bdbc4:
    FUN_0c076018(uVar2,1);
    FUN_0c0760c4(*(undefined4 *)(param_1 + 0x44),2);
  }
  func_0x0c0c7dd0(param_1,0x1e,0);
  iVar3 = *(int *)(param_1 + 0x40);
  if (iVar3 == 0) {
    return;
  }
  if (*(int *)(param_1 + 0x3c) == 0) {
    return;
  }
  uVar4 = ((uint)*(byte *)(param_1 + 0x72) << 0x1d) >> 0x1e;
  if (uVar4 == 1) {
    FUN_0c07c388(iVar3,0);
    FUN_0c0a1440(*(undefined4 *)(param_1 + 0x3c),0);
    iVar3 = *(int *)(param_1 + 0x40);
  }
  else {
    if (uVar4 == 2) {
      uVar4 = 1;
    }
    else if (uVar4 != 0) goto LAB_0c0bdb8e;
    FUN_0c07c388(iVar3,uVar4);
    FUN_0c0a1440(*(undefined4 *)(param_1 + 0x3c),1);
    iVar3 = *(int *)(param_1 + 0x40);
  }
LAB_0c0bdb8e:
  FUN_0c0787b4(iVar3);
  FUN_0c0787b4(*(undefined4 *)(param_1 + 0x3c));
  FUN_0c079ba0(*(undefined4 *)(param_1 + 0x40));
  iVar3 = FUN_0c077c28(*(undefined4 *)(param_1 + 0x40));
  if (iVar3 == 0) {
    FUN_0c076018(*(undefined4 *)(param_1 + 0x40));
    return;
  }
  FUN_0c0760c4(*(undefined4 *)(param_1 + 0x40),1);
  return;
}


