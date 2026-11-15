// navi_guidance_try_click_cb @ 0xc9fe010  (FUN_0c3a2658)

void navi_guidance_try_click_cb(int param_1)

{
  int *piVar1;
  uint uVar2;
  
  uVar2 = param_1 - 1U | param_1 - 1U >> 1;
  uVar2 = uVar2 | uVar2 >> 2;
  uVar2 = uVar2 | uVar2 >> 4;
  uVar2 = uVar2 | uVar2 >> 8;
  uVar2 = uVar2 | uVar2 >> 0x10;
  piVar1 = (int *)func_0x0c1390bc((uVar2 + 2) * 4);
  if (piVar1 != (int *)0x0) {
    *piVar1 = uVar2 + 1;
  }
  return;
}


