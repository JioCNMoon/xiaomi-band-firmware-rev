// FUN_0c307188 @ 0xc307188  (thumb)

void FUN_0c307188(int param_1)

{
  ushort uVar1;
  ushort uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  
  uVar1 = *(ushort *)(param_1 + 10);
  uVar2 = *(ushort *)(param_1 + 0x14);
  aod_alarm_cb();
  iVar4 = iRam200ca7c0;
  while( true ) {
    if (iVar4 == 0x200ca7bc) {
      FUN_0c12a810(0x2cb5a204,(uint)uVar1);
      return;
    }
    if ((uint)uVar1 == *(uint *)(iVar4 + 0x10)) break;
    iVar4 = *(int *)(iVar4 + 4);
  }
  if (cRam20104e7d == '\0') {
    uRam20104e78 = *(undefined4 *)(iVar4 + 8);
    iVar5 = (uint)uVar2 * 0x3de;
    uRam20104e88 = 0x3de;
    cRam20104e7d = 2;
    uRam20104e84 = (uint)uVar2;
    iRam20104e8c = iVar5;
    func_0x0c4c8980(0x20104e14,0,100);
    FUN_0c12a83c(0x20104e14,0x2cb5a244,iVar5);
    uVar3 = func_0x0c4c85b0(0x20104e14);
    FUN_0c2e9bfc(*(undefined4 *)(iVar4 + 8),0x20104e14,uVar3,0);
    FUN_0c12a810(0x2cb5a250,iRam20104e8c);
    return;
  }
  FUN_0c12ab30(0x2cb5a22c);
  return;
}


