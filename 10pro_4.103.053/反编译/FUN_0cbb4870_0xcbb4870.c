// FUN_0cbb4870 @ 0xcbb4870  (thumb)

void FUN_0cbb4870(undefined4 param_1,undefined4 param_2,undefined2 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_0cbb5514(param_3 + 8);
  if (iVar1 == 0) {
    uVar2 = *puRam2014fb34;
    iVar1 = FUN_0cb5fbec(0x1c);
    FUN_0cb5fc0c(uVar2,iVar1);
    *(undefined4 *)(iVar1 + 0x16) = *(undefined4 *)(param_3 + 8);
    *(undefined2 *)(iVar1 + 0x1a) = param_3[10];
    *(undefined2 *)(iVar1 + 0x10) = *param_3;
    FUN_0cbb545c(param_3 + 0xc);
    param_3[2] = 0;
  }
  else {
    param_3[2] = 4;
  }
  FUN_0cb609a0(uRam2014f524,&UNK_0cb768a9,&UNK_0cb60d7d,param_3,1);
  return;
}


