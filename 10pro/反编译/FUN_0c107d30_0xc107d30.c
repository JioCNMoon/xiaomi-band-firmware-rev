// FUN_0c107d30 @ 0xc107d30  (thumb)

undefined4 FUN_0c107d30(int param_1,undefined4 param_2,uint param_3,undefined4 param_4)

{
  int iVar1;
  
  if ((param_3 & 3) != 1) {
    FUN_0c130d20(3,0x2cb248b0,0x2ccbf7a0,param_4,param_4);
    return 0xfffffff3;
  }
  iVar1 = screen_init(0x48);
  if (iVar1 != 0) {
    *(int *)(param_1 + 0x14) = iVar1;
    return 0;
  }
  FUN_0c130d20(3,0x2cb248d4,0x2ccbf7a0,0,param_4);
  return 0xfffffff4;
}


