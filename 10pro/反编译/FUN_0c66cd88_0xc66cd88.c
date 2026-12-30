// FUN_0c66cd88 @ 0xc66cd88  (thumb)

undefined4 FUN_0c66cd88(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined1 *puVar2;
  
  if (puRam201286fc == (undefined1 *)0x0) {
    uRam20128624 = uRam20128624 | 0x50;
    uRam201286c8 = param_3;
    puRam201286fc = (undefined1 *)FUN_0c660614(param_1 * 2 + 9);
    if (puRam201286fc == (undefined1 *)0x0) {
      uVar1 = 0xe9;
    }
    else {
      puVar2 = puRam201286fc + 1;
      *puRam201286fc = (char)param_1;
      func_0x0c4c8db0(puVar2,param_2,param_1 * 2);
      FUN_0c66d630(0);
      uVar1 = 0xe3;
    }
  }
  else {
    uVar1 = 0xeb;
  }
  return uVar1;
}


