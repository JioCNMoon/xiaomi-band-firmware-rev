// FUN_0cb10c20 @ 0xcb10c20  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c561648) */
/* WARNING: Removing unreachable block (ram,0x0c561646) */
/* WARNING: Removing unreachable block (ram,0x0c56167e) */
/* WARNING: Removing unreachable block (ram,0x0c561682) */
/* WARNING: Removing unreachable block (ram,0x0c56164e) */

void FUN_0cb10c20(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 char param_5)

{
  int iVar1;
  
  if (param_1 != (undefined4 *)0x0) {
    iVar1 = 0x20149190;
    if (param_5 != '\0') {
      iVar1 = 0x20149210;
    }
    uRam20149188 = param_3;
    uRam2014918c = param_4;
    FUN_0c561478(iVar1,param_1,0x40);
    FUN_0c561478(iVar1 + 0x40,param_1 + 0x10);
    iVar1 = (int)cRam2ce47c6a;
    FUN_0ca9d35c(param_1[0x1f]);
    FUN_0ca9d35c(param_1[0xf]);
    FUN_0ca9d35c(param_1[0x10]);
    FUN_0ca9d35c(*param_1);
    FUN_0c561638(2,0x2cd11624,0x2cd11640,iVar1,0x2cd11624);
    return;
  }
  FUN_0ca46ac0(0x20104230,0x100,0x2cd1162c);
  FUN_0ca4ef40(4,0,0x2cc2fe38,0x2cc2fe30,0x2cd11624,0x20104230);
  return;
}


