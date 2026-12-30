// scrollSnapX @ 0xc34bce4  (thumb)

undefined4 scrollSnapX(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *in_stack_00000004;
  
  iVar1 = FUN_0c15235c(param_1,param_2,*in_stack_00000004,in_stack_00000004[1],uRam200d56c8);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    if (*(int *)(*(int *)(iVar1 + 0x48) + 4) == 3) {
      FUN_0c35e5e0(1,0x2c706086,0x2c706075,0xcd);
      uVar2 = FUN_0c360960(param_1);
      iVar3 = FUN_0c093434(uVar2,iVar1 + 4,*(undefined4 *)(iVar1 + 0x1c),0x2c6ef203,&UNK_0c3cf0ed);
      if (iVar3 == 0) {
        FUN_0c14c12c(param_1,*(undefined4 *)(iVar1 + 0x1c));
        uVar2 = FUN_0c35d112(*(undefined4 *)(iVar1 + 0x48));
        return uVar2;
      }
      FUN_0c35e5e0(3,0x2c7060b4,0x2c706075,0xd0);
    }
    else {
      iVar3 = -0x10;
    }
    uVar2 = FUN_0c354ae4(param_1,iVar3);
  }
  return uVar2;
}


