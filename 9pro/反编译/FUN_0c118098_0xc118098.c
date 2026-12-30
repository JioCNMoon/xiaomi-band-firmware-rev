// FUN_0c118098 @ 0xc118098  (thumb)

void FUN_0c118098(undefined2 *param_1)

{
  if (param_1 != (undefined2 *)0x0) {
    if (cRam200bd0c0 == '\x01') {
      FUN_0c1174d2(0x200bc8a4);
      cRam200bd0c0 = '\0';
    }
    *param_1 = 0x4000;
    param_1[3] = 0;
    FUN_0c11896c(param_1);
  }
  return;
}


