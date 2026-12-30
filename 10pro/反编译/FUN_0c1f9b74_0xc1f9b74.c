// FUN_0c1f9b74 @ 0xc1f9b74  (thumb)

undefined4 FUN_0c1f9b74(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  
  if (param_4 != -1) {
    return 0;
  }
  if (*(short *)(param_3 + 6) != 0x29) {
    *(byte *)(param_3 + 5) = *(byte *)(param_3 + 5) & 0xfe;
    return 1;
  }
  uVar1 = FUN_0c1f9a28();
  return uVar1;
}


