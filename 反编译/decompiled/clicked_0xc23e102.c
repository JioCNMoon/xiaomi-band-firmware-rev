/* clicked @ 0xc23e102 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 clicked(undefined4 param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int *piVar4;
  int unaff_r5;
  int *unaff_r6;
  undefined4 uVar5;
  
  func_0x0c23f874(param_1,_DAT_0c23e11c);
  puVar1 = (undefined4 *)(*(code *)*puRam0c23e118)(unaff_r5 * 4);
  if (puVar1 == (undefined4 *)0x0) {
    do {
      piVar4 = (int *)*unaff_r6;
      func_0x0c23c6ac(unaff_r6);
      unaff_r6 = piVar4;
    } while (piVar4 != (int *)0x0);
    return 0;
  }
  piVar4 = puVar1 + -1;
  do {
    piVar4 = piVar4 + 1;
    *piVar4 = (int)unaff_r6;
    unaff_r6 = (int *)*unaff_r6;
  } while (unaff_r6 != (int *)0x0);
  func_0x0c4c8224(puVar1);
  uVar5 = *puVar1;
  if (unaff_r5 != 1) {
    puVar3 = puVar1;
    do {
      puVar2 = (undefined4 *)*puVar3;
      puVar3 = puVar3 + 1;
      *puVar2 = *puVar3;
    } while (puVar3 != puVar1 + unaff_r5 + -1);
  }
  puVar3 = puRam0c23de78;
  *(undefined4 *)puVar1[unaff_r5 + -1] = 0;
  (*(code *)*puVar3)(puVar1);
  return uVar5;
}

