// FUN_0c66b780 @ 0xc66b780  (thumb)

undefined4 FUN_0c66b780(int param_1,undefined4 param_2,undefined1 param_3,undefined2 param_4)

{
  ushort uVar1;
  
  *(undefined2 *)(param_1 + 9) = param_4;
  *(undefined1 *)(param_1 + 0xb) = param_3;
  uVar1 = (ushort)bRam2012881c;
  if (bRam2012881c == 0x20) {
    uVar1 = 0;
  }
  if (bRam2012881c == 0x20) {
    *(ushort *)(param_1 + 0xc) = uVar1;
  }
  FUN_0c66d788();
  return 0;
}


