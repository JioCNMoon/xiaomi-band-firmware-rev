// close_req_cb @ 0xc0431c4  (thumb)

undefined4 close_req_cb(int param_1)

{
  bool bVar1;
  char *pcVar2;
  byte bVar3;
  undefined4 uVar4;
  
  pcVar2 = *(char **)(param_1 + 0x98);
  bVar3 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar4 = getBasePriority();
    bVar3 = (byte)uVar4;
  }
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority(0x80);
  }
  if ((*pcVar2 != '\0') && (*(int *)(pcVar2 + 0x20) == 0)) {
    FUN_0c0426ac(1,pcVar2 + 8,&UNK_0c0c6fff,pcVar2,0,0);
  }
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority((uint)bVar3);
  }
  return 0;
}


