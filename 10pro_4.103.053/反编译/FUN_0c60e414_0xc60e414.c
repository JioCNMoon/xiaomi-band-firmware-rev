// FUN_0c60e414 @ 0xc60e414  (thumb)

code * FUN_0c60e414(void)

{
  code *pcVar1;
  
  pcVar1 = pcRam20105594;
  if ((pcRam20105594 != (code *)0x0) &&
     (pcVar1 = *(code **)(pcRam20105594 + 0xc), pcVar1 != (code *)0x0)) {
    pcVar1 = (code *)(*pcVar1)();
    if (pcVar1 != (code *)0x0) {
      pcVar1 = (code *)0x1;
    }
    return pcVar1;
  }
  return pcVar1;
}


