// FUN_0c4bd358 @ 0xc4bd358  (thumb)

void FUN_0c4bd358(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 int *param_5)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puStack_2c;
  undefined4 uStack_28;
  undefined4 **ppuStack_24;
  undefined4 uStack_4;
  
  if (param_5 != (int *)0x0) {
    if (0 < *param_5) {
      iVar2 = 0;
      do {
        puVar1 = *(undefined4 **)(param_5[2] + iVar2 * 4);
        iVar2 = iVar2 + 1;
        ppuStack_24 = (undefined4 **)0x0;
        uStack_28 = puVar1[5];
        puStack_2c = (undefined4 *)puVar1[4];
        FUN_0c4bb128(param_1,*puVar1,puVar1[1],puVar1[2],puVar1[3]);
      } while (iVar2 < *param_5);
    }
    return;
  }
  if (iRam200d7038 < 2) {
    puStack_2c = &uStack_4;
    ppuStack_24 = &puStack_2c;
    uStack_28 = 0x2cc1e374;
    uStack_4 = param_4;
    FUN_0ca4ef40(iRam2cdae828,iRam2cdae828 >> 0x1f,0x2cc1d08c,0x2cc1e388,&uStack_28);
  }
  return;
}


