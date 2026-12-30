// FUN_0c004f7a @ 0xc004f7a  (thumb)

uint FUN_0c004f7a(void)

{
  bool bVar1;
  byte bVar2;
  
  bVar2 = LD2OS_writeFile();
  uRam4000010c = uRam4000010c & 0xf7ffffff;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority((uint)bVar2);
  }
  return (uint)bVar2;
}


