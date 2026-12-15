// cp_accel_force_close @ 0xcabc489  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
cp_accel_force_close
          (int param_1,int param_2,undefined4 param_3,int param_4,ushort *param_5,ushort param_6,
          undefined1 *param_7)

{
  int iVar1;
  
  if (*(char *)(param_4 + (uint)*param_5) == '\0') {
    *(undefined2 *)(param_2 + 0x20) = *(undefined2 *)(param_1 + 8);
    *param_5 = *param_5 + 1;
    return 2;
  }
  iVar1 = func_0x0caaf2b4(_DAT_0cabc4c4);
  if (iVar1 != 0) {
    func_0x0c1e805c(_DAT_0cabc4c8);
  }
  *param_7 = 1;
  *param_5 = param_6;
  return 0;
}


