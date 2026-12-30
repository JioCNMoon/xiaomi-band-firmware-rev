// FUN_0c254f60 @ 0xc254f60  (thumb)

undefined4 FUN_0c254f60(int param_1)

{
  undefined4 *puVar1;
  
  puVar1 = *(undefined4 **)(param_1 + 0x11c);
  (*pcRam200c9aec)(*puVar1);
  *puVar1 = 0;
  FUN_0c240c54(puVar1 + 5);
  return 0;
}


