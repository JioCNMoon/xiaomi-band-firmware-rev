// FUN_0c6bd45c @ 0xc6bd45c  (thumb)

void FUN_0c6bd45c(int *param_1)

{
  char cVar1;
  int iVar2;
  
  FUN_0ca4ef40(6,0,0x2cc6b244,0x2cbd1080,0x2cdd0fa8);
  iVar2 = *param_1;
  cVar1 = *(char *)(iVar2 + 1);
  if (cVar1 == '\x11') {
    sleep_hp_switch_2(0);
  }
  else if ((cVar1 == '\x15') || (cVar1 == '\x10')) {
    sleep_br_switch_2(0);
  }
                    /* WARNING: Could not recover jumptable at 0x0c6bd492. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(iRam20108df8 + 0x28))(iVar2);
  return;
}


