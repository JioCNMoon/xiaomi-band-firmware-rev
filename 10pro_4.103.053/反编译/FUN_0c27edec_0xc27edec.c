// FUN_0c27edec @ 0xc27edec  (thumb)

undefined4
FUN_0c27edec(int param_1,int param_2,char *param_3,uint param_4,uint param_5,undefined4 param_6)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined2 uStack_90;
  undefined1 auStack_8e [114];
  
  if ((((1 < param_5) || (param_3 == (char *)0x0)) || (param_4 == 0)) || (*param_3 == '\0')) {
    return 0xffffffea;
  }
  if (param_5 == 0) {
    if (0x6b < param_4) {
      param_4 = 0x6c;
    }
  }
  else if (0x6c < param_4) {
    return 0xffffffea;
  }
  iVar3 = *(int *)(param_2 + 0x6c);
  if (iVar3 == -1) {
    iVar2 = FUN_0c278a24(1,1,0);
    if (-1 < iVar2) {
      *(int *)(param_2 + 0x6c) = iVar2;
      goto LAB_0c27ee2a;
    }
  }
  else {
LAB_0c27ee2a:
    func_0x0c596e18(&uStack_90,0,0x6e);
    func_0x0c595e30(auStack_8e,param_3,param_4);
    uStack_90 = 1;
    do {
      iVar2 = FUN_0ca5cb7c(*(undefined4 *)(param_2 + 0x6c),&uStack_90,0x6e);
      if (iVar2 != -1) goto LAB_0c27ee5c;
      piVar1 = (int *)FUN_0ca40254();
    } while (*piVar1 == 4);
    piVar1 = (int *)FUN_0ca40254();
    if (*piVar1 != 0x73) {
      piVar1 = (int *)FUN_0ca40254();
      iVar3 = *piVar1;
      *(int *)(param_2 + 0x40) = param_1;
      *(int *)(param_2 + 0x84) = -iVar3;
      *(undefined1 *)(param_1 + 4) = 2;
      *(int *)(*(int *)(param_2 + 4) + 0x10) = *(int *)(*(int *)(param_2 + 4) + 0x10) + 1;
      *(int *)(param_1 + 0x28) = param_1 + 0x28;
      *(int *)(param_1 + 0x2c) = param_1 + 0x28;
      *(int *)(param_1 + 0x24) = param_2;
      *(undefined4 *)(param_1 + 0x20) = param_6;
      if (iVar3 == 0) {
        return 0;
      }
      goto LAB_0c27eeea;
    }
LAB_0c27ee5c:
    if ((iVar3 != -1) ||
       (iVar2 = FUN_0c27d7a4(param_2,*(undefined4 *)(param_2 + 0x6c),0xc000), iVar2 == 0)) {
      FUN_0c278e90(*(undefined4 *)(param_2 + 4),param_2 + 0x48,4);
      *(undefined4 *)(param_2 + 0x84) = 0;
      *(int *)(param_2 + 0x40) = param_1;
      *(undefined1 *)(param_1 + 4) = 2;
      *(int *)(*(int *)(param_2 + 4) + 0x10) = *(int *)(*(int *)(param_2 + 4) + 0x10) + 1;
      *(int *)(param_1 + 0x28) = param_1 + 0x28;
      *(int *)(param_1 + 0x2c) = param_1 + 0x28;
      *(int *)(param_1 + 0x24) = param_2;
      *(undefined4 *)(param_1 + 0x20) = param_6;
      return 0;
    }
  }
  *(int *)(param_2 + 0x84) = iVar2;
  *(int *)(param_2 + 0x40) = param_1;
  *(undefined1 *)(param_1 + 4) = 2;
  *(int *)(*(int *)(param_2 + 4) + 0x10) = *(int *)(*(int *)(param_2 + 4) + 0x10) + 1;
  *(int *)(param_1 + 0x28) = param_1 + 0x28;
  *(int *)(param_1 + 0x2c) = param_1 + 0x28;
  *(int *)(param_1 + 0x24) = param_2;
  *(undefined4 *)(param_1 + 0x20) = param_6;
LAB_0c27eeea:
  FUN_0c2791a8(*(undefined4 *)(param_2 + 4),param_2 + 0x48);
  return 0;
}


