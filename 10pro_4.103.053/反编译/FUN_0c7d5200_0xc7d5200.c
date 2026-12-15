// FUN_0c7d5200 @ 0xc7d5200  (thumb)

/* WARNING: Possible PIC construction at 0x0c7d5238: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c7d529e: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c7d523c) */
/* WARNING: Removing unreachable block (ram,0x0c7d52be) */
/* WARNING: Removing unreachable block (ram,0x0c7d524c) */
/* WARNING: Removing unreachable block (ram,0x0c7d52b2) */
/* WARNING: Removing unreachable block (ram,0x0c7d5294) */
/* WARNING: Removing unreachable block (ram,0x0c7d52a2) */
/* WARNING: Removing unreachable block (ram,0x0c5974f0) */

void FUN_0c7d5200(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  
  if (param_2 != 0x12) {
    return;
  }
  if (piRam201121a0 != (int *)0x0) {
    if ((*piRam201121a0 != 0) &&
       ((**(code **)(*piRam201121a0 + 0x14))(), piRam201121a0 == (int *)0x0)) {
      return;
    }
    if (piRam201121a0[1] != 0) {
      FUN_0c895cec(piRam201121a0[1]);
      uVar1 = func_0x0c5974a8();
      (*(code *)0x1c0311c1)(uVar1,0);
      return;
    }
  }
  return;
}


