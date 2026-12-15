// FUN_0c814e20 @ 0xc814e20  (thumb)

undefined4 *
FUN_0c814e20(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  *param_1 = 0x2cdeb778;
  uRam201150cc = 0;
  if (iRam20114c30 != 0) {
    uRam20114c34 = 0x24;
    FUN_0c8f8d24(0x20114c2c);
    iRam20114c30 = 0;
  }
  iVar1 = FUN_0c816158();
  *(undefined1 *)(iVar1 + 0x604) = 0;
  iVar1 = FUN_0c816158();
  *(undefined1 *)(iVar1 + 0x601) = 0;
  uRam20114c28 = 0;
  FUN_0c9c1eac(param_1,8,0x20114c28,iVar1,param_4);
  return param_1;
}


