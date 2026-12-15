// FUN_0cb59d34 @ 0xcb59d34  (thumb)

undefined4 FUN_0cb59d34(int param_1,int param_2,int param_3)

{
  char cVar1;
  char *pcVar2;
  char *extraout_r1;
  short sVar3;
  char *pcVar4;
  char *pcVar5;
  char *pcVar6;
  bool bVar7;
  undefined4 auStack_58 [2];
  char acStack_50 [12];
  char acStack_44 [12];
  char acStack_38 [12];
  char acStack_2c [12];
  
  func_0x0cbbb388(acStack_38,0x2ce1cd35,0xb);
  func_0x0cbbb388(acStack_50,0x2ce1cd40,9);
  func_0x0cbbb388(acStack_2c,0x2ce1cd49,0xb);
  func_0x0cbbb388(acStack_44,0x2ce1cd54,9);
  sVar3 = 8;
  auStack_58[0] = 1;
  do {
    sVar3 = sVar3 + -1;
    FUN_0cb59d22(auStack_58);
  } while (sVar3 != 0);
  pcVar2 = acStack_38;
  sVar3 = 0;
  while( true ) {
    cVar1 = *pcVar2;
    if (cVar1 == '\0') break;
    FUN_0cb59d22(auStack_58);
    *pcVar2 = cVar1 + (-0x21 - (char)auStack_58[0]);
    pcVar2 = pcVar2 + 1;
    sVar3 = sVar3 + 1;
  }
  do {
    sVar3 = sVar3 + 1;
    FUN_0cb59d22(auStack_58);
  } while (sVar3 != 0x10);
  pcVar2 = acStack_50;
  sVar3 = 0;
  while( true ) {
    cVar1 = *pcVar2;
    if (cVar1 == '\0') break;
    FUN_0cb59d22(auStack_58);
    *pcVar2 = cVar1 + (-0x25 - (char)auStack_58[0]);
    pcVar2 = pcVar2 + 1;
    sVar3 = sVar3 + 1;
  }
  do {
    FUN_0cb59d22(auStack_58);
    bVar7 = sVar3 != 0xf;
    sVar3 = sVar3 + 1;
  } while (bVar7);
  pcVar5 = (char *)(param_1 + -1);
  FUN_0cb59d22();
  pcVar2 = pcVar5;
  pcVar4 = extraout_r1;
  while( true ) {
    cVar1 = *pcVar4;
    pcVar2 = pcVar2 + 1;
    if (cVar1 == '\0') break;
    pcVar4 = pcVar4 + 1;
    if (cVar1 != *pcVar2) {
      return 0xffff8000;
    }
  }
  if (*pcVar2 != '\0') {
    return 0xffff8000;
  }
  pcVar4 = (char *)(param_2 + -1);
  pcVar2 = pcVar4;
  pcVar6 = acStack_50;
  while( true ) {
    cVar1 = *pcVar6;
    pcVar2 = pcVar2 + 1;
    if (cVar1 == '\0') break;
    pcVar6 = pcVar6 + 1;
    if (cVar1 != *pcVar2) {
      return 0xffff8000;
    }
  }
  if (*pcVar2 != '\0') {
    return 0xffff8000;
  }
  pcVar2 = acStack_2c;
  while( true ) {
    cVar1 = *pcVar2;
    pcVar5 = pcVar5 + 1;
    if (cVar1 == '\0') break;
    pcVar2 = pcVar2 + 1;
    if (cVar1 != *pcVar5) {
      return 0xffff8000;
    }
  }
  if (*pcVar5 != '\0') {
    return 0xffff8000;
  }
  pcVar2 = acStack_44;
  while( true ) {
    cVar1 = *pcVar2;
    pcVar4 = pcVar4 + 1;
    if (cVar1 == '\0') break;
    pcVar2 = pcVar2 + 1;
    if (cVar1 != *pcVar4) {
      return 0xffff8000;
    }
  }
  if (*pcVar4 != '\0') {
    return 0xffff8000;
  }
  if ((ushort)(0xc80U - (short)auStack_58[0]) == (ushort)*(byte *)(param_3 + 2)) {
    return 1;
  }
  return 0xffff8000;
}


