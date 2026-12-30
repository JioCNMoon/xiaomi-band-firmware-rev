// FUN_0ca46248 @ 0xca46248  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x0ca46282) */
/* WARNING: Removing unreachable block (ram,0x0ca46284) */
/* WARNING: Removing unreachable block (ram,0x0ca4628a) */
/* WARNING: Removing unreachable block (ram,0x0ca4628c) */
/* WARNING: Removing unreachable block (ram,0x0ca46294) */
/* WARNING: Removing unreachable block (ram,0x0ca462aa) */
/* WARNING: Removing unreachable block (ram,0x0ca462ba) */
/* WARNING: Removing unreachable block (ram,0x0ca462da) */
/* WARNING: Removing unreachable block (ram,0x0ca462e2) */
/* WARNING: Removing unreachable block (ram,0x0ca462f2) */
/* WARNING: Removing unreachable block (ram,0x0ca46302) */
/* WARNING: Removing unreachable block (ram,0x0ca4630a) */
/* WARNING: Removing unreachable block (ram,0x0ca46312) */
/* WARNING: Removing unreachable block (ram,0x0ca46332) */
/* WARNING: Removing unreachable block (ram,0x0ca46352) */
/* WARNING: Removing unreachable block (ram,0x0ca46372) */
/* WARNING: Removing unreachable block (ram,0x0ca4639a) */
/* WARNING: Removing unreachable block (ram,0x0ca463ba) */
/* WARNING: Removing unreachable block (ram,0x0ca4643c) */
/* WARNING: Removing unreachable block (ram,0x0ca46444) */
/* WARNING: Removing unreachable block (ram,0x0ca4644a) */
/* WARNING: Removing unreachable block (ram,0x0ca46452) */
/* WARNING: Removing unreachable block (ram,0x0ca46454) */
/* WARNING: Removing unreachable block (ram,0x0ca4645c) */
/* WARNING: Removing unreachable block (ram,0x0ca46462) */
/* WARNING: Removing unreachable block (ram,0x0ca46464) */
/* WARNING: Removing unreachable block (ram,0x0ca4646a) */
/* WARNING: Removing unreachable block (ram,0x0ca4646c) */
/* WARNING: Removing unreachable block (ram,0x0ca46472) */
/* WARNING: Removing unreachable block (ram,0x0ca4647a) */
/* WARNING: Removing unreachable block (ram,0x0ca46492) */
/* WARNING: Removing unreachable block (ram,0x0ca464ba) */
/* WARNING: Removing unreachable block (ram,0x0ca464ca) */
/* WARNING: Removing unreachable block (ram,0x0ca464e2) */
/* WARNING: Removing unreachable block (ram,0x0ca464ea) */
/* WARNING: Removing unreachable block (ram,0x0ca46502) */
/* WARNING: Removing unreachable block (ram,0x0ca4651a) */
/* WARNING: Removing unreachable block (ram,0x0ca46542) */
/* WARNING: Removing unreachable block (ram,0x0ca4658a) */
/* WARNING: Removing unreachable block (ram,0x0ca46592) */
/* WARNING: Removing unreachable block (ram,0x0ca4659a) */
/* WARNING: Removing unreachable block (ram,0x0ca465a2) */
/* WARNING: Removing unreachable block (ram,0x0ca465b2) */
/* WARNING: Removing unreachable block (ram,0x0ca465ba) */
/* WARNING: Removing unreachable block (ram,0x0ca465e2) */
/* WARNING: Removing unreachable block (ram,0x0ca465fa) */
/* WARNING: Removing unreachable block (ram,0x0ca4661a) */
/* WARNING: Removing unreachable block (ram,0x0ca4662c) */
/* WARNING: Removing unreachable block (ram,0x0ca46632) */
/* WARNING: Removing unreachable block (ram,0x0ca4663c) */
/* WARNING: Removing unreachable block (ram,0x0ca4664c) */
/* WARNING: Removing unreachable block (ram,0x0ca46652) */
/* WARNING: Removing unreachable block (ram,0x0ca46654) */
/* WARNING: Removing unreachable block (ram,0x0ca4665a) */
/* WARNING: Removing unreachable block (ram,0x0ca4665c) */
/* WARNING: Removing unreachable block (ram,0x0ca46664) */
/* WARNING: Removing unreachable block (ram,0x0ca4666c) */
/* WARNING: Removing unreachable block (ram,0x0ca46674) */
/* WARNING: Removing unreachable block (ram,0x0ca46676) */
/* WARNING: Removing unreachable block (ram,0x0ca4667a) */
/* WARNING: Removing unreachable block (ram,0x0ca46682) */
/* WARNING: Removing unreachable block (ram,0x0ca46688) */
/* WARNING: Removing unreachable block (ram,0x0ca466b2) */
/* WARNING: Removing unreachable block (ram,0x0ca46434) */
/* WARNING: Removing unreachable block (ram,0x0ca46414) */
/* WARNING: Removing unreachable block (ram,0x0ca4641c) */
/* WARNING: Removing unreachable block (ram,0x0ca4642c) */
/* WARNING: Removing unreachable block (ram,0x0ca4643a) */
/* WARNING: Removing unreachable block (ram,0x0ca463fa) */

void FUN_0ca46248(undefined4 param_1,undefined4 param_2,int param_3)

{
  byte bVar1;
  byte bVar2;
  uint uVar3;
  int unaff_r6;
  undefined2 unaff_r7;
  
  *(undefined2 *)(param_3 + 4) = unaff_r7;
  do {
    bVar1 = *(byte *)(unaff_r6 + 0xcd);
    *(undefined2 *)(param_3 + 4) = unaff_r7;
    do {
      uVar3 = (uint)bVar1;
      bVar2 = *(byte *)(unaff_r6 + 0xcd);
      *(undefined2 *)(param_3 + 4) = unaff_r7;
      bVar1 = *(byte *)(unaff_r6 + 0xcd);
    } while (bVar2 == 0 || (int)((uint)bVar2 << 0x18) < 0 != SBORROW4(uVar3 << 0xd,0xaf));
    *(undefined2 *)(param_3 + 4) = unaff_r7;
    *(undefined2 *)(param_3 + 4) = unaff_r7;
    *(undefined2 *)(param_3 + 4) = unaff_r7;
  } while( true );
}


