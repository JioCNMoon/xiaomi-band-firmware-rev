//  @ 0xc3e5f50  (thumb)

undefined4 FUN_0c3e5f50(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = func_0x0c10551c(param_1,1,0x2c759673);
  if (*(char *)(iVar1 + 0xc) == '\0') {
    *(undefined1 *)(iVar1 + 0xc) = 1;
    func_0x0c4744c8();
  }
  return 0;
}


