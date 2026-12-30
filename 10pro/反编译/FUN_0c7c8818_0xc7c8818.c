// FUN_0c7c8818 @ 0xc7c8818  (thumb)

void FUN_0c7c8818(void)

{
  undefined4 *puVar1;
  undefined4 *in_stack_00000000;
  
  if (in_stack_00000000 == (undefined4 *)0x0) {
    FUN_0c7c8000(3,0x2cc92bf0,0x2cc92c1c,0x11c,0x2cc928d0);
    return;
  }
  FUN_0c12a810(0x2cc929bc,*in_stack_00000000);
  if (in_stack_00000000[1] != 0) {
    FUN_0c12a810(0x2cc9284c);
    puVar1 = (undefined4 *)in_stack_00000000[1];
    FUN_0c12a810(0x2cc929bc,*puVar1);
    if (puVar1[1] == 0) {
      FUN_0c12ab30(0x2cc929c8);
    }
    else {
      FUN_0c12a810(0x2cc9284c);
      puVar1 = (undefined4 *)puVar1[1];
      FUN_0c12a810(0x2cc929bc,*puVar1);
      if (puVar1[1] == 0) {
        FUN_0c12ab30(0x2cc929c8);
      }
      else {
        FUN_0c12a810(0x2cc9284c);
        puVar1 = (undefined4 *)puVar1[1];
        FUN_0c12a810(0x2cc929bc,*puVar1);
        if (puVar1[1] == 0) {
          FUN_0c12ab30(0x2cc929c8);
        }
        else {
          FUN_0c12a810(0x2cc9284c);
          FUN_0c7c813c(puVar1[1]);
          FUN_0c12ab30(0x2cc92860);
        }
        FUN_0c12ab30(0x2cc92860);
      }
      FUN_0c12ab30(0x2cc92860);
    }
    FUN_0c12ab30(0x2cc92860);
    return;
  }
  FUN_0c12ab30(0x2cc929c8);
  return;
}


