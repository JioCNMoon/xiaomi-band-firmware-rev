// scroll_by_raw @ 0xc3fe660  (FUN_0c3a2658)

undefined4 scroll_by_raw(undefined1 param_1)

{
  int iVar1;
  
  switch(param_1) {
  case 0:
  case 1:
    iVar1 = 0;
    break;
  default:
    func_0x0c130d20(3,0x2cb87a50,0x2cb877e8,0x2cd197d0,param_1);
    return 0xffffffff;
  case 0x10:
  case 0x15:
    iVar1 = 1;
    break;
  case 0x11:
  case 0x12:
    iVar1 = 2;
  }
  return *(undefined4 *)(iVar1 * 8 + 0x2010c99c);
}


