// FUN_0c10ed28 @ 0xc10ed28  (thumb)

undefined4 FUN_0c10ed28(int param_1,undefined4 param_2,undefined1 param_3,undefined1 param_4)

{
  undefined1 *puVar1;
  undefined4 uVar2;
  
  puVar1 = (undefined1 *)slide_cont_scroll_cb(param_2);
  if (puVar1 == (undefined1 *)0x0) {
    uVar2 = 4;
  }
  else {
    *puVar1 = (char)param_2;
    uVar2 = 0;
    puVar1[1] = 0;
    puVar1[3] = param_3;
    puVar1[4] = param_4;
    puVar1[2] = (char)param_1;
    if (param_1 == 5) {
      uRam200bc63c = 1 << ((int)(puVar1 + -0x200bc598) * -0x33333333 & 0xffU) | uRam200bc63c;
    }
  }
  return uVar2;
}


