// FUN_0c2421bc @ 0xc2421bc  (FUN_0c3a2658)

undefined4 FUN_0c2421bc(int param_1)

{
  undefined4 *puVar1;
  
  puVar1 = *(undefined4 **)(param_1 + 0x11c);
  if (puVar1 != (undefined4 *)0x0) {
    (*pcRam200c9aec)(puVar1[1]);
    *puVar1 = 0;
    puVar1[1] = 0;
    if (puVar1[2] != -1) {
      func_0x0c0f9e48();
    }
    puVar1[2] = 0xffffffff;
  }
  return 0;
}


