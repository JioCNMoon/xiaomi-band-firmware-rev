// FUN_0c4ba814 @ 0xc4ba814  (thumb)

void FUN_0c4ba814(undefined4 param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *in_stack_00000000;
  undefined1 *puStack_2c;
  undefined4 uStack_28;
  undefined1 **ppuStack_24;
  
  piVar1 = *(int **)*in_stack_00000000;
  if (piVar1 != (int *)0x0) {
    if (0 < *piVar1) {
      iVar3 = 0;
      do {
        puVar2 = *(undefined4 **)(piVar1[2] + iVar3 * 4);
        iVar3 = iVar3 + 1;
        ppuStack_24 = (undefined1 **)0x0;
        uStack_28 = puVar2[5];
        puStack_2c = (undefined1 *)puVar2[4];
        FUN_0c4bb128(param_1,*puVar2,puVar2[1],puVar2[2],puVar2[3]);
      } while (iVar3 < *piVar1);
    }
    return;
  }
  if (iRam200d7038 < 2) {
    puStack_2c = &stack0xfffffffc;
    ppuStack_24 = &puStack_2c;
    uStack_28 = 0x2cc1e374;
    FUN_0ca4ef40(iRam2cdae828,iRam2cdae828 >> 0x1f,0x2cc1d08c,0x2cc1e388,&uStack_28);
  }
  return;
}


