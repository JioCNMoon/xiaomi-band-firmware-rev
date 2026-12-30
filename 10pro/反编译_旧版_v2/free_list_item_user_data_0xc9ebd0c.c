// free_list_item_user_data @ 0xc9ebd0c  (FUN_0c3a2658)

undefined4 free_list_item_user_data(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  
  uVar1 = FUN_0c9e896c();
  uVar2 = func_0x0c609a48(param_1,2,0);
  uVar1 = func_0x0ca00290(uVar1,uVar2);
  iVar3 = FUN_0c9eb820(param_1,uVar1);
  *(undefined1 *)(iVar3 + 4) = 1;
  return 1;
}


