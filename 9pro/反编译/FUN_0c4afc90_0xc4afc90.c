// FUN_0c4afc90 @ 0xc4afc90  (thumb)

undefined4 FUN_0c4afc90(int param_1,int param_2)

{
  uint *puVar1;
  
  puVar1 = (uint *)FUN_0c4afbac();
  *(undefined1 *)(param_1 * 2 + 0x200eaeb4 + param_2) = 0;
  if ((*(char *)(param_1 * 2 + 0x200eaeb4) == '\0') && (*(char *)(param_1 * 2 + 0x200eaeb5) == '\0')
     ) {
    *puVar1 = *puVar1 & 0xfffffffe;
    func_0x0c434c60(0x2d);
    func_0x0c434c60(0x51);
    func_0x0c4346a8(0x2d);
    func_0x0c4346a8(0x51);
    func_0x0c434910();
  }
  return 0;
}


