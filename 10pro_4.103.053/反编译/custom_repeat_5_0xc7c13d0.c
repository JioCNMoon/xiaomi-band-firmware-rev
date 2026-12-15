// custom_repeat_5 @ 0xc7c13d0  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c7e36a2) */
/* WARNING: Removing unreachable block (ram,0x0c7e3720) */
/* WARNING: Removing unreachable block (ram,0x0c7e36da) */
/* WARNING: Removing unreachable block (ram,0x0c7e369e) */
/* WARNING: Removing unreachable block (ram,0x0c7e36ee) */
/* WARNING: Removing unreachable block (ram,0x0c7e36f8) */
/* WARNING: Removing unreachable block (ram,0x0c7e36fe) */
/* WARNING: Removing unreachable block (ram,0x0c7e3702) */
/* WARNING: Removing unreachable block (ram,0x0c7e3714) */
/* WARNING: Removing unreachable block (ram,0x0c7e36a8) */
/* WARNING: Removing unreachable block (ram,0x0c7e3750) */

int custom_repeat_5(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  
  uStack_10 = param_4;
  iVar1 = func_0x0c596998();
  if (iVar1 == 5) {
    func_0x0c595b88(param_1);
    func_0x0c5974e0();
    if ((piRam201120cc != (int *)0x0) && (*piRam201120cc != 0)) {
      (**(code **)(*piRam201120cc + 0x1c))();
    }
    FUN_0ca4ef40(6,0,0x2cca4074,0x2cca1904,0x2cde763c,0x19);
    uStack_20 = 0;
    uStack_1c = 0;
    uStack_14 = 0;
    uStack_18 = 0x2cc6dab8;
    uStack_24 = 0;
    FUN_0c8fb0e8(&uStack_24);
    return (int)(char)uStack_24;
  }
  return iVar1;
}


