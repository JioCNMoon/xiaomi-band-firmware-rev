/* start_manual_delay_timer @ 0xc4271d0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint start_manual_delay_timer(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  int iVar6;
  int unaff_r7;
  int *piVar5;
  
  iVar3 = 0;
  piVar4 = _DAT_0c427220;
  do {
    piVar5 = piVar4 + 1;
    iVar6 = *piVar4 + iVar3;
    iVar3 = iVar6 + param_1;
    piVar4 = piVar5;
  } while (_DAT_0c427220 + param_2 != piVar5);
  iVar3 = func_0x0c4c949c();
  *(int *)(unaff_r7 + 4) = iVar3;
  iVar1 = func_0x0c4c949c();
  uVar2 = iVar1 + iVar6 + iVar3;
  return uVar2 & ~((int)uVar2 >> 0x1f);
}

