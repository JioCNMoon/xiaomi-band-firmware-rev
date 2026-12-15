// FUN_0c9e17e0 @ 0xc9e17e0  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c9e1aca) */
/* WARNING: Removing unreachable block (ram,0x0c9e1ab6) */
/* WARNING: Removing unreachable block (ram,0x0c9e1aae) */
/* WARNING: Removing unreachable block (ram,0x0c9e1ab2) */
/* WARNING: Removing unreachable block (ram,0x0c9e1ad4) */
/* WARNING: Removing unreachable block (ram,0x0c9e1ada) */
/* WARNING: Removing unreachable block (ram,0x0c9e1ae6) */
/* WARNING: Removing unreachable block (ram,0x0c9e1b28) */
/* WARNING: Removing unreachable block (ram,0x0c9e1b2c) */
/* WARNING: Removing unreachable block (ram,0x0c9e1b30) */
/* WARNING: Removing unreachable block (ram,0x0c9e1b34) */
/* WARNING: Removing unreachable block (ram,0x0c9e1bc0) */
/* WARNING: Removing unreachable block (ram,0x0c9e1b86) */
/* WARNING: Removing unreachable block (ram,0x0c9e1b8a) */
/* WARNING: Removing unreachable block (ram,0x0c9e1bd0) */
/* WARNING: Removing unreachable block (ram,0x0c9e1be0) */
/* WARNING: Removing unreachable block (ram,0x0c9e1b8e) */
/* WARNING: Removing unreachable block (ram,0x0c9e1b92) */
/* WARNING: Removing unreachable block (ram,0x0c9e1bf0) */
/* WARNING: Removing unreachable block (ram,0x0c9e1c00) */
/* WARNING: Removing unreachable block (ram,0x0c9e1b96) */
/* WARNING: Removing unreachable block (ram,0x0c9e1b9a) */
/* WARNING: Removing unreachable block (ram,0x0c9e1c10) */
/* WARNING: Removing unreachable block (ram,0x0c9e1c20) */
/* WARNING: Removing unreachable block (ram,0x0c9e1b9e) */
/* WARNING: Removing unreachable block (ram,0x0c9e1ba2) */
/* WARNING: Removing unreachable block (ram,0x0c9e1ba4) */
/* WARNING: Removing unreachable block (ram,0x0c9e1ba8) */

undefined4 FUN_0c9e17e0(void)

{
  bool bVar1;
  undefined4 uVar2;
  uint uVar3;
  byte bVar4;
  
  uVar3 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar3 = getCurrentExceptionNumber();
    uVar3 = uVar3 & 0x1f;
  }
  FUN_0c9e21c0(uVar3);
  uVar2 = func_0x0cbbb508(uVar3,0);
  if (iRam200b9284 != iRam200b8060) {
    bVar4 = 0;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      uVar2 = getBasePriority();
      bVar4 = (byte)uVar2;
    }
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority(0x80);
    }
    uRame000ed04 = uRame000ed04 | 0x10000000;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority((uint)bVar4);
    }
    return 0xe000ed04;
  }
  return uVar2;
}


