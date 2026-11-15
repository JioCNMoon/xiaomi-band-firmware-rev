/* FcIcH @ 0xc023670 */

/* WARNING: Possible PIC construction at 0x0c023670: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c023674) */

void FcIcH(int param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  
  iVar1 = iRam0c02926c;
  iVar3 = *(int *)(iRam0c02926c + 4);
  uVar2 = func_0x0c0291e4();
  do {
  } while ((uint)(iVar3 - *(int *)(iVar1 + 4)) < (param_1 * ((uVar2 >> 2) / uRam0c029270)) / 10);
  return;
}

