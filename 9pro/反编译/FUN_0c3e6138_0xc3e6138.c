//  @ 0xc3e6138  (thumb)

undefined4 FUN_0c3e6138(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = func_0x0c10551c(param_1,1,0x2c759679);
  if (*(char *)(iVar1 + 8) == '\0') {
    *(undefined1 *)(iVar1 + 8) = 1;
    func_0x0c4744ac();
  }
  return 0;
}


