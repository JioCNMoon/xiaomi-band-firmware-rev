// FUN_0c9e22e4 @ 0xc9e22e4  (thumb)

void FUN_0c9e22e4(int param_1,int param_2)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  undefined1 *puVar4;
  uint uVar5;
  char *pcVar6;
  
  pcVar6 = *(char **)(param_1 + 0xb4);
  uVar5 = 0;
  bVar2 = (bool)isCurrentModePrivileged();
  if (bVar2) {
    uVar5 = getBasePriority();
  }
  bVar2 = (bool)isCurrentModePrivileged();
  if (bVar2) {
    setBasePriority(0x80);
  }
  if ((pcVar6[0x58] == '\0') && (FUN_0c9cb73e(*pcVar6), param_2 != 0)) {
    if (*pcVar6 == '\x01') {
      puVar4 = *(undefined1 **)(param_1 + 0xb4);
      cVar1 = puVar4[0x58];
      while (((cVar1 == '\0' || (*(char *)(param_1 + 3) == '\0')) &&
             (iVar3 = FUN_0c9cb84c(*puVar4), iVar3 == 0))) {
        FUN_0ca545cc(1);
        puVar4 = *(undefined1 **)(param_1 + 0xb4);
        cVar1 = puVar4[0x58];
      }
    }
    FUN_0c9f9cb0(param_1);
    bVar2 = (bool)isCurrentModePrivileged();
    if (bVar2) {
      setBasePriority(uVar5 & 0xff);
    }
    return;
  }
  bVar2 = (bool)isCurrentModePrivileged();
  if (bVar2) {
    setBasePriority(uVar5 & 0xff);
  }
  return;
}


