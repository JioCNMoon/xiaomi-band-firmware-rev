// sc6651_current_7 @ 0xc966910  (thumb)

undefined4 sc6651_current_7(undefined4 *param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  
  if (param_1 == (undefined4 *)0x0) {
    FUN_0ca3dfe4(0x2cceda24,0xc3d,0);
    return 0xffffffe7;
  }
  FUN_0c983d1c(0x2ce0e6a4,0x2cceda64,*param_1,*(undefined1 *)(param_1 + 0x1b));
  if (*(char *)(param_1 + 0x1b) == '\0') {
    uVar1 = 0x200ebe28;
  }
  else {
    if (*(char *)(param_1 + 0x1b) != '\x01') {
      return 0xffffffe7;
    }
    uVar1 = 0x200ebdc8;
  }
  func_0x0c595e30(param_3,uVar1,0x60);
  *(undefined4 *)(param_3 + 0x10) = *(undefined4 *)(param_1[0x1a] + 0x24);
  *(undefined4 *)(param_3 + 0x14) = *(undefined4 *)(param_1[0x1a] + 0x1c);
  *(undefined4 *)(param_3 + 0x18) = *(undefined4 *)(param_1[0x1a] + 0xc);
  *(undefined4 *)(param_3 + 0x1c) = *(undefined4 *)(param_1[0x1a] + 0xc);
  return 0;
}


