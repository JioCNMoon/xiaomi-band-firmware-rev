// btserver @ 0xc649d7c  (thumb)

void btserver(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = set_map_gnss_type(uRam20126738,uRam20126734,param_3,0x20126734,param_4);
  if (iVar1 == 0) {
    FUN_0c130d20(3,0x2cc13e78,0x2cb9da58,0x2cd4a418);
  }
  FUN_0c2ef24c(uRam20126738);
  uRam20126738 = 0;
  uRam201266c0 = 1;
  FUN_0c21b874(param_1,&UNK_0c7098e1);
  return;
}


