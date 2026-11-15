/* Dotaccentsmall @ 0xc40af46 */

/* WARNING: Instruction at (ram,0x0c40b038) overlaps instruction at (ram,0x0c40b036)
    */
/* WARNING: Removing unreachable block (ram,0x0c40af86) */
/* WARNING: Removing unreachable block (ram,0x0c40af8e) */
/* WARNING: Removing unreachable block (ram,0x0c40af90) */
/* WARNING: Removing unreachable block (ram,0x0c40afd0) */
/* WARNING: Removing unreachable block (ram,0x0c40af66) */
/* WARNING: Removing unreachable block (ram,0x0c40af6a) */
/* WARNING: Removing unreachable block (ram,0x0c40afd4) */
/* WARNING: Removing unreachable block (ram,0x0c40afe6) */
/* WARNING: Removing unreachable block (ram,0x0c40afea) */
/* WARNING: Removing unreachable block (ram,0x0c40afee) */
/* WARNING: Removing unreachable block (ram,0x0c40af72) */
/* WARNING: Removing unreachable block (ram,0x0c40b024) */
/* WARNING: Removing unreachable block (ram,0x0c40b040) */
/* WARNING: Removing unreachable block (ram,0x0c40b030) */
/* WARNING: Removing unreachable block (ram,0x0c40af62) */
/* WARNING: Removing unreachable block (ram,0x0c40b038) */
/* WARNING: Removing unreachable block (ram,0x0c40b03c) */
/* WARNING: Removing unreachable block (ram,0x0c40b010) */
/* WARNING: Removing unreachable block (ram,0x0c40b006) */

undefined4 Dotaccentsmall(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = func_0x0bed5d34();
  if (&stack0x00000000 == (undefined1 *)0xfffffcd0) {
    uVar2 = func_0x0c4c924c();
    func_0x0c4c7d94(uVar2,0);
    return uVar2;
  }
  uVar2 = *(undefined4 *)(iVar1 + 0x34);
  *(undefined4 *)(param_4 + 0x50) = param_3;
  uVar2 = func_0x0c4c842c(uVar2);
  return uVar2;
}

