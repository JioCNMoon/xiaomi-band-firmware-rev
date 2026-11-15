// create_list_item @ 0xc13b4c4  (thumb)

undefined4 create_list_item(int param_1,int param_2)

{
  undefined4 extraout_r1;
  undefined4 *puVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0x658);
  puVar1 = *(undefined4 **)(iVar2 + 0x128);
  puVar1[0x10f] = puVar1[0x10f] + -1;
  on_create(iVar2,0x2c657464);
  if (param_2 != 0) {
    on_create(iVar2,0x2c657489);
  }
  if (puVar1[0x10f] == 0) {
    func_0x0c1242c4(*puVar1);
    *puVar1 = 0;
    func_0x0c125168(iVar2,extraout_r1,0,0,8);
  }
  return 0;
}


