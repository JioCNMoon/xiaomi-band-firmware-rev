// FUN_0c028adc @ 0xc028adc  (thumb)

undefined4 FUN_0c028adc(undefined4 param_1,int param_2)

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
    FUN_0c028ce8();
    iVar3 = 0;
    piVar1 = (int *)0x200b26fc;
LAB_0c028af0:
    if (iVar3 < (int)(uint)bRam200b272e) {
      if (*piVar1 != param_2) goto code_r0x0c028b06;
      puVar2 = (undefined1 *)(iVar3 + 0x200b2724);
      puVar5 = (undefined4 *)(iVar3 * 4 + 0x200b26fc);
      while (iVar3 = iVar3 + 1, iVar3 < (int)(uint)bRam200b272e) {
        *puVar2 = puVar2[1];
        *puVar5 = puVar5[1];
        puVar2 = puVar2 + 1;
        puVar5 = puVar5 + 1;
      }
      bRam200b272e = bRam200b272e - 1;
      uVar4 = 0;
    }
    else {
      uVar4 = 2;
    }
    FUN_0c028cf6();
  }
  return uVar4;
code_r0x0c028b06:
  iVar3 = iVar3 + 1;
  piVar1 = piVar1 + 1;
  goto LAB_0c028af0;
}


