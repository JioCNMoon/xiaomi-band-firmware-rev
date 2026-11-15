// size_header @ 0xc06c49c  (thumb)

undefined4 size_header(int param_1,uint param_2)

{
  bool bVar1;
  longlong lVar2;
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
  if (*(uint **)(param_1 + 0x10) == (uint *)0x0) {
    lVar2 = (ulonglong)param_2 * (ulonglong)*(uint *)(param_1 + 4);
    iRame000e014 = func_0x0c486a24((int)lVar2,(int)((ulonglong)lVar2 >> 0x20),1000000,0);
    if ((iRame000e010 << 0x1f < 0) && (iRame000e018 != iRame000e014)) {
      iRame000e018 = 0;
    }
  }
  else {
    **(uint **)(param_1 + 0x10) = param_2;
  }
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority((uint)bVar3);
  }
  return 0;
}


