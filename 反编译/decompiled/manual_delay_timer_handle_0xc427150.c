/* manual_delay_timer_handle @ 0xc427150 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint manual_delay_timer_handle(undefined4 param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  
  uVar5 = 0;
  iVar3 = 0;
  piVar6 = _DAT_0c4271a0;
  while ((uVar1 = func_0x0c99b5f4(param_1), uVar5 < uVar1 &&
         (iVar2 = func_0x0c99b6dc(param_1,uVar5), iVar2 != 0))) {
    iVar4 = *piVar6;
    iVar2 = func_0x0c4c949c(param_1,0,0x14);
    uVar5 = uVar5 + 1;
    iVar3 = iVar3 + iVar4 + iVar2;
    piVar6 = piVar6 + 1;
  }
  iVar2 = func_0x0c4c7fd4(param_1);
  return iVar2 + iVar3 & ~(iVar2 + iVar3 >> 0x1f);
}

