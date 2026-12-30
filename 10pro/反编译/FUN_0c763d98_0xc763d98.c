// FUN_0c763d98 @ 0xc763d98  (thumb)

void FUN_0c763d98(undefined4 param_1,undefined2 param_2,undefined2 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_0c76011c(param_1,0x52);
  *(undefined2 *)(iVar1 + 0xc) = param_2;
  *(undefined2 *)(iVar1 + 0xe) = param_3;
  uVar2 = FUN_0c75fee4(param_4);
  *(undefined4 *)(iVar1 + 0x10) = uVar2;
  FUN_0c72b9cc(uRam2013c3bc,&UNK_0c8203d9,&UNK_0c8203d9,iVar1,1);
  return;
}


