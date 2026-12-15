// FUN_0c9d1178 @ 0xc9d1178  (thumb)

undefined4 FUN_0c9d1178(void)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  byte bVar4;
  undefined4 uVar5;
  
  bVar4 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar5 = getBasePriority();
    bVar4 = (byte)uVar5;
  }
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority(0x80);
  }
  iVar3 = 0;
  do {
    iVar2 = iVar3 + 0x20126848;
    iVar3 = iVar3 + 0x20;
    FUN_0ca46190(iVar2,0);
  } while (iVar3 != 0x800);
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority((uint)bVar4);
  }
  FUN_0ca46190(0x20127054,0);
  FUN_0ca46190(0x20127044,0,1);
  iVar3 = FUN_0ca6a388(0x2ce162d1,0xff,0x200ccfa0,0x1000,0xc9d0df9,0);
  if (iVar3 < 0) {
    func_0x0cbbadf0(0x40,0x2ce162dc);
  }
  FUN_0c9d0dc4();
  return 0;
}


