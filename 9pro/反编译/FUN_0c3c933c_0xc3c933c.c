// FUN_0c3c933c @ 0xc3c933c  (thumb)

void FUN_0c3c933c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  byte bVar2;
  int iVar3;
  
  cVar1 = *(char *)(param_1 + 8);
  iVar3 = watch_stress(*(undefined4 *)(param_1 + 4),0,param_3,param_4,param_4);
  if (cVar1 == '\f') {
    bVar2 = *(byte *)(iRam200bf388 + 0x40) >> 4;
    if (bVar2 == 1) {
      if (iVar3 != 1) {
        return;
      }
    }
    else {
      if (bVar2 != 2) {
        return;
      }
      if (iVar3 == 1) {
        return;
      }
    }
    FUN_0c3c90b8();
    FUN_0c1b9fb8(iRam200bf388);
  }
  return;
}


