// FUN_0c9e2df8 @ 0xc9e2df8  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c9e2e42) */
/* WARNING: Removing unreachable block (ram,0x0c9e2e46) */
/* WARNING: Removing unreachable block (ram,0x0c9e2e48) */
/* WARNING: Removing unreachable block (ram,0x0c9e2e72) */
/* WARNING: Removing unreachable block (ram,0x0c9e2e76) */
/* WARNING: Removing unreachable block (ram,0x0c9e2e7e) */
/* WARNING: Removing unreachable block (ram,0x0c9e2e8c) */
/* WARNING: Removing unreachable block (ram,0x0c9e2e92) */
/* WARNING: Removing unreachable block (ram,0x0c9e2ea4) */
/* WARNING: Removing unreachable block (ram,0x0c9e2e96) */
/* WARNING: Removing unreachable block (ram,0x0c9cb878) */
/* WARNING: Removing unreachable block (ram,0x0c9dfbda) */
/* WARNING: Removing unreachable block (ram,0x0c9dfb74) */
/* WARNING: Removing unreachable block (ram,0x0c9dfb7c) */
/* WARNING: Removing unreachable block (ram,0x0c9dfb90) */
/* WARNING: Removing unreachable block (ram,0x0c9dfb92) */
/* WARNING: Removing unreachable block (ram,0x0c9dfba2) */
/* WARNING: Removing unreachable block (ram,0x0c9dfbb6) */
/* WARNING: Removing unreachable block (ram,0x0c9dfbb8) */

undefined4 * FUN_0c9e2df8(void)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *extraout_r1;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined4 in_r3;
  uint uVar6;
  undefined4 *unaff_r4;
  byte bVar7;
  int unaff_r5;
  undefined4 *in_r12;
  char cVar8;
  undefined8 uVar9;
  undefined1 auStack_78 [88];
  uint uStack_20;
  
  iVar2 = FUN_0c9f3e00(0,0x200ed4f0);
  if (iVar2 == 0) {
    unaff_r4 = (undefined4 *)0x200ed560;
    FUN_0c9f942c(0x2ccf5bec,0x200ed800);
    FUN_0c9f942c(0x2ccf5bf8,0x200ed560);
    in_r3 = 1;
    puVar4 = (undefined4 *)0x2012a778;
    uVar9 = 0x200ed5602ccf5c04;
  }
  else {
    puVar4 = (undefined4 *)0x0;
    cVar8 = '\0';
    uVar9 = FUN_0ca3dfe4(0x2ccf5ac0,0x8b0);
    if (cVar8 == '\0') {
      *in_r12 = 0xe;
      in_r12[1] = (int)((ulonglong)uVar9 >> 0x20);
      in_r12[2] = puVar4;
      in_r12[3] = in_r3;
      uVar3 = unaff_r4[1];
      uVar5 = unaff_r4[2];
      in_r12[4] = *unaff_r4;
      in_r12[5] = uVar3;
      in_r12[6] = uVar5;
      puVar4 = (undefined4 *)FUN_0c9e32e4(unaff_r4 + 3,100);
      if ((int)puVar4 < 0) {
        FUN_0ca4ef40(0x2f03,0,0x2ccf5c6c,0x2ce24a0c);
        puVar4 = (undefined4 *)FUN_0ca3dfe4(0x2ccf5c40,0xa1,0x2cbbc434);
      }
      if (*(char *)(unaff_r5 + 0x28) != '\0') {
        return puVar4;
      }
      uVar9 = FUN_0ca3dfe4(0x2ccf5c40,0xa3);
      if ((undefined4 *)uVar9 != (undefined4 *)0x0) {
        return (undefined4 *)uVar9;
      }
      puVar4 = (undefined4 *)(uint)bRamb9b4f012;
      *puVar4 = 0xb9b4f000;
      puVar4[1] = puVar4;
      puVar4[2] = unaff_r5;
      uStack_20 = (uint)*(byte *)(unaff_r5 + (int)((ulonglong)uVar9 >> 0x20));
      if (bRam2012bbb0 != 0) {
        uVar6 = (uint)bRam2012bbb0;
        if (uVar6 == 0) {
          FUN_0ca3dfe4(0x2ccf5d58,0x7b,0);
          bVar7 = *(byte *)(uVar6 + unaff_r5);
          *(undefined4 *)(uint)bVar7 = 0x3c273e40;
          *extraout_r1 = 0x1d3afc0;
          return (undefined4 *)(uint)bVar7;
        }
        bVar7 = 0;
        bVar1 = (bool)isCurrentModePrivileged();
        if (bVar1) {
          uVar3 = getBasePriority();
          bVar7 = (byte)uVar3;
        }
        bVar1 = (bool)isCurrentModePrivileged();
        if (bVar1) {
          setBasePriority(0x80);
        }
        puVar4 = (undefined4 *)FUN_0c9ca85c();
        if (puVar4 < puRam2012bc10) {
          iRam2012bba8 = iRam2012bba8 + 1;
        }
        puRam2012bc10 = puVar4;
        bVar1 = (bool)isCurrentModePrivileged();
        if (bVar1) {
          setBasePriority((uint)bVar7);
        }
        return puVar4;
      }
      return (undefined4 *)0x0;
    }
  }
  iVar2 = (int)((ulonglong)uVar9 >> 0x20);
  *puVar4 = unaff_r4;
  *(char *)((int)unaff_r4 + 3) = (char)in_r3;
  *(undefined4 *)(iVar2 + 8) = 0xffffffff;
  *(undefined4 *)(iVar2 + 0xc) = 0;
  if (*(char *)(iVar2 + 3) != '\0') {
    *(uint *)(iVar2 + 0x18) = *(uint *)(iVar2 + 0x18) | 0xb;
    *(uint *)(iVar2 + 0x10) = *(uint *)(iVar2 + 0x10) | 0x100;
    *(undefined1 *)(iVar2 + 2) = 0;
    *(undefined4 *)(iVar2 + 0x14) = 5;
  }
  FUN_0ca42574(iVar2 + 0x50);
  FUN_0ca42574(iVar2 + 0x6c);
  FUN_0ca42574(iVar2 + 0x3c);
  FUN_0ca46190(iVar2 + 0x1c,0);
  FUN_0ca46190(iVar2 + 0x2c,0);
  *(undefined2 *)(iVar2 + 0xb9) = 1;
  *(undefined4 *)(iVar2 + 0x4c) = 0;
  uVar3 = FUN_0ca40f68((int)uVar9);
  FUN_0ca46938(auStack_78,0x60,0x2ccf7d28,uVar3);
  FUN_0c9f3330(iVar2 + 0xd0,auStack_78,0,0);
  puVar4 = (undefined4 *)FUN_0c9ffbfc((int)uVar9,0x2ce25cc4,0x1b6,iVar2);
  return puVar4;
}


