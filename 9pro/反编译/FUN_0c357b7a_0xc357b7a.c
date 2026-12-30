// FUN_0c357b7a @ 0xc357b7a  (thumb)

undefined8 FUN_0c357b7a(undefined4 param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 *in_stack_00000004;
  undefined4 uStack_c;
  
  iVar1 = FUN_0c35ca36(param_1,&uStack_c,*in_stack_00000004,in_stack_00000004[1]);
  if (iVar1 == 0) {
    uVar2 = 0;
    uVar3 = 6;
  }
  else {
    iVar1 = FUN_0c0910f4(uStack_c);
    uVar2 = (uint)(iVar1 == 0xe);
    uVar3 = 1;
  }
  return CONCAT44(uVar3,uVar2);
}


