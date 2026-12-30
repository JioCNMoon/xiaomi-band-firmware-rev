// FUN_0c43ea24 @ 0xc43ea24  (thumb)

undefined4 FUN_0c43ea24(undefined1 *param_1)

{
  int iVar1;
  
  if (param_1 == (undefined1 *)0x0) {
    return 0xffffffff;
  }
  func_0x0c4c8980(0x2010fbf0,0,0x40);
  iVar1 = FUN_0c9fe6fc(0x2cb95a5c,0x2cb95a50);
  if (iVar1 - 1U < 0x40) {
    iVar1 = FUN_0c9fe910(0x2cb95a5c,0x2cb95a50,0x2010fbf0,0x40);
    if (iVar1 - 1U < 0x40) {
      if (cRam2010fbf8 == '\0') {
        *param_1 = 0;
      }
      else {
        *param_1 = 1;
      }
      return 0;
    }
    FUN_0c130d20(3,0x2cb95ab0,0x2cb7416c,0x2cd1e89c);
  }
  else {
    FUN_0c130d20(3,0x2cb95a90,0x2cb7416c,0x2cd1e89c);
  }
  FUN_0c130d20(3,0x2cb95ad0,0x2cb7416c,0x2cd1e8b4);
  *param_1 = 0;
  return 0xffffffff;
}


