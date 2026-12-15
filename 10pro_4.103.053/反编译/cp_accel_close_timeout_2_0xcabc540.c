// cp_accel_close_timeout_2 @ 0xcabc540  (thumb)

undefined4
cp_accel_close_timeout_2
          (undefined4 param_1,int param_2,int param_3,int param_4,ushort *param_5,ushort param_6,
          undefined1 *param_7)

{
  undefined2 uVar1;
  int iVar2;
  
  if (*(char *)(param_4 + (uint)*param_5) != '\x01') {
    iVar2 = FUN_0caaf2b4(0x2cd0c4e0);
    if (iVar2 != 0) {
      FUN_0c1e805c(0x2cd0c9bc);
    }
    *param_7 = 1;
    *param_5 = param_6;
    return 0;
  }
  *param_5 = *param_5 + 1;
  uVar1 = func_0x0cbbb1f8(*(undefined4 *)(param_2 + 8));
  *(undefined2 *)(param_3 + 0xe) = 0;
  *(undefined2 *)(param_3 + 0xc) = uVar1;
  return 4;
}


