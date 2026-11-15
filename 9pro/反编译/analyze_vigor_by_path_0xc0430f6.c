// analyze_vigor_by_path @ 0xc0430f6  (thumb)

void analyze_vigor_by_path(int param_1,undefined4 param_2)

{
  bool bVar1;
  int iVar2;
  byte bVar3;
  undefined4 uVar4;
  
  iVar2 = param_1 + 0x20;
  do {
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
    func_0x0c2fa58c(iVar2,1,param_2);
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority((uint)bVar3);
    }
    iVar2 = iVar2 + 4;
  } while (iVar2 != param_1 + 0x30);
  return;
}


