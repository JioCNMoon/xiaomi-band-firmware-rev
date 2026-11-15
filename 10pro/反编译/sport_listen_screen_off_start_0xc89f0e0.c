// sport_listen_screen_off_start @ 0xc89f0e0  (FUN_0c3a2658)

void sport_listen_screen_off_start(int param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = func_0x0c4c8b08(*(undefined4 *)(param_1 + 0x25c));
  uVar2 = 0x2cb2d204;
  if (iVar1 == 2) {
    uVar2 = 0x2ccaae1c;
  }
  *param_2 = uVar2;
  return;
}


