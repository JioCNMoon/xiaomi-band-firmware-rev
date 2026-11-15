// anim_cancel @ 0xc35b830  (thumb)

void anim_cancel(int param_1,undefined1 param_2)

{
  undefined1 extraout_r1;
  undefined1 *puVar1;
  undefined1 *puVar2;
  
  puVar2 = *(undefined1 **)(param_1 + 0xc);
  puVar1 = puVar2 + 1;
  if (*(undefined1 **)(param_1 + 0x10) < puVar1) {
    param_1 = FUN_0c3550a0();
    param_2 = extraout_r1;
  }
  *(undefined1 **)(param_1 + 0xc) = puVar1;
  *puVar2 = param_2;
  return;
}


