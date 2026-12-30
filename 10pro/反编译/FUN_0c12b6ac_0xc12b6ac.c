// FUN_0c12b6ac @ 0xc12b6ac  (thumb)

uint FUN_0c12b6ac(int param_1)

{
  uint uVar1;
  int *piVar2;
  uint uVar3;
  
  if (param_1 == 0) {
    return 0;
  }
  lv_cache_entry_dec_ref();
  FUN_0c12b784(param_1 + 0x10);
  FUN_0c12b784(param_1 + 0x94);
  FUN_0c12b784(param_1 + 0x118);
  piVar2 = *(int **)(param_1 + 0x19c);
  if (piVar2 == (int *)0x0) {
    uVar3 = 0;
  }
  else {
    uVar3 = 0;
    do {
      while ((int)((uint)*(ushort *)(piVar2 + 0x1f) << 0x1e) < 0) {
        uVar1 = FUN_0c12b784(piVar2);
        piVar2 = (int *)*piVar2;
        uVar3 = uVar3 & ~((int)uVar1 >> 0x20);
        if ((int)uVar1 < 0) {
          uVar3 = uVar1;
        }
        if (piVar2 == (int *)0x0) goto LAB_0c12b6fa;
      }
      piVar2 = (int *)*piVar2;
    } while (piVar2 != (int *)0x0);
  }
LAB_0c12b6fa:
  FUN_0c12697c(param_1);
  return uVar3;
}


