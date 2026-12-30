// FUN_0c53a22c @ 0xc53a22c  (thumb)

undefined4 FUN_0c53a22c(undefined4 param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  undefined *puVar3;
  undefined1 auStack_9c [8];
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_84;
  undefined4 uStack_80;
  int iStack_7c;
  undefined4 uStack_78;
  int *piStack_70;
  
  puVar3 = &UNK_0c5fa15d;
  if (param_3 == 2) {
    puVar3 = &UNK_0c5fa08d;
  }
  func_0x0c4c8980(auStack_9c,0,0x74);
  iVar2 = *piRam20119b4c;
  iVar1 = FUN_0c9d6ba4(param_1,iVar2,puVar3,auStack_9c);
  if ((-1 < iVar1) && (iStack_7c != 0)) {
    if (piStack_70 == (int *)0x0) {
      FUN_0c130d20(3,0x2cbcce60,0x2cbcc0bc,0x2cd2f734,param_3);
      if (*(undefined4 **)(param_4 + 0x2c) != (undefined4 *)0x0) {
        if (iRam20119b44 == 0) {
          FUN_0c130d20(3,0x2cb88760,0x2cb988f8,0x2cd2f6d4,0x2cbccc14);
        }
        else {
          FUN_0c9d6b7c(iRam20119b44,param_2,**(undefined4 **)(param_4 + 0x2c));
        }
      }
      FUN_0c539388(param_2,param_4);
      *(undefined4 *)(param_4 + 0x10) = uStack_8c;
      *(int **)(param_4 + 0x2c) = piStack_70;
      *(undefined4 *)(param_4 + 8) = uStack_94;
      *(undefined4 *)(param_4 + 0xc) = uStack_90;
      *(undefined4 *)(param_4 + 0x18) = uStack_84;
      *(undefined4 *)(param_4 + 0x1c) = uStack_80;
      *(int *)(param_4 + 0x20) = iStack_7c;
      *(undefined4 *)(param_4 + 0x24) = uStack_78;
      return 0xffffffff;
    }
    if (*(int **)(param_4 + 0x2c) == (int *)0x0) {
      if (iVar2 != param_2) {
        FUN_0c539388(param_2,param_4);
      }
    }
    else {
      if (*piStack_70 == **(int **)(param_4 + 0x2c)) {
        if (iRam20119b44 == 0) {
          FUN_0c130d20(3,0x2cb88760,0x2cb988f8,0x2cd2f6d4,0x2cbccc14);
        }
        else {
          FUN_0c9d6b7c(iRam20119b44,param_2,*piStack_70);
        }
        FUN_0c539388(param_2,param_4);
        return 0;
      }
      if (iVar2 != param_2) {
        if (iRam20119b44 == 0) {
          FUN_0c130d20(3,0x2cb88760,0x2cb988f8,0x2cd2f6d4,0x2cbccc14);
        }
        else {
          FUN_0c9d6b7c(iRam20119b44,param_2);
        }
        FUN_0c539388(param_2,param_4);
      }
    }
    *(int **)(param_4 + 0x2c) = piStack_70;
    *(undefined4 *)(param_4 + 0x10) = uStack_8c;
    *(undefined4 *)(param_4 + 8) = uStack_94;
    *(undefined4 *)(param_4 + 0xc) = uStack_90;
    *(undefined4 *)(param_4 + 0x18) = uStack_84;
    *(undefined4 *)(param_4 + 0x1c) = uStack_80;
    *(int *)(param_4 + 0x20) = iStack_7c;
    *(undefined4 *)(param_4 + 0x24) = uStack_78;
    return 0;
  }
  FUN_0c130d20(3,0x2cbcce38,0x2cbcc0bc,0x2cd2f734,iVar2,param_3);
  return 0xffffffff;
}


