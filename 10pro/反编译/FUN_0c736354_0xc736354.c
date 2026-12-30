// FUN_0c736354 @ 0xc736354  (thumb)

void FUN_0c736354(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  int iVar2;
  
  iVar2 = FUN_0c72abf0(*piRam2013bdb4 + 8,param_1,param_3,piRam2013bdb4,param_4);
  if (((iVar2 != 0) && (cVar1 = *(char *)(param_1 + 0x6a), cVar1 != '\0')) &&
     (*(char *)(param_1 + 0x6a) = cVar1 + -1, cVar1 == '\x01')) {
    *(ushort *)(param_1 + 0x50) = *(ushort *)(param_1 + 0x50) | 0x20;
    FUN_0c7362a0(param_1);
    return;
  }
  return;
}


