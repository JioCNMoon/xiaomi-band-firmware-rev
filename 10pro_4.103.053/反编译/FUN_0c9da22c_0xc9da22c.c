// FUN_0c9da22c @ 0xc9da22c  (thumb)

undefined4 FUN_0c9da22c(int param_1,int param_2)

{
  uint *puVar1;
  
  puVar1 = (uint *)FUN_0c9da144();
  *(undefined1 *)(param_1 * 2 + 0x201273f0 + param_2) = 0;
  if ((*(char *)(param_1 * 2 + 0x201273f0) == '\0') && (*(char *)(param_1 * 2 + 0x201273f1) == '\0')
     ) {
    *puVar1 = *puVar1 & 0xfffffffe;
    func_0x0cbbb1b8(0x2d);
    func_0x0cbbb1b8(0x51);
    func_0x0cbbb278(0x2d);
    func_0x0cbbb278(0x51);
    func_0x0cbbb178();
  }
  return 0;
}


