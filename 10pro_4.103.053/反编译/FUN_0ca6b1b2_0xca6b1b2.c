// FUN_0ca6b1b2 @ 0xca6b1b2  (thumb)

int FUN_0ca6b1b2(void)

{
  bool bVar1;
  undefined2 uVar2;
  int iVar3;
  uint uVar4;
  byte bVar5;
  uint *puVar6;
  undefined1 unaff_r5;
  undefined4 uVar7;
  
  iVar3 = iRam200b8060;
  puVar6 = (uint *)(iRam200b8060 + 0x4c);
  if ((*puVar6 & 3) != 2) {
    FUN_0ca62248(iRam200b8060);
  }
  uVar4 = *puVar6;
  *puVar6 = uVar4 | 0x100;
  if (-1 < (int)(uVar4 << 0x17)) {
    bVar5 = 0;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      uVar7 = getBasePriority();
      bVar5 = (byte)uVar7;
    }
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority(0x80);
    }
    FUN_0ca6ac70(iVar3,unaff_r5);
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority((uint)bVar5);
    }
    FUN_0ca61fb4(iVar3);
    FUN_0ca66ab0(*(undefined4 *)(iVar3 + 0x34));
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      getBasePriority();
    }
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority(0x80);
    }
    uVar2 = FUN_0c9e75fc(unaff_r5);
    *(undefined2 *)(bVar5 + 2) = uVar2;
    iVar3 = *(int *)(iRam200b8060 + 8);
    if (iVar3 != 0) {
      if (*(char *)(iRam200b8060 + 0x48) == '\x03') {
        iVar3 = *(int *)(iVar3 + 4);
      }
      else {
        iVar3 = -3;
      }
    }
    return iVar3;
  }
  do {
    FUN_0ca545cc(1000);
  } while( true );
}


