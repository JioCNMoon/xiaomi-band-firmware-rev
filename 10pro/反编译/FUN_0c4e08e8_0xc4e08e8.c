// FUN_0c4e08e8 @ 0xc4e08e8  (thumb)

undefined4 FUN_0c4e08e8(int param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  
  if (param_1 == 0) {
    return 0xffffffff;
  }
  cVar1 = *(char *)(param_1 + 0x1c);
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
      return 0xfffffffe;
    }
    iVar2 = 0x2cd2a948;
  }
  (**(code **)(iVar2 + 8))(param_1 + 0xc,0,param_2);
  return 0;
}


