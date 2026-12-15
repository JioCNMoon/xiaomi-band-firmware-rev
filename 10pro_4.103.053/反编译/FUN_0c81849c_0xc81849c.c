// FUN_0c81849c @ 0xc81849c  (thumb)

/* WARNING: Possible PIC construction at 0x0c81ccd0: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c81ccd4) */
/* WARNING: Removing unreachable block (ram,0x0c81cec0) */
/* WARNING: Removing unreachable block (ram,0x0c81d034) */
/* WARNING: Removing unreachable block (ram,0x0c81d09c) */
/* WARNING: Removing unreachable block (ram,0x0c81d0a0) */
/* WARNING: Removing unreachable block (ram,0x0c81d0fe) */
/* WARNING: Removing unreachable block (ram,0x0c81d100) */
/* WARNING: Removing unreachable block (ram,0x0c81d128) */
/* WARNING: Removing unreachable block (ram,0x0c81d12a) */
/* WARNING: Removing unreachable block (ram,0x0c81d1c4) */
/* WARNING: Removing unreachable block (ram,0x0c81d1d6) */
/* WARNING: Removing unreachable block (ram,0x0c81d1f2) */
/* WARNING: Removing unreachable block (ram,0x0c81d228) */
/* WARNING: Removing unreachable block (ram,0x0c81d1f6) */
/* WARNING: Removing unreachable block (ram,0x0c81d230) */
/* WARNING: Removing unreachable block (ram,0x0c81d1fe) */
/* WARNING: Removing unreachable block (ram,0x0c81d240) */
/* WARNING: Removing unreachable block (ram,0x0c81d206) */
/* WARNING: Removing unreachable block (ram,0x0c81d238) */
/* WARNING: Removing unreachable block (ram,0x0c81d20e) */
/* WARNING: Removing unreachable block (ram,0x0c81d214) */
/* WARNING: Removing unreachable block (ram,0x0c81d216) */
/* WARNING: Removing unreachable block (ram,0x0c81d218) */
/* WARNING: Removing unreachable block (ram,0x0c81d21c) */
/* WARNING: Removing unreachable block (ram,0x0c81d1da) */
/* WARNING: Removing unreachable block (ram,0x0c81d1e2) */
/* WARNING: Removing unreachable block (ram,0x0c81ceca) */
/* WARNING: Removing unreachable block (ram,0x0c81ceec) */
/* WARNING: Removing unreachable block (ram,0x0c81ceee) */
/* WARNING: Removing unreachable block (ram,0x0c81cf02) */
/* WARNING: Removing unreachable block (ram,0x0c81cf04) */
/* WARNING: Removing unreachable block (ram,0x0c81ccde) */
/* WARNING: Removing unreachable block (ram,0x0c81cce4) */
/* WARNING: Removing unreachable block (ram,0x0c81ce40) */
/* WARNING: Removing unreachable block (ram,0x0c81ccf4) */
/* WARNING: Removing unreachable block (ram,0x0c81ce60) */
/* WARNING: Removing unreachable block (ram,0x0c81ccfc) */
/* WARNING: Removing unreachable block (ram,0x0c81ce90) */
/* WARNING: Removing unreachable block (ram,0x0c81cd52) */
/* WARNING: Removing unreachable block (ram,0x0c81cd5e) */
/* WARNING: Removing unreachable block (ram,0x0c81cdb4) */
/* WARNING: Removing unreachable block (ram,0x0c81cdb6) */
/* WARNING: Removing unreachable block (ram,0x0c81cddc) */
/* WARNING: Removing unreachable block (ram,0x0c81cdde) */
/* WARNING: Removing unreachable block (ram,0x0c81d01e) */

void FUN_0c81849c(int *param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  
  if (*(char *)(*param_1 + 0x5c) == '\0') {
    return;
  }
  piVar1 = (int *)FUN_0c81e0f4();
  iVar5 = *piVar1;
  if (iVar5 == 0) {
    FUN_0ca4ef40(3,0,0x2ccae818,0x2ccc1534,0x2cdec2f4);
  }
  else {
    iVar2 = func_0x0c596478(iVar5);
    iVar3 = FUN_0c819640(iVar5,0x148,0x200007d1);
    if (iVar3 != 0) {
      uVar4 = func_0x0c597210(iVar5,iVar2 + -2);
      func_0x0c596ac8(iVar3,uVar4,0xe,0,0xc);
      (*(code *)0x1c02fabd)(iVar3,0);
      return;
    }
  }
  return;
}


