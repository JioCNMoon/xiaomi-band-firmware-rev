// FUN_0c2b22d8 @ 0xc2b22d8  (thumb)

undefined4 FUN_0c2b22d8(int param_1)

{
  undefined4 *puVar1;
  
  puVar1 = *(undefined4 **)(param_1 + 0x11c);
  (*pcRam200d3014)(*puVar1);
  *puVar1 = 0;
  FUN_0c29e2d8(puVar1 + 5);
  return 0;
}


