// FUN_0c0df44a @ 0xc0df44a  (thumb)

void FUN_0c0df44a(undefined4 param_1,undefined4 param_2,int param_3)

{
  bool bVar1;
  byte bVar2;
  byte bVar3;
  undefined4 uVar4;
  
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
  if (cRam200ee878 != '\0') {
    if (param_3 == -1) {
      if (cRam200ee879 != '\0') {
        bVar2 = 0;
        bVar1 = (bool)isCurrentModePrivileged();
        if (bVar1) {
          uVar4 = getBasePriority();
          bVar2 = (byte)uVar4;
        }
        bVar1 = (bool)isCurrentModePrivileged();
        if (bVar1) {
          setBasePriority(0x80);
        }
        compressed(param_2,&UNK_0c19f26d,0x200ee860,0x80);
        FUN_0c1739ac(param_2,uRam200ee864);
        FUN_0c1738c8(param_2);
        cRam200ee879 = (char)param_2;
        bVar1 = (bool)isCurrentModePrivileged();
        if (bVar1) {
          setBasePriority((uint)bVar2);
        }
      }
    }
    else if (cRam200ee879 == '\0') {
      bVar2 = 0;
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        uVar4 = getBasePriority();
        bVar2 = (byte)uVar4;
      }
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        setBasePriority(0x80);
      }
      FUN_0c173904();
      cRam200ee879 = '\x01';
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        setBasePriority((uint)bVar2);
      }
    }
  }
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority((uint)bVar3);
  }
  return;
}


