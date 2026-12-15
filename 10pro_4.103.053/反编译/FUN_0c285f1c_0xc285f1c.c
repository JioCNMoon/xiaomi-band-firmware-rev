// FUN_0c285f1c @ 0xc285f1c  (thumb)

int FUN_0c285f1c(int *param_1,char *param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  if (param_1 == (int *)0x0) {
    return -0x16;
  }
  if ((param_2 == (char *)0x0) || (param_3 == 0)) {
    iVar6 = -0x16;
  }
  else {
    iVar6 = *param_1;
    if (*(char *)(iVar6 + 0xe0) == '\x01') {
      if (*param_2 != '\0') {
        return -1;
      }
    }
    else if (*(char *)(iVar6 + 0xe0) != '\x02') {
      return -1;
    }
    iVar1 = FUN_0ca57fd4(0x90);
    if (iVar1 == 0) {
      iVar6 = -0xc;
    }
    else {
      *(int *)(iVar1 + 0x6c) = param_3;
      *(undefined4 *)(iVar1 + 0x70) = param_4;
      uVar2 = *(undefined4 *)(param_2 + 4);
      uVar3 = *(undefined4 *)(param_2 + 8);
      uVar4 = *(undefined4 *)(param_2 + 0xc);
      *(undefined4 *)(iVar1 + 0x74) = *(undefined4 *)param_2;
      *(undefined4 *)(iVar1 + 0x78) = uVar2;
      *(undefined4 *)(iVar1 + 0x7c) = uVar3;
      *(undefined4 *)(iVar1 + 0x80) = uVar4;
      *(undefined4 *)(iVar1 + 0x84) = *(undefined4 *)(param_2 + 0x10);
      iVar5 = *(int *)(iVar6 + 0xec);
      *(int *)(iVar6 + 0xec) = iVar5 + 1;
      *(int *)(iVar1 + 0x7c) = iVar5;
      *(int **)(iVar1 + 0x88) = param_1;
      *(int *)(iVar1 + 0x8c) = iVar6;
      FUN_0c27aebc(&uStack_38,iVar1 + 0x74,0x10);
      uStack_30 = uStack_38;
      uStack_2c = uStack_34;
      FUN_0c27aebc(&uStack_38,*(undefined4 *)(param_2 + 0x10),*(undefined4 *)(param_2 + 4));
      uStack_24 = uStack_34;
      uStack_28 = uStack_38;
      iVar6 = FUN_0c27db38(iVar1,iVar6 + 8,&uStack_30,2,&UNK_0c2861cd);
      if (iVar6 != 0) {
        iVar6 = 1;
      }
      iVar6 = -iVar6;
    }
  }
  return iVar6;
}


