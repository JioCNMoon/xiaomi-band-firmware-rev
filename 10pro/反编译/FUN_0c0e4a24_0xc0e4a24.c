// FUN_0c0e4a24 @ 0xc0e4a24  (thumb)

undefined4 FUN_0c0e4a24(int param_1,undefined4 param_2,uint param_3,undefined4 param_4)

{
  int iVar1;
  
  if ((param_3 & 3) != 1) {
    FUN_0c130d20(3,0x2cb248b0,0x2ccbe4ec,param_4,param_4);
    return 0xfffffff3;
  }
  iVar1 = screen_init(8);
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 4) = uRam200ee8a4;
    *(int *)(param_1 + 0x14) = iVar1;
    return 0;
  }
  FUN_0c130d20(3,0x2cb248d4,0x2ccbe4ec,0,param_4);
  return 0xfffffff4;
}


