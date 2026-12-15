// FUN_0c1467c4 @ 0xc1467c4  (thumb)

uint * FUN_0c1467c4(undefined4 param_1,int param_2,int param_3,uint param_4)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  
  puVar1 = (uint *)FUN_0c17a2e4(0x1c);
  if (puVar1 == (uint *)0x0) {
    return (uint *)0x0;
  }
  if (param_4 != 0) {
    uVar5 = param_4 * param_2;
    uVar2 = param_4;
    goto joined_r0x0c14688a;
  }
  if (pcRam201013f0 != (code *)0x0) {
    uVar2 = (*pcRam201013f0)(param_1,param_3);
    if (uVar2 != 0) {
      uVar5 = uVar2 * param_2;
      param_4 = uVar2;
      goto joined_r0x0c14688a;
    }
    if (pcRam201013f0 != (code *)0x0) {
      param_4 = (*pcRam201013f0)(param_1,param_3);
      uVar5 = param_4 * param_2;
      goto joined_r0x0c14688a;
    }
  }
  uVar5 = 0;
  uVar2 = 0;
joined_r0x0c14688a:
  if (param_3 == 0x14) {
    uVar5 = param_2 * (param_4 >> 1) + uVar5;
  }
  else {
    uVar3 = param_3 - 7U & 0xff;
    if (uVar3 < 4) {
      if (uVar3 == 3) {
        iVar4 = 0x400;
      }
      else {
        iVar4 = *(int *)(uVar3 * 4 + 0x2cd812a8);
      }
      uVar5 = uVar5 + iVar4;
    }
  }
  if ((pcRam201013dc != (code *)0x0) && (uVar3 = (*pcRam201013dc)(uVar5,param_3), uVar3 != 0)) {
    *(char *)((int)puVar1 + 1) = (char)param_3;
    *(short *)(puVar1 + 2) = (short)uVar2;
    *(short *)(puVar1 + 1) = (short)param_1;
    *(short *)((int)puVar1 + 6) = (short)param_2;
    *puVar1 = *puVar1 & 0xff00 | 0x300019;
    if (pcRam201013e4 == (code *)0x0) {
      uVar2 = 0;
    }
    else {
      uVar2 = (*pcRam201013e4)(uVar3,param_3);
    }
    puVar1[4] = uVar2;
    puVar1[5] = uVar3;
    puVar1[3] = uVar5;
    puVar1[6] = 0x201013dc;
    return puVar1;
  }
  FUN_0c175ce8(2,0x2cbdaad0,0x13f,0x2cd8133c,0x2cbdab3c,param_1,param_2,param_3,uVar2,uVar5);
  FUN_0c17a334(puVar1);
  return (uint *)0x0;
}


