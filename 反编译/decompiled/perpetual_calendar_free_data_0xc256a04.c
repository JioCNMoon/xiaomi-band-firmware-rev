/* perpetual_calendar_free_data @ 0xc256a04 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int perpetual_calendar_free_data(uint param_1,undefined4 *param_2)

{
  byte bVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  uint unaff_r6;
  int *piVar5;
  
  piVar2 = (int *)(param_1 >> (unaff_r6 & 0x1f) | param_1 << 0x20 - (unaff_r6 & 0x1f));
  if ((*piVar2 == _DAT_0c256a54) && (bVar1 = *(byte *)((int)piVar2 + 0x10d), (bVar1 & 4) == 0)) {
    piVar5 = piVar2 + 5;
    iVar3 = func_0x0c25055c(piVar5);
    if (iVar3 != 0) {
      iVar3 = *(int *)piVar2[5];
      func_0x0c2504a4(piVar5,(int *)piVar2[5],bVar1 & 4);
      func_0x0c25055c(piVar5);
      uVar4 = func_0x0c26d2fc();
      *param_2 = uVar4;
      return iVar3 + 0xc;
    }
  }
  return 0;
}

