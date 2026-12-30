// FUN_0c2f83f0 @ 0xc2f83f0  (thumb)

undefined4 FUN_0c2f83f0(uint *param_1,int *param_2)

{
  uint *puVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  
  if ((((*param_1 ^ param_2[1]) & param_2[2]) != 0) || (param_2[2] != param_1[1])) {
    *param_2 = (int)param_1;
    return 0;
  }
  iVar2 = *param_2;
  if (iVar2 == 0) {
    if (iRam200b0548 == 0) goto LAB_0c2f8426;
    iVar2 = *(int *)(iRam200b0548 + 0xc);
    iVar3 = iRam200b0548;
    if (iVar2 == 0) {
      iRam200b054c = 0;
    }
  }
  else {
    if ((iRam200b0548 == 0) || (iVar3 = *(int *)(iVar2 + 0xc), iVar3 == 0)) goto LAB_0c2f8426;
    if (iVar3 == iRam200b054c) {
      uVar4 = 0;
      iRam200b054c = iVar2;
    }
    else {
      uVar4 = *(undefined4 *)(iVar3 + 0xc);
    }
    *(undefined4 *)(iVar2 + 0xc) = uVar4;
    iVar2 = iRam200b0548;
  }
  iRam200b0548 = iVar2;
  *(undefined4 *)(iVar3 + 0xc) = 0;
LAB_0c2f8426:
  FUN_0c46a920();
  param_1[3] = 0;
  puVar1 = param_1;
  if (puRam200afb20 != (uint *)0x0) {
    *(uint **)((int)puRam200afb24 + 0xc) = param_1;
    puVar1 = puRam200afb20;
  }
  puRam200afb20 = puVar1;
  puRam200afb24 = param_1;
  FUN_0c2f76e4();
  return 1;
}


