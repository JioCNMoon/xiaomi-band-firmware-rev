// FUN_0c288da8 @ 0xc288da8  (thumb)

void FUN_0c288da8(undefined4 *param_1)

{
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  char *pcVar4;
  
  pcVar2 = (char *)param_1[2];
  for (pcVar3 = (char *)*param_1; pcVar3 < pcVar2; pcVar3 = pcVar3 + 1) {
    cVar1 = *pcVar3;
    if ((byte)(cVar1 - 9) < 0x18) {
      if (-1 < (int)((0x80001bU >> (uint)(byte)(cVar1 - 9)) << 0x1f)) break;
    }
    else if (cVar1 != '\0') {
      if (cVar1 != '%') break;
      if (pcVar3 < pcVar2) {
        do {
          pcVar4 = pcVar3 + 1;
          if ((*pcVar3 == '\r') || (*pcVar3 == '\n')) break;
          pcVar3 = pcVar4;
        } while (pcVar2 != pcVar4);
      }
    }
  }
  *param_1 = pcVar3;
  FUN_0c288024();
  return;
}


