// FUN_0c5557e4 @ 0xc5557e4  (thumb)

undefined4 FUN_0c5557e4(undefined4 param_1)

{
  if (iRam2011c678 != 0) {
    *(undefined4 *)(iRam2011c678 + 0x80) = param_1;
    return 0;
  }
  FUN_0c130d20(3,0x2cbd4c38,0x2cbd4ddc,0x2cd364a4);
  return 0xffffffff;
}


