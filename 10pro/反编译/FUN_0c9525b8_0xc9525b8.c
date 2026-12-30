// FUN_0c9525b8 @ 0xc9525b8  (thumb)

void FUN_0c9525b8(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  
  if (param_2 == 0) {
    if (param_3 == 0) {
      FUN_0c95241c();
      return;
    }
    iVar2 = *(int *)(param_1 + 0x25c);
    if (param_4 == 0) {
LAB_0c952606:
      iVar1 = func_0x0ca00bc0(iVar2,0);
      if ((iVar1 != 0) && (*(int *)(iVar1 + 4) != 0)) {
        FUN_0c95241c(param_1);
      }
      func_0x0ca00e68(*(undefined4 *)(param_1 + 0x25c),&UNK_0ca108dd);
      func_0x0ca00e68(*(undefined4 *)(param_1 + 0x25c),&UNK_0ca108a9);
      func_0x0ca00e68(*(undefined4 *)(param_1 + 0x25c),&UNK_0ca12771);
      func_0x0ca00e68(*(undefined4 *)(param_1 + 0x25c),&UNK_0ca127bd);
      func_0x0ca00aa0(*(undefined4 *)(param_1 + 0x264));
      if (param_2 == 0 && param_3 == 0) {
        return;
      }
      func_0x0ca00da8(iVar2);
      *(int *)(*(int *)(iVar2 + 8) + 0x20) = *(int *)(*(int *)(iVar2 + 8) + 0x20) - param_2;
      *(int *)(*(int *)(iVar2 + 8) + 0x24) = *(int *)(*(int *)(iVar2 + 8) + 0x24) - param_3;
      func_0x0ca00480(iVar2,-param_2,-param_3,1);
      func_0x0ca01028(iVar2);
      return;
    }
  }
  else {
    iVar2 = *(int *)(param_1 + 0x25c);
    if (param_4 == 0) goto LAB_0c952606;
    iVar1 = func_0x0ca00400(iVar2);
    FUN_0c9524e4(param_1,iVar1,param_2 + iVar1,&UNK_0ca108dd);
    if (param_3 == 0) {
      return;
    }
  }
  iVar2 = func_0x0ca007b8(iVar2);
  FUN_0c9524e4(param_1,iVar2,param_3 + iVar2,&UNK_0ca108a9);
  return;
}


