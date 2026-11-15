/* render_sprite_event @ 0xc7821dc */

void render_sprite_event(int *param_1)

{
  int iVar1;
  
  iVar1 = *param_1;
  if (iVar1 != 0) {
    if (*(int *)(iVar1 + 0x8c) != 0) {
      func_0x0c13904c();
    }
    func_0x0c13904c(iVar1);
  }
  return;
}

