// FUN_0c1468f8 @ 0xc1468f8  (thumb)

uint * FUN_0c1468f8(undefined4 *param_1,undefined4 param_2,int param_3,int param_4,uint param_5)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  code *pcVar5;
  uint uVar6;
  
  puVar1 = (uint *)FUN_0c17a2e4(0x1c);
  if (puVar1 == (uint *)0x0) {
    return (uint *)0x0;
  }
  if (param_5 != 0) {
    uVar6 = param_3 * param_5;
    uVar2 = param_5;
    goto joined_r0x0c1469c0;
  }
  if (pcRam201013f0 != (code *)0x0) {
    uVar2 = (*pcRam201013f0)(param_2,param_4);
    if (uVar2 != 0) {
      uVar6 = uVar2 * param_3;
      param_5 = uVar2;
      goto joined_r0x0c1469c0;
    }
    if (pcRam201013f0 != (code *)0x0) {
      param_5 = (*pcRam201013f0)(param_2,param_4);
      uVar6 = param_5 * param_3;
      goto joined_r0x0c1469c0;
    }
  }
  uVar6 = 0;
  uVar2 = 0;
joined_r0x0c1469c0:
  if (param_4 == 0x14) {
    pcVar5 = (code *)*param_1;
    uVar6 = param_3 * (param_5 >> 1) + uVar6;
  }
  else {
    uVar3 = param_4 - 7U & 0xff;
    if (uVar3 < 4) {
      if (uVar3 == 3) {
        iVar4 = 0x400;
      }
      else {
        iVar4 = *(int *)(uVar3 * 4 + 0x2cd812a8);
      }
      uVar6 = uVar6 + iVar4;
    }
    pcVar5 = (code *)*param_1;
  }
  if ((pcVar5 != (code *)0x0) && (uVar3 = (*pcVar5)(uVar6,param_4), uVar3 != 0)) {
    *(char *)((int)puVar1 + 1) = (char)param_4;
    *(short *)(puVar1 + 2) = (short)uVar2;
    *(short *)(puVar1 + 1) = (short)param_2;
    *puVar1 = *puVar1 & 0xff00 | 0x300019;
    *(short *)((int)puVar1 + 6) = (short)param_3;
    if (pcRam201013e4 == (code *)0x0) {
      uVar2 = 0;
    }
    else {
      uVar2 = (*pcRam201013e4)(uVar3,param_4);
    }
    puVar1[4] = uVar2;
    puVar1[5] = uVar3;
    puVar1[3] = uVar6;
    puVar1[6] = (uint)param_1;
    return puVar1;
  }
  FUN_0c175ce8(2,0x2cbdaad0,0x13f,0x2cd8133c,0x2cbdab3c,param_2,param_3,param_4,uVar2,uVar6);
  FUN_0c17a334(puVar1);
  return (uint *)0x0;
}


