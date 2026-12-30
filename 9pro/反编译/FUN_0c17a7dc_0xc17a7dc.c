// FUN_0c17a7dc @ 0xc17a7dc  (thumb)

undefined4 FUN_0c17a7dc(int param_1,undefined4 param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  
  if ((param_4 == -1) && (*(ushort *)(param_3 + 6) - 0x15 < 9)) {
    uVar1 = FUN_0c14eba8(param_1,*(undefined4 *)
                                  ((uint)*(ushort *)(param_3 + 6) * 0x18 +
                                   *(int *)(*(int *)(param_1 + 0x18) + 0x44) + 4));
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}


