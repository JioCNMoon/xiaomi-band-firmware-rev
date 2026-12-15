// show_pair_req @ 0xc56bd0d  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 show_pair_req(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined4 *puVar2;
  
  if (*(int *)(param_1 + 4) < 0) {
    return 2;
  }
  iVar1 = func_0x0ca2a76c();
  if (iVar1 == param_3 * 2) {
    return 0;
  }
  puVar2 = (undefined4 *)func_0x0ca40254();
  func_0x0ca4ef40(3,0,_DAT_0c56c5bc,_DAT_0c56c5b8,*puVar2);
  return 2;
}


