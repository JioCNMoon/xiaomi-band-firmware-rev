// FUN_0c83f2d0 @ 0xc83f2d0  (thumb)

code * FUN_0c83f2d0(void)

{
  code *pcVar1;
  int iVar2;
  
  pcVar1 = pcRam20115f70;
  if (((pcRam20115f70 != (code *)0x0) &&
      (pcVar1 = *(code **)(pcRam20115f70 + 4), pcVar1 != (code *)0x0)) &&
     (pcVar1 = *(code **)(pcVar1 + 0x34), pcVar1 != (code *)0x0)) {
    iVar2 = (*pcVar1)();
    return (code *)(uint)(*(char *)(iVar2 + 8) == '\0');
  }
  return pcVar1;
}


