// FUN_0c16dce0 @ 0xc16dce0  (thumb)

undefined4 FUN_0c16dce0(int param_1,int param_2)

{
  uint *puVar1;
  
  puVar1 = (uint *)FUN_0c16dbfc();
  *(undefined1 *)(param_1 * 2 + 0x200fe488 + param_2) = 0;
  if ((*(char *)(param_1 * 2 + 0x200fe488) == '\0') && (*(char *)(param_1 * 2 + 0x200fe489) == '\0')
     ) {
    *puVar1 = *puVar1 & 0xfffffffe;
    func_0x0c4c8a68(0x2d);
    func_0x0c4c8a68(0x51);
    func_0x0c4c8740(0x2d);
    func_0x0c4c8740(0x51);
    func_0x0c4c7b48();
  }
  return 0;
}


