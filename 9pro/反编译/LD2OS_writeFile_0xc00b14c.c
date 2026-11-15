// LD2OS_writeFile @ 0xc00b14c  (thumb)

undefined1 LD2OS_writeFile(void)

{
  bool bVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  
  uVar2 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar3 = getBasePriority();
    uVar2 = (undefined1)uVar3;
  }
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority(0x80);
  }
  return uVar2;
}


