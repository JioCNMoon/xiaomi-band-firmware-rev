/* ANIM_PLAYTIME_INFINITE @ 0xc3fc2f8 */

/* WARNING: Removing unreachable block (ram,0x0c3fc32e) */
/* WARNING: Removing unreachable block (ram,0x0c3fc376) */
/* WARNING: Removing unreachable block (ram,0x0c3fc358) */
/* WARNING: Removing unreachable block (ram,0x0c3fc360) */
/* WARNING: Removing unreachable block (ram,0x0c3fc36a) */
/* WARNING: Removing unreachable block (ram,0x0c3fc3b4) */
/* WARNING: Removing unreachable block (ram,0x0c3fc3bc) */
/* WARNING: Removing unreachable block (ram,0x0c4bc31e) */
/* WARNING: Removing unreachable block (ram,0x0c4bc312) */
/* WARNING: Removing unreachable block (ram,0x0c4bc3f4) */
/* WARNING: Removing unreachable block (ram,0x0c4bc31c) */
/* WARNING: Removing unreachable block (ram,0x0c4bc322) */
/* WARNING: Removing unreachable block (ram,0x0c4bc324) */
/* WARNING: Removing unreachable block (ram,0x0c4bc326) */
/* WARNING: Removing unreachable block (ram,0x0c4bc3ee) */
/* WARNING: Removing unreachable block (ram,0x0c4bc330) */
/* WARNING: Removing unreachable block (ram,0x0c4bc336) */
/* WARNING: Removing unreachable block (ram,0x0c4bc33a) */
/* WARNING: Removing unreachable block (ram,0x0c4bc33e) */
/* WARNING: Removing unreachable block (ram,0x0c4bc3e4) */
/* WARNING: Removing unreachable block (ram,0x0c4bc34a) */
/* WARNING: Removing unreachable block (ram,0x0c4bc352) */
/* WARNING: Removing unreachable block (ram,0x0c4bc354) */
/* WARNING: Removing unreachable block (ram,0x0c4bc3c2) */
/* WARNING: Removing unreachable block (ram,0x0c4bc35c) */
/* WARNING: Removing unreachable block (ram,0x0c4bc362) */
/* WARNING: Removing unreachable block (ram,0x0c4bc3d2) */
/* WARNING: Removing unreachable block (ram,0x0c4bc372) */
/* WARNING: Removing unreachable block (ram,0x0c4bc3f8) */
/* WARNING: Removing unreachable block (ram,0x0c4bc37a) */
/* WARNING: Removing unreachable block (ram,0x0c4bc3fc) */
/* WARNING: Removing unreachable block (ram,0x0c4bc382) */
/* WARNING: Removing unreachable block (ram,0x0c4bc400) */
/* WARNING: Removing unreachable block (ram,0x0c4bc38a) */
/* WARNING: Removing unreachable block (ram,0x0c4bc404) */
/* WARNING: Removing unreachable block (ram,0x0c4bc392) */
/* WARNING: Removing unreachable block (ram,0x0c4bc408) */
/* WARNING: Removing unreachable block (ram,0x0c4bc39a) */
/* WARNING: Removing unreachable block (ram,0x0c4bc39c) */
/* WARNING: Removing unreachable block (ram,0x0c4bc3a0) */
/* WARNING: Removing unreachable block (ram,0x0c4bc3a4) */
/* WARNING: Removing unreachable block (ram,0x0c4bc3ac) */
/* WARNING: Removing unreachable block (ram,0x0c4bc3b4) */
/* WARNING: Removing unreachable block (ram,0x0c4bc3bc) */
/* WARNING: Removing unreachable block (ram,0x0c3fc36e) */
/* WARNING: Removing unreachable block (ram,0x0c3fc3f0) */
/* WARNING: Removing unreachable block (ram,0x0c3fc388) */
/* WARNING: Removing unreachable block (ram,0x0c3fc3dc) */
/* WARNING: Recovered jumptable eliminated as dead code */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ANIM_PLAYTIME_INFINITE(void)

{
  undefined4 *puVar1;
  uint uVar2;
  int iVar3;
  undefined4 *unaff_r5;
  undefined4 unaff_r6;
  int unaff_r7;
  undefined8 uVar4;
  
  func_0x0c1241d4(_DAT_0c3fc348);
  puVar1 = unaff_r5;
  uVar4 = func_0x0c1241d4(_DAT_0c3fc348,0x21a);
  *(int *)(unaff_r7 + 100) = (int)uVar4;
  iVar3 = unaff_r5[0xd];
  *unaff_r5 = 0x12;
  unaff_r5[1] = puVar1;
  unaff_r5[2] = iVar3;
  unaff_r5[3] = unaff_r5;
  unaff_r5[4] = unaff_r6;
  uVar2 = (uint)((ulonglong)uVar4 >> 0x31);
  *unaff_r5 = puVar1;
  unaff_r5[1] = uVar2;
  unaff_r5[2] = iVar3;
  unaff_r5[3] = unaff_r5;
  func_0x0c130d74(0x10,uRam0c3fc424,uRam0c3fc41c,uVar2);
  if (*(int *)(iVar3 + 0x1c) == 0) {
    func_0x0c130d74(3,uRam0c3fc428,uRam0c3fc41c,uRam0c3fc418);
  }
  else {
    func_0x0c471df0(unaff_r5);
  }
  return;
}

