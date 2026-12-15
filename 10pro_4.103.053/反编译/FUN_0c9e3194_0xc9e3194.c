// FUN_0c9e3194 @ 0xc9e3194  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c9e328a) */
/* WARNING: Removing unreachable block (ram,0x0c9e329c) */
/* WARNING: Removing unreachable block (ram,0x0c9e32a0) */
/* WARNING: Removing unreachable block (ram,0x0c9e32a2) */
/* WARNING: Removing unreachable block (ram,0x0c9e32a6) */
/* WARNING: Removing unreachable block (ram,0x0c9e32aa) */
/* WARNING: Removing unreachable block (ram,0x0c9e32ac) */
/* WARNING: Removing unreachable block (ram,0x0c9e32b0) */
/* WARNING: Removing unreachable block (ram,0x0c9e32b4) */
/* WARNING: Removing unreachable block (ram,0x0c9e32c0) */
/* WARNING: Removing unreachable block (ram,0x0c9e32c2) */
/* WARNING: Removing unreachable block (ram,0x0c9e32cc) */
/* WARNING: Removing unreachable block (ram,0x0c9e32ce) */
/* WARNING: Removing unreachable block (ram,0x0c9e32d0) */
/* WARNING: Removing unreachable block (ram,0x0c9e32dc) */
/* WARNING: Removing unreachable block (ram,0x0c9e32e0) */

undefined4 FUN_0c9e3194(undefined1 *param_1,int param_2,undefined4 param_3)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  int extraout_r1;
  undefined4 unaff_r4;
  int unaff_r5;
  byte bVar4;
  uint uVar5;
  
  iVar3 = unaff_r5;
  if ((param_1 != (undefined1 *)0x0) && (iVar3 = param_2, param_2 != 0)) {
    puRam2012bc0c = param_1;
    uVar2 = FUN_0c9ca830();
    *(undefined4 *)(puRam2012bc0c + 4) = uVar2;
    FUN_0c9caa08(uVar2,(param_2 + 99U) / 100);
    FUN_0c9ca860(*(undefined4 *)(puRam2012bc0c + 4),1,0xc9e3151);
    uVar2 = *(undefined4 *)(puRam2012bc0c + 4);
    param_1[1] = 0;
    *param_1 = (char)uVar2;
    *(undefined4 *)(param_1 + 8) = 0xc9e3179;
    *(undefined4 *)(param_1 + 0xc) = param_3;
    param_1[0x10] = 1;
    *(undefined4 *)(param_1 + 0x18) = 0;
    return 0;
  }
  FUN_0ca3dfe4(0x2ccf5d2c,0xa6,0);
  *(short *)(unaff_r5 + 0x28) = (short)&stack0xffffffe8;
  *(int *)(&stack0xffffffe8 + iVar3) = unaff_r5;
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
  if (cRam00000013 != '\0') {
    uVar5 = 0;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      uVar5 = getBasePriority();
    }
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority(0x80);
    }
    if (cRam00000013 == '\0') {
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        setBasePriority(uVar5 & 0xff);
      }
    }
    else {
      iVar3 = FUN_0c9ca848(uRam00000016);
      if (((iVar3 != 0) && (extraout_r1 != -0xca)) &&
         (iVar3 = FUN_0c9ca85c(), iVar3 == iRam0000002a)) {
        iRam0000002a = 0;
      }
      FUN_0c9ca960(uRam00000016);
      cRam00000013 = '\0';
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        setBasePriority(uVar5 & 0xff);
      }
    }
  }
  FUN_0c9caa20(uRam00000016,unaff_r4);
  if (extraout_r1 != -0xca) {
    iRam0000002a = FUN_0c9ca85c();
  }
  cRam00000013 = 1;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority((uint)bVar4);
  }
  return 0;
}


