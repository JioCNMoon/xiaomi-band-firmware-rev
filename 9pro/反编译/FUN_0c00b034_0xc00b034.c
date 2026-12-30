// FUN_0c00b034 @ 0xc00b034  (thumb)

undefined4 FUN_0c00b034(undefined4 param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 uVar5;
  undefined1 *puVar6;
  int iVar7;
  
  if (param_2 == 0) {
    uVar5 = 1;
  }
  else {
    LD2OS_writeFile();
    piVar2 = (int *)0x20082c14;
    iVar1 = 0;
    do {
      iVar4 = iVar1;
      if ((int)(uint)bRam20082c46 <= iVar4) {
        uVar5 = 2;
        goto LAB_0c00b04e;
      }
      iVar7 = *piVar2;
      piVar2 = piVar2 + 1;
      iVar1 = iVar4 + 1;
    } while (iVar7 != param_2);
    puVar3 = (undefined4 *)(iVar4 * 4 + 0x20082c14);
    puVar6 = (undefined1 *)(iVar4 + 0x20082c3c);
    while (iVar4 = iVar4 + 1, iVar4 < (int)(uint)bRam20082c46) {
      *puVar6 = puVar6[1];
      *puVar3 = puVar3[1];
      puVar3 = puVar3 + 1;
      puVar6 = puVar6 + 1;
    }
    bRam20082c46 = bRam20082c46 - 1;
    uVar5 = 0;
LAB_0c00b04e:
    BreamHelper_EnableBlindGalSearch();
  }
  return uVar5;
}


