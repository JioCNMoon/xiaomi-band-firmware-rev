// FUN_0c0dc9b8 @ 0xc0dc9b8  (thumb)

void FUN_0c0dc9b8(int param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  char *pcVar4;
  
  pcVar4 = *(char **)(param_1 + 0xa8);
  uVar3 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar3 = getBasePriority();
  }
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority(0x80);
  }
  if ((**(char **)(param_1 + 0xa8) == *pcRam200c7b90) && (FUN_0c160072(*pcVar4), param_2 != 0)) {
    if (*pcVar4 == '\x01') {
      while (iVar2 = FUN_0c160170(**(undefined1 **)(param_1 + 0xa8)), iVar2 == 0) {
        FUN_0c135d0c(1);
      }
    }
    FUN_0c0ebcc0(param_1);
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority(uVar3 & 0xff);
    }
    return;
  }
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority(uVar3 & 0xff);
  }
  return;
}


