// FUN_0c4e0c10 @ 0xc4e0c10  (thumb)

void FUN_0c4e0c10(byte *param_1,int param_2)

{
  char cVar1;
  int iVar2;
  
  if (0xb < *param_1 - 4) {
    return;
  }
  cVar1 = *(char *)(param_2 + 0x1c);
  if (cVar1 == '\x16') {
    iVar2 = 0x2cd2a878;
  }
  else if (cVar1 == '\x17') {
    iVar2 = 0x2cd2a888;
  }
  else if (cVar1 == '\b') {
    iVar2 = 0x2cd2a898;
  }
  else if (cVar1 == '\x03') {
    iVar2 = 0x2cd2a8a8;
  }
  else if (cVar1 == '\a') {
    iVar2 = 0x2cd2a8b8;
  }
  else if (cVar1 == '\t') {
    iVar2 = 0x2cd2a8c8;
  }
  else if (cVar1 == '\n') {
    iVar2 = 0x2cd2a8d8;
  }
  else if (cVar1 == '\x10') {
    iVar2 = 0x2cd2a8e8;
  }
  else if (cVar1 == '\v') {
    iVar2 = 0x2cd2a8f8;
  }
  else if (cVar1 == '\r') {
    iVar2 = 0x2cd2a908;
  }
  else if (cVar1 == '\x0e') {
    iVar2 = 0x2cd2a918;
  }
  else if (cVar1 == '\x11') {
    iVar2 = 0x2cd2a928;
  }
  else if (cVar1 == '\x15') {
    iVar2 = 0x2cd2a938;
  }
  else {
    if (cVar1 != '\x1a') {
      FUN_0c130d20(4,0x2cbba4d0,0x2cb7aa24,0x2cd2a864,cVar1);
      return;
    }
    iVar2 = 0x2cd2a948;
  }
  (**(code **)(iVar2 + 0xc))(param_1,param_2 + 0x2ac);
  return;
}


