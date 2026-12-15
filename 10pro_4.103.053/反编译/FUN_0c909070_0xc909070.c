// FUN_0c909070 @ 0xc909070  (thumb)

bool FUN_0c909070(uint param_1)

{
  if ((param_1 & 3) != 0) {
    return false;
  }
  if ((param_1 * -0x3d70a3d7 >> 2 | param_1 * 0x40000000) < 0x28f5c29) {
    return (param_1 * -0x3d70a3d7 >> 4 | param_1 * -0x70000000) < 0xa3d70b;
  }
  return true;
}


