// FUN_0c2e61e0 @ 0xc2e61e0  (thumb)

void FUN_0c2e61e0(undefined4 *param_1)

{
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  char *pcVar4;
  
  pcVar4 = (char *)param_1[2];
  for (pcVar2 = (char *)*param_1; pcVar2 < pcVar4; pcVar2 = pcVar2 + 1) {
    cVar1 = *pcVar2;
    if ((byte)(cVar1 - 9) < 0x18) {
      if (-1 < (int)((0x80001bU >> (uint)(byte)(cVar1 - 9)) << 0x1f)) break;
    }
    else if (cVar1 != '\0') {
      if (cVar1 != '%') break;
      if (pcVar2 < pcVar4) {
        do {
          pcVar3 = pcVar2 + 1;
          if ((*pcVar2 == '\r') || (*pcVar2 == '\n')) break;
          pcVar2 = pcVar3;
        } while (pcVar4 != pcVar3);
      }
    }
  }
  *param_1 = pcVar2;
  return;
}


