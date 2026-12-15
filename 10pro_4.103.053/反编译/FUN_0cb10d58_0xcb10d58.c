// FUN_0cb10d58 @ 0xcb10d58  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c561648) */
/* WARNING: Removing unreachable block (ram,0x0c561646) */
/* WARNING: Removing unreachable block (ram,0x0c56167e) */
/* WARNING: Removing unreachable block (ram,0x0c561682) */
/* WARNING: Removing unreachable block (ram,0x0c56164e) */

void FUN_0cb10d58(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  char in_stack_00000000;
  
  if (param_1 == (undefined4 *)0x0) {
    FUN_0ca46ac0(0x20104230,0x100,0x2cd11680);
    FUN_0ca4ef40(4,0,0x2cc2fe38,0x2cc2fe30,0x2cd11624,0x20104230);
    return;
  }
  iVar2 = (int)cRam2ce47c6a;
  FUN_0c561638(2,0x2cd11624,0x2cd11694,iVar2,0x2cd11624);
  iVar1 = 0x20149210;
  if (in_stack_00000000 == '\0') {
    iVar1 = 0x20149190;
  }
  FUN_0c561478(param_1,iVar1,0x40);
  FUN_0c561478(param_1 + 0x10,iVar1 + 0x40);
  FUN_0ca9d35c(param_1[0x1f]);
  FUN_0ca9d35c(param_1[0xf]);
  FUN_0ca9d35c(param_1[0x10]);
  FUN_0ca9d35c(*param_1);
  FUN_0c561638(2,0x2cd11624,0x2cd116b4,iVar2,0x2cd11624);
  return;
}


