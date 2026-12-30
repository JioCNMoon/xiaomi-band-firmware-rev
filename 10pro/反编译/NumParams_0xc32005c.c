// NumParams @ 0xc32005c  (thumb)

void NumParams(int param_1,uint param_2)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  
  if (param_1 == 0) {
    FUN_0c130d20(3,0x2cb5fd28);
  }
  else {
    uRam20105504 = param_2 & 0xffff;
    if (cRam20105509 != '\0') {
      uVar1 = FUN_0c31d350();
      puVar2 = (undefined1 *)report_screen_on_count_power_event(1);
      if (puVar2 == (undefined1 *)0x0) {
        FUN_0c130d20(3,0x2cb5fd08);
      }
      *puVar2 = uVar1;
      FUN_0c16520c(&UNK_0c3dd6b9,0);
      FUN_0c130d20(5,0x2cb5fd38);
      return;
    }
    uRam20105508 = FUN_0c31d350();
    FUN_0c130d20(5,0x2cb5fd50);
  }
  return;
}


