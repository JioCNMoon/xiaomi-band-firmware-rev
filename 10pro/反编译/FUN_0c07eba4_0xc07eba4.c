// FUN_0c07eba4 @ 0xc07eba4  (thumb)

uint * FUN_0c07eba4(undefined4 *param_1,undefined4 param_2,int param_3,int param_4,uint param_5)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  code *pcVar5;
  uint uVar6;
  
  puVar1 = (uint *)FUN_0c0adabc(0x1c);
  if (puVar1 == (uint *)0x0) {
    return (uint *)0x0;
  }
  if (param_5 != 0) {
    uVar6 = param_3 * param_5;
    uVar2 = param_5;
    goto joined_r0x0c07ec6c;
  }
  if (pcRam20103258 != (code *)0x0) {
    uVar2 = (*pcRam20103258)(param_2,param_4);
    if (uVar2 != 0) {
      uVar6 = uVar2 * param_3;
      param_5 = uVar2;
      goto joined_r0x0c07ec6c;
    }
    if (pcRam20103258 != (code *)0x0) {
      param_5 = (*pcRam20103258)(param_2,param_4);
      uVar6 = param_5 * param_3;
      goto joined_r0x0c07ec6c;
    }
  }
  uVar6 = 0;
  uVar2 = 0;
joined_r0x0c07ec6c:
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
        iVar4 = *(int *)(uVar3 * 4 + 0x2cce06bc);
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
    if (pcRam2010324c == (code *)0x0) {
      uVar2 = 0;
    }
    else {
      uVar2 = (*pcRam2010324c)(uVar3,param_4);
    }
    puVar1[4] = uVar2;
    puVar1[5] = uVar3;
    puVar1[3] = uVar6;
    puVar1[6] = (uint)param_1;
    return puVar1;
  }
  FUN_0c0a9fa0(2,0x2cb34e34,300,0x2cce0798,0x2cb34ea0,param_2,param_3,param_4,uVar2,uVar6);
  FUN_0c0adae4(puVar1);
  return (uint *)0x0;
}


