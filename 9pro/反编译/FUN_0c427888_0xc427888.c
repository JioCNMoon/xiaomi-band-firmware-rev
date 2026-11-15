//  @ 0xc427888  (thumb)

undefined1 * FUN_0c427888(undefined1 param_1,undefined1 param_2)

{
  undefined1 *puVar1;
  int iVar2;
  
  puVar1 = (undefined1 *)func_0x0c071170(0xc);
  if (puVar1 == (undefined1 *)0x0) {
    iVar2 = func_0x0c3413d0(3);
    if (iVar2 != 0) {
      func_0x0c06b0e8(3,0x2c76b8c7);
    }
  }
  else {
    *puVar1 = param_1;
    puVar1[1] = param_2;
    *(undefined4 *)(puVar1 + 4) = 0;
  }
  return puVar1;
}


