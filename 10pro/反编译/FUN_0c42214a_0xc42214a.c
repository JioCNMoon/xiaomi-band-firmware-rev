// FUN_0c42214a @ 0xc42214a  (thumb)

void FUN_0c42214a(int param_1)

{
  char cVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0x18);
  cVar1 = *(char *)(iVar2 + 4);
  if (cVar1 == '\x02') {
    FUN_0c130d20(4,0x2cb927c4,0x2cb91c34,0x2cd1d660,**(undefined2 **)(iVar2 + 8));
    FUN_0c6f89b4(*(undefined2 **)(iVar2 + 8) + 1,**(undefined2 **)(iVar2 + 8));
    cVar1 = *(char *)(iVar2 + 4);
  }
  if ((cVar1 == '\x03') && (*(char *)(iVar2 + 0xc) != '\0')) {
    cRam2010e9f8 = *(char *)(iVar2 + 0xd);
    FUN_0c130d20(4,0x2cb8ea34,0x2cb91c34,0x2cd1d660,cRam2010e9f8);
    if (cRam2010e9f8 == '\x01') {
      FUN_0c6f89b8();
    }
    if (cRam2010e9f8 == '\x02') {
      FUN_0c6f89b8(0);
    }
  }
  return;
}


