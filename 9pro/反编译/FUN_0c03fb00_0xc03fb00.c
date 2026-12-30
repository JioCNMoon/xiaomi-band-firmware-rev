// FUN_0c03fb00 @ 0xc03fb00  (thumb)

undefined4 FUN_0c03fb00(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  bool bVar2;
  int iVar3;
  byte bVar4;
  undefined4 in_stack_000001f8;
  undefined4 uVar5;
  
  bVar4 = 0;
  bVar2 = (bool)isCurrentModePrivileged();
  if (bVar2) {
    uVar5 = getBasePriority();
    bVar4 = (byte)uVar5;
  }
  bVar2 = (bool)isCurrentModePrivileged();
  if (bVar2) {
    setBasePriority(0x80);
  }
  iVar3 = FUN_0c03ab74(param_1,param_2,in_stack_000001f8,0x80,param_4);
  if (iVar3 == 0) {
    bVar2 = (bool)isCurrentModePrivileged();
    if (bVar2) {
      setBasePriority((uint)bVar4);
    }
    uVar5 = 0xfffffffd;
  }
  else {
    uVar1 = *(undefined1 *)(iVar3 + 0x1c);
    FUN_0c03b75c(iVar3,0);
    *(undefined1 *)(iVar3 + 0x1c) = uVar1;
    bVar2 = (bool)isCurrentModePrivileged();
    if (bVar2) {
      setBasePriority((uint)bVar4);
    }
    FUN_0c03f968(iVar3,0);
    uVar5 = FUN_0c03f890(iVar3,*(ushort *)(iVar3 + 0x1e) & 3);
  }
  return uVar5;
}


