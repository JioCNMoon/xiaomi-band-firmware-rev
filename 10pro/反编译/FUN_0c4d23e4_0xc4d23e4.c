// FUN_0c4d23e4 @ 0xc4d23e4  (thumb)

void FUN_0c4d23e4(int param_1)

{
  byte bVar1;
  char *pcVar2;
  
  if (((param_1 != 0) && (pcVar2 = *(char **)(param_1 + 0x18), pcVar2 != (char *)0x0)) &&
     (*(int *)(param_1 + 0x1c) != 0)) {
    if (((*pcVar2 == '\0') && (bVar1 = pcVar2[4], (bVar1 & 2) == 0)) && (uRam20114a7c != 0)) {
      FUN_0c130d20(4,0x2cbb7690,0x2cb7aa24,0x2cd291fc);
      FUN_0c9e5108(uRam20114a7c);
      uRam20114a7c = bVar1 & 2;
      FUN_0c4dd6a8(3);
    }
    return;
  }
  FUN_0c130d20(4,0x2cbb766c,0x2cb7aa24,0x2cd291fc);
  return;
}


