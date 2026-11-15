// roller_skating @ 0xc0cce34  (thumb)

void roller_skating(int param_1)

{
  undefined1 *puVar1;
  
  if (param_1 == 10) {
    puVar1 = (undefined1 *)0x200ba443;
  }
  else {
    if (param_1 != 0xc) {
      return;
    }
    puVar1 = (undefined1 *)0x200ba0a0;
  }
  *puVar1 = 1;
  return;
}


