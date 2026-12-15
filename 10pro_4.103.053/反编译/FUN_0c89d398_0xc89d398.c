// FUN_0c89d398 @ 0xc89d398  (thumb)

/* WARNING: Possible PIC construction at 0x0c89d3de: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c89d3e2) */
/* WARNING: Removing unreachable block (ram,0x0c89d3f4) */
/* WARNING: Removing unreachable block (ram,0x0c89d53e) */
/* WARNING: Removing unreachable block (ram,0x0c89d428) */
/* WARNING: Removing unreachable block (ram,0x0c89d448) */
/* WARNING: Removing unreachable block (ram,0x0c89d5c4) */
/* WARNING: Removing unreachable block (ram,0x0c89d5ce) */
/* WARNING: Removing unreachable block (ram,0x0c89d46a) */
/* WARNING: Removing unreachable block (ram,0x0c89d492) */
/* WARNING: Removing unreachable block (ram,0x0c89d496) */
/* WARNING: Removing unreachable block (ram,0x0c89d568) */
/* WARNING: Removing unreachable block (ram,0x0c89d5f8) */
/* WARNING: Removing unreachable block (ram,0x0c89d57a) */
/* WARNING: Removing unreachable block (ram,0x0c89d588) */
/* WARNING: Removing unreachable block (ram,0x0c89d520) */
/* WARNING: Removing unreachable block (ram,0x0c89d52a) */
/* WARNING: Removing unreachable block (ram,0x0c89d3e6) */

void FUN_0c89d398(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar1 = func_0x0c596998(param_2);
  iVar2 = func_0x0c596250(param_2);
  if (iVar1 == 0x1b) {
    if ((int)((uint)*(byte *)(iVar2 + 0x70) << 0x1f) < 0) {
      iVar1 = FUN_0c89d134();
      if (iVar1 != 0) {
        uVar3 = 0x2cd87834;
        goto SUB_0c595ce0;
      }
      func_0x0c596c78(3,0x2ccc2c48,0xac,0x2cdfae68);
    }
  }
  uVar3 = 0x2cdfae74;
SUB_0c595ce0:
  (*(code *)0x2c6bd5)(uVar3,param_2);
  return;
}


