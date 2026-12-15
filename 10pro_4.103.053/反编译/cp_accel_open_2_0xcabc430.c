// cp_accel_open_2 @ 0xcabc430  (thumb)

undefined4
cp_accel_open_2(undefined4 param_1,undefined4 param_2,byte *param_3,int param_4,ushort *param_5,
               ushort param_6,undefined1 *param_7)

{
  int iVar1;
  
  if ((uint)*param_3 < (uint)param_3[1]) {
    if (*(byte *)(param_4 + (uint)*param_5) != (*(byte *)(*param_3 + 0x2ce4701c) & 0xf)) {
      iVar1 = FUN_0caaf2b4(0x2cd0c4e0);
      if (iVar1 != 0) {
        FUN_0c1e805c(0x2cd0c8fc,*(undefined1 *)(param_4 + (uint)*param_5));
      }
      *param_7 = 1;
      *param_5 = param_6;
      return 0;
    }
  }
  *param_5 = *param_5 + 1;
  return 5;
}


