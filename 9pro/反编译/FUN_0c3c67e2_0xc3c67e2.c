// FUN_0c3c67e2 @ 0xc3c67e2  (thumb)

code * FUN_0c3c67e2(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)FUN_0c3c67b4();
  if ((pcVar1 != (code *)0x0) && (pcVar1 = *(code **)(pcVar1 + 0x1c), pcVar1 != (code *)0x0)) {
    pcVar1 = (code *)(*pcVar1)();
  }
  return pcVar1;
}


