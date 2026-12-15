// FUN_0c9e3178 @ 0xc9e3178  (thumb)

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

undefined4 FUN_0c9e3178(int param_1)

{
  bool bVar1;
  undefined4 uVar2;
  undefined1 *puVar3;
  int iVar4;
  int iVar5;
  int extraout_r1;
  code *UNRECOVERED_JUMPTABLE;
  int unaff_r4;
  int unaff_r5;
  byte bVar6;
  uint uVar7;
  undefined8 uVar8;
  
  UNRECOVERED_JUMPTABLE = *(code **)(param_1 + 4);
  if (UNRECOVERED_JUMPTABLE != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0c9e317e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar2 = (*UNRECOVERED_JUMPTABLE)(param_1,*(undefined4 *)(param_1 + 8));
    return uVar2;
  }
  uVar8 = FUN_0ca3dfe4(0x2ccf5d00,0x2a1);
  iVar5 = (int)((ulonglong)uVar8 >> 0x20);
  puVar3 = (undefined1 *)(uint)*(byte *)((int)uVar8 + unaff_r4);
  iVar4 = unaff_r5;
  if ((puVar3 != (undefined1 *)0x0) && (iVar4 = iVar5, iVar5 != 0)) {
    puRam2012bc0c = puVar3;
    uVar2 = FUN_0c9ca830();
    *(undefined4 *)(puRam2012bc0c + 4) = uVar2;
    FUN_0c9caa08(uVar2,(iVar5 + 99U) / 100);
    FUN_0c9ca860(*(undefined4 *)(puRam2012bc0c + 4),1,0xc9e3151);
    uVar2 = *(undefined4 *)(puRam2012bc0c + 4);
    puVar3[1] = 0;
    *puVar3 = (char)uVar2;
    *(undefined4 *)(puVar3 + 8) = 0xc9e3179;
    *(code **)(puVar3 + 0xc) = UNRECOVERED_JUMPTABLE;
    puVar3[0x10] = 1;
    *(undefined4 *)(puVar3 + 0x18) = 0;
    return 0;
  }
  FUN_0ca3dfe4(0x2ccf5d2c,0xa6,0);
  *(short *)(unaff_r5 + 0x28) = (short)&stack0xffffffe0;
  *(int *)(&stack0xffffffe0 + iVar4) = unaff_r5;
  bVar6 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar2 = getBasePriority();
    bVar6 = (byte)uVar2;
  }
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority(0x80);
  }
  if (cRam00000013 != '\0') {
    uVar7 = 0;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      uVar7 = getBasePriority();
    }
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority(0x80);
    }
    if (cRam00000013 == '\0') {
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        setBasePriority(uVar7 & 0xff);
      }
    }
    else {
      iVar4 = FUN_0c9ca848(uRam00000016);
      if (((iVar4 != 0) && (extraout_r1 != -0xca)) &&
         (iVar4 = FUN_0c9ca85c(), iVar4 == iRam0000002a)) {
        iRam0000002a = 0;
      }
      FUN_0c9ca960(uRam00000016);
      cRam00000013 = '\0';
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        setBasePriority(uVar7 & 0xff);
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
    setBasePriority((uint)bVar6);
  }
  return 0;
}


