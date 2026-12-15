// FUN_0c29f7f4 @ 0xc29f7f4  (thumb)

undefined4 FUN_0c29f7f4(int param_1)

{
  undefined4 *puVar1;
  
  puVar1 = *(undefined4 **)(param_1 + 0x11c);
  if (puVar1 != (undefined4 *)0x0) {
    (*pcRam200d3014)(puVar1[1]);
    *puVar1 = 0;
    puVar1[1] = 0;
    if (puVar1[2] != -1) {
      FUN_0ca2661c();
    }
    puVar1[2] = 0xffffffff;
  }
  return 0;
}


