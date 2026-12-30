// FUN_0c224330 @ 0xc224330  (thumb)

int FUN_0c224330(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = FUN_0c2214e8(param_1,param_2,&UNK_0c2e42d9,param_4,param_4);
  if (iVar1 == 0) {
    FUN_0c130d20(7,0x2cb3ebac,0x55);
    *(undefined4 *)(param_2 + 0x8c) = param_3;
    *(int *)param_2 = param_2;
    FUN_0c21cccc(param_2 + 0x70);
    *(int *)(param_2 + 0x98) = param_2 + 0x98;
    *(int *)(param_2 + 0x9c) = param_2 + 0x98;
    return 0;
  }
  FUN_0c130d20(3,0x2cb3eb84,0x51,iVar1);
  return iVar1;
}


