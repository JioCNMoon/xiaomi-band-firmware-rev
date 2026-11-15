// widget_get_one_hour_pressure_avg_value @ 0xc9992a4  (FUN_0c3a2658)

void widget_get_one_hour_pressure_avg_value
               (undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  
  func_0x0ca00c40(param_2 + 0x5c,0,0x4d8,param_4,param_4);
  func_0x0ca009a8(param_2 + 0x88,0x18);
  func_0x0ca008a0();
  uVar2 = func_0x0ca002a0();
  func_0x0ca008a0();
  uVar3 = func_0x0ca009a0();
  func_0x0ca003b0(param_2,uVar2,uVar3);
  uVar2 = func_0x0ca01348(0);
  *(undefined4 *)(param_2 + 0xd4) = 0xffffffff;
  *(undefined4 *)(param_2 + 0xd8) = 0xffffffff;
  *(undefined4 *)(param_2 + 0xdc) = 0xffffffff;
  *(undefined2 *)(param_2 + 0xd0) = 0x17c;
  *(undefined4 *)(param_2 + 0xfc) = 0x80;
  *(undefined2 *)(param_2 + 0x116) = 0x80;
  *(undefined4 *)(param_2 + 0xcc) = 0x640033;
  *(undefined4 *)(param_2 + 200) = 0x540033;
  *(undefined4 *)(param_2 + 0x84) = uVar2;
  *(undefined1 *)(param_2 + 0xc2) = 1;
  *(undefined4 *)(param_2 + 0xe8) = 1;
  func_0x0ca008a0();
  iVar4 = func_0x0ca009a0();
  *(byte *)(param_2 + 0xb9) = *(byte *)(param_2 + 0xb9) & 0xef;
  cVar1 = cRam2013ea79;
  *(short *)(param_2 + 0x118) = (short)(iVar4 / 2);
  *(undefined4 *)(param_2 + 0xec) = 5;
  *(undefined1 *)(param_2 + 0xf0) = 5;
  *(byte *)(param_2 + 0x524) = *(byte *)(param_2 + 0x524) | 2;
  if (cVar1 != '\0') {
    return;
  }
  cRam2013ea79 = 1;
  func_0x0ca000f0(0x2013ea7c);
  return;
}


