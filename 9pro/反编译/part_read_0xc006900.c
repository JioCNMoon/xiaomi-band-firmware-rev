// part_read @ 0xc006900  (thumb)

undefined4 part_read(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = func_0x0c00b174(param_1 + 0x20082d18);
  if (iVar1 == 0) {
    uVar2 = FUN_0c006874(param_1,param_2,param_3,param_4);
    func_0x0c00b198(param_1 + 0x20082d18);
  }
  else {
    uVar2 = 0xffffffe1;
  }
  return uVar2;
}


