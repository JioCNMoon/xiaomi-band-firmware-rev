// FUN_0c108738 @ 0xc108738  (thumb)

undefined4 FUN_0c108738(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_0c10551c(param_1,1,0x2c64b9a1,param_4,param_4);
  if (puVar1[1] == 0) {
    update_bar_color(param_1,0x2c64be79);
  }
  else {
    FUN_0c108702(param_1,0x2c64be87,*puVar1);
  }
  return 1;
}


