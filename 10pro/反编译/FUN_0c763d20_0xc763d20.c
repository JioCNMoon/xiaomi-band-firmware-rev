// FUN_0c763d20 @ 0xc763d20  (thumb)

void FUN_0c763d20(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_0c76011c(param_1,0x55);
  *(undefined4 *)(iVar1 + 0xc) = 0xffff0001;
  uVar2 = FUN_0c75fee4(param_2);
  *(undefined4 *)(iVar1 + 0x10) = uVar2;
  FUN_0c72b9cc(uRam2013c3bc,&UNK_0c8203d9,&UNK_0c8203d9,iVar1,1);
  return;
}


