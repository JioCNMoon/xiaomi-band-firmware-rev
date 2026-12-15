// show_pair_req_4 @ 0xc56bd0c  (thumb)

undefined4 show_pair_req_4(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined4 *puVar2;
  
  if (*(int *)(param_1 + 4) < 0) {
    return 2;
  }
  iVar1 = FUN_0ca2a76c();
  if (iVar1 == param_3 * 2) {
    return 0;
  }
  puVar2 = (undefined4 *)FUN_0ca40254();
  FUN_0ca4ef40(3,0,0x2cc319cc,0x2cc31968,*puVar2);
  return 2;
}


