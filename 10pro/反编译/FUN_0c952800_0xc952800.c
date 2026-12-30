// FUN_0c952800 @ 0xc952800  (thumb)

void FUN_0c952800(int param_1,int param_2,int param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  uVar1 = func_0x0ca00400(*(undefined4 *)(param_1 + 0x25c));
  *(undefined4 *)(param_1 + 0x280) = uVar1;
  iVar2 = func_0x0ca007b8(*(undefined4 *)(param_1 + 0x25c));
  *(int *)(param_1 + 0x284) = iVar2;
  if (param_3 == 0) {
    iVar4 = *(int *)(param_1 + 0x25c);
    if (*(char *)(param_1 + 0x2cc) == '\0') {
      iVar3 = *(int *)(param_1 + 0x280);
      iVar2 = func_0x0ca00400(iVar4);
      iVar2 = iVar2 - (param_2 + iVar3);
      if (iVar2 != 0) {
        func_0x0ca00da8(iVar4);
        *(int *)(*(int *)(iVar4 + 8) + 0x20) = *(int *)(*(int *)(iVar4 + 8) + 0x20) + iVar2;
        func_0x0ca00480(iVar4,iVar2,0,1,param_4);
        func_0x0ca01028(iVar4);
      }
    }
    else {
      iVar3 = func_0x0ca007b8(iVar4);
      iVar3 = iVar3 - (param_2 + iVar2);
      if (iVar3 != 0) {
        func_0x0ca00da8(iVar4);
        *(int *)(*(int *)(iVar4 + 8) + 0x24) = *(int *)(*(int *)(iVar4 + 8) + 0x24) + iVar3;
        func_0x0ca00480(iVar4,0,iVar3,1,param_4);
        func_0x0ca01028(iVar4);
      }
    }
    big_work_cb(param_1);
    FUN_0c95241c(param_1);
    return;
  }
  if (*(char *)(param_1 + 0x2cc) == '\0') {
    FUN_0c9524e4(param_1,0,param_2,&UNK_0ca12771);
    return;
  }
  FUN_0c9524e4(param_1,0,param_2,&UNK_0ca127bd);
  return;
}


