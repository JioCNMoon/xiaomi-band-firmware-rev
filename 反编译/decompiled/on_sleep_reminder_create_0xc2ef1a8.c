/* on_sleep_reminder_create @ 0xc2ef1a8 */

undefined4 on_sleep_reminder_create(uint param_1)

{
  code *pcVar1;
  code *pcVar2;
  int iVar3;
  code *unaff_r11;
  
  pcVar2 = (code *)(param_1 >> 0x1c);
  pcVar1 = pcVar2;
  do {
    if (pcVar1 != (code *)0x0) {
      (*unaff_r11)(pcVar2);
    }
    do {
      iVar3 = func_0x0c2e9280();
      if (iVar3 == 0) {
        func_0x0c144f5c();
        return 0;
      }
      pcVar1 = (code *)getaddrinfo(iVar3);
      pcVar2 = *(code **)pcVar1;
      if (*(code **)pcVar1 == (code *)0x0) {
        pcVar2 = pcVar1;
      }
    } while (*(int *)(pcVar1 + 4) == 0);
    unaff_r11 = *(code **)(*(int *)(pcVar1 + 4) + 0xc);
    pcVar1 = unaff_r11;
  } while( true );
}

