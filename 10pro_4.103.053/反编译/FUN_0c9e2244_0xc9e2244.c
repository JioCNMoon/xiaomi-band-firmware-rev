// FUN_0c9e2244 @ 0xc9e2244  (thumb)

void FUN_0c9e2244(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  bool bVar2;
  uint uVar3;
  
  uVar3 = 0;
  bVar2 = (bool)isCurrentModePrivileged();
  if (bVar2) {
    uVar3 = getBasePriority();
  }
  bVar2 = (bool)isCurrentModePrivileged();
  if (bVar2) {
    setBasePriority(0x80);
  }
  cVar1 = *(char *)(*(int *)(param_1 + 0xb4) + 0x58);
  if (cVar1 == '\0') {
    bVar2 = (bool)isCurrentModePrivileged();
    if (bVar2) {
      setBasePriority(uVar3 & 0xff);
    }
    return;
  }
  FUN_0c9f9f90(param_1,param_2,0x80,cVar1,param_4);
  bVar2 = (bool)isCurrentModePrivileged();
  if (bVar2) {
    setBasePriority(uVar3 & 0xff);
  }
  return;
}


