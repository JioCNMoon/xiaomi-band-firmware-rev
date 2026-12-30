// FUN_0c17a7e2 @ 0xc17a7e2  (thumb)

undefined4 FUN_0c17a7e2(int param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  char in_ZR;
  
  if ((in_ZR == '\0') || (8 < *(ushort *)(param_3 + 6) - 0x15)) {
    uVar1 = 0;
  }
  else {
    uVar1 = FUN_0c14eba8(param_1,*(undefined4 *)
                                  ((uint)*(ushort *)(param_3 + 6) * 0x18 +
                                   *(int *)(*(int *)(param_1 + 0x18) + 0x44) + 4));
  }
  return uVar1;
}


