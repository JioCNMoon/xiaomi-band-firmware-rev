// FUN_0c288e78 @ 0xc288e78  (thumb)

void FUN_0c288e78(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  char *pcVar4;
  
  pcVar2 = (char *)param_1[2];
  for (pcVar3 = (char *)*param_1; pcVar3 < pcVar2; pcVar3 = pcVar3 + 1) {
    cVar1 = *pcVar3;
    if ((byte)(cVar1 - 9) < 0x18) {
      if ((0x80001bU >> (uint)(byte)(cVar1 - 9) & 1) == 0) break;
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
  FUN_0c288ad8(param_1,pcVar2,param_2,param_3,param_4);
  return;
}


