// cp_accel_force_close_2 @ 0xcabc488  (thumb)

undefined4
cp_accel_force_close_2
          (int param_1,int param_2,undefined4 param_3,int param_4,ushort *param_5,ushort param_6,
          undefined1 *param_7)

{
  int iVar1;
  
  if (*(char *)(param_4 + (uint)*param_5) == '\0') {
    *(undefined2 *)(param_2 + 0x20) = *(undefined2 *)(param_1 + 8);
    *param_5 = *param_5 + 1;
    return 2;
  }
  iVar1 = FUN_0caaf2b4(0x2cd0c4e0);
  if (iVar1 != 0) {
    FUN_0c1e805c(0x2cd0c92c);
  }
  *param_7 = 1;
  *param_5 = param_6;
  return 0;
}


