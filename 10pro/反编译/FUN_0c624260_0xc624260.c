// FUN_0c624260 @ 0xc624260  (thumb)

undefined4 FUN_0c624260(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 auStack_24 [2];
  
  iVar1 = FUN_0c609a48(param_1,1,auStack_24);
  uVar2 = FUN_0c60c2f8(param_1,3,0x2cb9da58,0);
  iVar3 = FUN_0c6093a8(param_1,4);
  if (iVar1 == 0) {
    uVar4 = FUN_0c60c2f8(param_1,2,0x2cc05830,0);
    FUN_0c60c280(param_1,1,6);
    FUN_0c6090bc(param_1,5);
    iVar1 = FUN_0c60acc0(param_1,&UNK_0c6e3e6d,0,uVar4,uVar2);
  }
  else {
    uVar4 = FUN_0c60c2f8(param_1,2,iVar1,0);
    iVar1 = FUN_0c60c918(param_1,iVar1,auStack_24[0],uVar4,uVar2);
  }
  if (iVar1 == 0) {
    if (iVar3 != -1) {
      FUN_0c609338(param_1,4);
      iVar1 = FUN_0c60b1c4(param_1,0xfffffffe,1);
      if (iVar1 == 0) {
        FUN_0c6090bc(param_1,0xfffffffe);
      }
    }
    return 1;
  }
  FUN_0c609d88(param_1);
  FUN_0c609128(param_1,0xfffffffe,1);
  return 2;
}


