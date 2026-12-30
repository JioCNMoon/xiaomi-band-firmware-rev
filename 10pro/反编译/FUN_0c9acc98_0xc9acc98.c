// FUN_0c9acc98 @ 0xc9acc98  (thumb)

void FUN_0c9acc98(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  piVar1 = (int *)func_0x0ca00c98(0x2013ede8);
  while (piVar1 != (int *)0x0) {
    if (*(ushort *)(*piVar1 + 0x10) == param_1) goto LAB_0c9acccc;
    piVar1 = (int *)func_0x0ca00fb8(0x2013ede8);
  }
  piVar1 = (int *)func_0x0ca00c98(0x2013edd8);
  while (piVar1 != (int *)0x0) {
    if (*(ushort *)(*piVar1 + 0x10) == param_1) goto LAB_0c9acccc;
    piVar1 = (int *)func_0x0ca00fb8(0x2013edd8);
  }
LAB_0c9acd68:
  iVar3 = (**(code **)(iRam200eb658 + 0x4c))(param_1);
  if (iVar3 == 0) {
    FUN_0c130d20(4,0x2ccac6a0,0x2ccabec8,0x2cdbb374);
    return;
  }
LAB_0c9accde:
  iVar2 = FUN_0c4879c4(iVar3,param_2);
  if (iVar2 == 0) {
    FUN_0c9ac358(*(undefined4 *)(iVar3 + 0x14),param_2,param_3,param_4);
    for (iVar3 = func_0x0ca00c98(0x2013ede8); iVar3 != 0; iVar3 = func_0x0ca00fb8(0x2013ede8,iVar3))
    {
      for (iVar2 = func_0x0ca00c98(iVar3 + 0xc); iVar2 != 0;
          iVar2 = func_0x0ca00fb8(iVar3 + 0xc,iVar2)) {
      }
    }
    iVar3 = func_0x0ca00c98(0x2013edd8);
    if (iVar3 != 0) {
      do {
        for (iVar2 = func_0x0ca00c98(iVar3 + 0xc); iVar2 != 0;
            iVar2 = func_0x0ca00fb8(iVar3 + 0xc,iVar2)) {
        }
        iVar3 = func_0x0ca00fb8(0x2013edd8,iVar3);
      } while (iVar3 != 0);
      return;
    }
  }
  return;
LAB_0c9acccc:
  piVar1 = (int *)func_0x0ca00d88(piVar1 + 3);
  iVar3 = *piVar1;
  if (iVar3 != 0) goto LAB_0c9accde;
  goto LAB_0c9acd68;
}


