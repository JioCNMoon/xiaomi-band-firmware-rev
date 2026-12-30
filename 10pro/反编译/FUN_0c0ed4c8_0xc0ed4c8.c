// FUN_0c0ed4c8 @ 0xc0ed4c8  (thumb)

void FUN_0c0ed4c8(undefined4 param_1)

{
  bool bVar1;
  uint uVar2;
  byte bVar3;
  uint uStack_1c;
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
  FUN_0c145eb4();
  uVar2 = 0x200;
  while (uVar4 = FUN_0c1266d4(0x200c8238,&uStack_1c), uStack_1c != 0) {
    if (uVar2 <= uStack_1c) {
      uStack_1c = uVar2;
    }
    FUN_0c0ed238(uVar4,uStack_1c,param_1);
    FUN_0c126730(0x200c8238,uStack_1c);
    uVar2 = uVar2 - uStack_1c;
    if ((uStack_1c == 0) || (uVar2 == 0)) break;
  }
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority((uint)bVar3);
  }
  FUN_0c145ee8();
  return;
}


