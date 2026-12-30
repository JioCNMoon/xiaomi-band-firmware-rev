// FUN_0c1079e8 @ 0xc1079e8  (thumb)

undefined4 FUN_0c1079e8(int param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  
  puVar3 = *(undefined4 **)(param_1 + 0x14);
  if (puVar3 == (undefined4 *)0x0) {
    FUN_0c124180(0x2cb264a4,0xbf,0);
  }
  else {
    puVar1 = (undefined4 *)report_screen_on_count_power_event(4);
    if (puVar1 != (undefined4 *)0x0) {
      uVar2 = *puVar3;
      *(undefined4 **)(param_2 + 0x14) = puVar1;
      *puVar1 = uVar2;
      return 0;
    }
  }
  FUN_0c130d20(3,0x2cb248d4,0x2ccbf720);
  return 0xfffffff4;
}


