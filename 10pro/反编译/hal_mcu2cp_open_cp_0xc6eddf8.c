// hal_mcu2cp_open_cp @ 0xc6eddf8  (FUN_0c3a2658)

void hal_mcu2cp_open_cp(undefined4 param_1,undefined4 param_2,char param_3)

{
  int iVar1;
  undefined1 auStack_9 [9];
  
  auStack_9[0] = 0xb;
  if (param_3 == '\0') {
    func_0x0c6f2508(0x2cd88178,0x24,auStack_9,1);
  }
  else {
    iVar1 = hal_mcu2cp_open_mcu(param_1,param_2);
    if (iVar1 != 0) {
      func_0x0c6f2da4(0x2cd8811c,0x2cd87ef4,0x2cd87ee9,0x2cd882ac,0xb3);
      func_0x0c6f2508(0x2cd88244,0x11,auStack_9,1);
    }
  }
  return;
}


