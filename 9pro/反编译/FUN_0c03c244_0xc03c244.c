// FUN_0c03c244 @ 0xc03c244  (thumb)

void FUN_0c03c244(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  int iVar2;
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
  iVar2 = FUN_0c03ab74();
  if ((iVar2 != 0) && (*(char *)(iVar2 + 0x1c) == '\x05')) {
    FUN_0c03c1dc(iVar2,0x6e,param_3,5,param_4);
  }
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority((uint)bVar3);
  }
  return;
}


