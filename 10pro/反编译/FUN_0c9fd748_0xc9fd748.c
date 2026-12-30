// FUN_0c9fd748 @ 0xc9fd748  (thumb)

void FUN_0c9fd748(int param_1,undefined4 param_2,byte *param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [68];
  
  iVar1 = func_0x0ca00a48(0x2ccbd224,param_4);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = func_0x0ca00a48(0x2cc02568,param_4);
    if (iVar1 == 0) {
      iVar1 = 1;
    }
    else {
      iVar1 = func_0x0ca00a48(0x2cc06310,param_4);
      if (iVar1 == 0) {
        iVar1 = 2;
      }
      else {
        iVar1 = func_0x0ca00a48(0x2cc04574,param_4);
        if (iVar1 != 0) {
          FUN_0c130d20(3,0x2ccbd234,0x2ccbd22c,0x2cdc312c,param_4);
          return;
        }
        iVar1 = 3;
      }
    }
  }
  if (*param_3 != 2) {
    if (*param_3 < 10) {
      return;
    }
    iVar2 = *(int *)(param_1 + 0x10);
    if (*(char *)(param_1 + 8) == '\0') {
      if (iVar2 == 0) {
        return;
      }
      if (*(code **)(iVar2 + 4) == (code *)0x0) {
        return;
      }
      (**(code **)(iVar2 + 4))(0,param_3,*(undefined4 *)(iVar2 + 8));
      return;
    }
    if (iVar2 == 0) {
      return;
    }
    if (*(code **)(iVar2 + 0x90) == (code *)0x0) {
      return;
    }
    (**(code **)(iVar2 + 0x90))(iVar1,param_3,*(undefined4 *)(iVar2 + 0x94));
    return;
  }
  piVar4 = *(int **)(param_3 + 0x10);
  iVar2 = *piVar4;
  if (iVar2 == 3) {
    FUN_0c130d20(4,0x2ccbd264,0x2ccbd22c,0x2cdc312c);
    return;
  }
  if (iVar2 == 4) {
    iVar5 = *(int *)(param_1 + 0x10);
    iVar3 = iVar5 + iVar1 * 0x24;
    *(char *)(iVar5 + iVar1 * 0x24) = (char)iVar1;
    *(int *)(iVar3 + 0x10) = param_1;
    iVar2 = iVar1 * 0x24 + 8;
    *(undefined4 *)(iVar3 + 0x20) = *(undefined4 *)(iVar5 + 0x9c);
    *(undefined4 *)(iVar3 + 4) = 0;
    *(undefined4 *)(iVar5 + iVar2) = 0;
    *(undefined4 *)(iVar5 + iVar2 + 4) = 0;
    *(undefined4 *)(iVar3 + 0x14) = 0;
    *(undefined4 *)(iVar3 + 0x18) = 0;
    *(undefined4 *)(iVar3 + 0x1c) = 0;
    FUN_0c12a8bc(auStack_68,0x40,0x2ccbd2d0,param_4);
    if (*(code **)(iVar5 + 0x98) == (code *)0x0) {
      if (*piVar4 == 1) goto LAB_0c9fd89e;
      if (*piVar4 == 2) goto LAB_0c9fd7de;
    }
    else {
      (**(code **)(iVar5 + 0x98))(iVar1,0,0);
      iVar1 = *piVar4;
      if (iVar1 == 1) {
LAB_0c9fd89e:
        puStack_6c = auStack_68;
        iVar3 = *(int *)(param_1 + 0x10);
        FUN_0c12a8bc(puStack_6c,0x40,0x2ccbd29c,param_4);
        iVar1 = *piVar4;
      }
      if (iVar1 == 2) goto LAB_0c9fd7de;
      if (iVar3 == 0) {
        return;
      }
    }
    puStack_6c = auStack_68;
    iVar1 = FUN_0c9fdd44(puStack_6c,*(undefined4 *)(iVar3 + 0x20),0x80,&UNK_0cabd919,iVar3);
    if (iVar1 != 0) {
      *(int *)(iVar3 + 0xc) = iVar1;
      creat_row_to_list();
      return;
    }
    FUN_0c130d20(3,0x2ccbd2e0,0x2ccbd22c,0x2cdc312c);
  }
  else {
    if (iVar2 == 1) goto LAB_0c9fd89e;
    if (iVar2 != 2) {
      return;
    }
LAB_0c9fd7de:
    FUN_0c130d20(3,0x2ccbd2ac,0x2ccbd22c,0x2cdc312c);
  }
  return;
}


