// FUN_0c44ed60 @ 0xc44ed60  (thumb)

undefined4 FUN_0c44ed60(undefined1 *param_1,undefined1 *param_2)

{
  undefined4 uVar1;
  undefined1 *puVar2;
  
  puVar2 = param_1 + 0x20;
  if ((param_2 < puVar2) && (param_1 < param_2 + 0x20)) {
    uVar1 = 0xffffffff;
  }
  else {
    param_2 = param_2 + -1;
    do {
      puVar2 = puVar2 + -1;
      param_2 = param_2 + 1;
      *param_2 = *puVar2;
    } while (puVar2 != param_1);
    uVar1 = 0;
  }
  return uVar1;
}


