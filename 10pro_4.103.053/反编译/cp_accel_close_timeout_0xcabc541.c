// cp_accel_close_timeout @ 0xcabc541  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
cp_accel_close_timeout
          (undefined4 param_1,int param_2,int param_3,int param_4,ushort *param_5,ushort param_6,
          undefined1 *param_7)

{
  undefined2 uVar1;
  int iVar2;
  
  if (*(char *)(param_4 + (uint)*param_5) == '\x01') {
    *param_5 = *param_5 + 1;
    uVar1 = func_0x0cbbb1f8(*(undefined4 *)(param_2 + 8));
    *(undefined2 *)(param_3 + 0xe) = 0;
    *(undefined2 *)(param_3 + 0xc) = uVar1;
    return 4;
  }
  iVar2 = func_0x0caaf2b4(_DAT_0cabc584);
  if (iVar2 != 0) {
    func_0x0c1e805c(_DAT_0cabc588);
  }
  *param_7 = 1;
  *param_5 = param_6;
  return 0;
}


