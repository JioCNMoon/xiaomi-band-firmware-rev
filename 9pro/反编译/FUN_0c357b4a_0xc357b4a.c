// FUN_0c357b4a @ 0xc357b4a  (thumb)

undefined4 FUN_0c357b4a(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *in_stack_00000004;
  undefined4 auStack_14 [2];
  
  iVar1 = FUN_0c35ca36(param_1,auStack_14,*in_stack_00000004,in_stack_00000004[1]);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_0c090b8c(auStack_14[0]);
    uVar2 = FUN_0c14ea7a(param_1,uVar2);
  }
  return uVar2;
}


