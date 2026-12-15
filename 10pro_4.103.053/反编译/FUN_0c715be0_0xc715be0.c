// FUN_0c715be0 @ 0xc715be0  (thumb)

undefined4 * FUN_0c715be0(undefined4 param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  
  puVar1 = (undefined4 *)FUN_0ca57fd4(0x14);
  if (puVar1 == (undefined4 *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc7c8dc,0x2cc452d0,0x2cdd6940);
  }
  else {
    iVar2 = FUN_0c1ff808(param_1,0x2cbe4b54);
    iVar3 = FUN_0c1ff808(param_1,0x2cc7c900);
    iVar4 = FUN_0c1ff808(param_1,0x2cce25c4);
    iVar5 = FUN_0c1ff808(param_1,0x2cc1dd8c);
    iVar6 = FUN_0c1ff808(param_1,0x2cc1dd98);
    if ((((iVar2 != 0) && (iVar4 != 0)) && (iVar5 != 0)) && (iVar6 != 0)) {
      uVar7 = FUN_0ca4e878(*(undefined4 *)(iVar2 + 0x10));
      *puVar1 = uVar7;
      if ((iVar3 != 0) && (iVar3 = *(int *)(iVar3 + 0x10), iVar3 != 0)) {
        iVar3 = FUN_0ca4e878(iVar3);
      }
      puVar1[1] = iVar3;
      uVar7 = FUN_0ca4e878(*(undefined4 *)(iVar4 + 0x10));
      puVar1[2] = uVar7;
      uVar7 = FUN_0ca4e878(*(undefined4 *)(iVar5 + 0x10));
      puVar1[3] = uVar7;
      puVar1[4] = *(undefined4 *)(iVar6 + 0x18);
      return puVar1;
    }
    FUN_0ca4ef40(3,0,0x2cc7c90c,0x2cc452d0,0x2cdd6940);
    FUN_0ca57f88(puVar1);
  }
  return (undefined4 *)0x0;
}


