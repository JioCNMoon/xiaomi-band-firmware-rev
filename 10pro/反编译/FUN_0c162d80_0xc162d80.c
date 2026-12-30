// FUN_0c162d80 @ 0xc162d80  (thumb)

undefined4 FUN_0c162d80(undefined4 *param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)0x28ffe124;
  if (cRam200c8ac8 != '\x01') {
    puVar1 = (undefined4 *)0x28ffe250;
  }
  if ((cRam200f89fc != '\0') && (param_1 != (undefined4 *)0x0)) {
    *param_1 = *puVar1;
    return 0;
  }
  return 0xffffffff;
}


