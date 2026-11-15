// screen_session_set_brightness_value @ 0xc139ab4  (FUN_0c3a2658)

undefined4 screen_session_set_brightness_value(void)

{
  short sVar1;
  char cVar2;
  undefined4 uVar3;
  int in_r3;
  
  cVar2 = *(char *)(in_r3 + 1);
  if (cVar2 != '\x01') {
    if (cVar2 == '\x06') {
      sVar1 = *(short *)(in_r3 + 2);
      if ((sVar1 == 0) || (sVar1 == 6)) goto LAB_0c139ae6;
      if (sVar1 == 0x11) goto LAB_0c139ae0;
    }
    else if (cVar2 == '\x02') {
LAB_0c139ae0:
      uVar3 = func_0x0c141818();
      return uVar3;
    }
    return 0xffffffea;
  }
LAB_0c139ae6:
  uVar3 = func_0x0c140998();
  return uVar3;
}


