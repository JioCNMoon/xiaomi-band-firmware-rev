// FUN_0c0ee110 @ 0xc0ee110  (thumb)

undefined4 FUN_0c0ee110(undefined4 param_1,int param_2)

{
  int *piVar1;
  undefined1 *puVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  
  if (param_2 == 0) {
    uVar4 = 1;
  }
  else {
    FUN_0c0ee350();
    iVar3 = 0;
    piVar1 = (int *)0x200b95b4;
LAB_0c0ee124:
    if (iVar3 < (int)(uint)bRam200b95e6) {
      if (*piVar1 != param_2) goto code_r0x0c0ee13a;
      puVar2 = (undefined1 *)(iVar3 + 0x200b95dc);
      puVar5 = (undefined4 *)(iVar3 * 4 + 0x200b95b4);
      while (iVar3 = iVar3 + 1, iVar3 < (int)(uint)bRam200b95e6) {
        *puVar2 = puVar2[1];
        *puVar5 = puVar5[1];
        puVar2 = puVar2 + 1;
        puVar5 = puVar5 + 1;
      }
      bRam200b95e6 = bRam200b95e6 - 1;
      uVar4 = 0;
    }
    else {
      uVar4 = 2;
    }
    FUN_0c0ee35e();
  }
  return uVar4;
code_r0x0c0ee13a:
  iVar3 = iVar3 + 1;
  piVar1 = piVar1 + 1;
  goto LAB_0c0ee124;
}


