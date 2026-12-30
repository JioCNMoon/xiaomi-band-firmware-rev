// FUN_0c006698 @ 0xc006698  (thumb)

undefined4 FUN_0c006698(int param_1,undefined4 param_2,int param_3,undefined1 param_4)

{
  int iVar1;
  
  if (param_1 == 1) {
    iVar1 = 0x200829f4;
    uRam200829f0 = param_4;
  }
  else {
    iVar1 = 0x20082a5c;
    uRam20082a58 = param_4;
  }
  FUN_0c0065f0(param_1,param_3 * 0x14 + iVar1,0);
  return 0;
}


