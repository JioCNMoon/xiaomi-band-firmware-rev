// FUN_0c51b5c8 @ 0xc51b5c8  (thumb)

undefined8
FUN_0c51b5c8(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int param_5
            )

{
  int iVar1;
  
  if (-1 < param_5) {
    iVar1 = FUN_0c4c1a00(param_3,param_4,uRam20103f48);
    *(undefined1 *)(iVar1 + 0x1c) = 1;
    return 0x300000000;
  }
  FUN_0c51b180(param_1,uRam200d7668,0x2ccc3b58,0x200d7668,param_4);
  return 0x300000000;
}


