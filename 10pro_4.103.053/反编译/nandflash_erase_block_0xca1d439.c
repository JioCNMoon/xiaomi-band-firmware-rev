// nandflash_erase_block @ 0xca1d439  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 nandflash_erase_block(undefined4 param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  int *piVar5;
  
  piVar1 = _DAT_0ca1d4a8;
  piVar5 = (int *)*_DAT_0ca1d4a8;
  while( true ) {
    if ((piVar5 == (int *)0x0) || (piVar5 == (int *)0x18)) {
      return 0xfffffffe;
    }
    iVar2 = func_0x0ca42f3c(piVar5[-6],param_2,0);
    if (iVar2 == 0) break;
    piVar5 = (int *)*piVar5;
  }
  if ((piVar5[-5] == 0) || (*(int *)(piVar5[-5] + 0x28) == 0)) {
    return 0xffffffff;
  }
  iVar2 = *piVar5;
  piVar4 = (int *)piVar5[1];
  if (piVar4 == (int *)0x0) {
    *piVar1 = iVar2;
  }
  else {
    *piVar4 = iVar2;
  }
  if (iVar2 == 0) {
    piVar1[1] = (int)piVar4;
  }
  else {
    *(int **)(iVar2 + 4) = piVar4;
  }
  *piVar5 = 0;
  piVar5[1] = 0;
                    /* WARNING: Could not recover jumptable at 0x0ca1d494. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar3 = (**(code **)(piVar5[-5] + 0x28))(piVar5 + -6,param_2);
  return uVar3;
}


