// hasOwnProperty @ 0xc076ece  (thumb)

void hasOwnProperty(uint *param_1,uint param_2)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  
  if ((int)((uint)(byte)*param_1 << 0x1f) < 0) {
    uVar2 = param_1[1];
    uVar3 = (*param_1 & 0xfffffffe) - 1;
    if (uVar2 == uVar3) goto LAB_0c076ee4;
LAB_0c076f20:
    puVar1 = (uint *)(param_1[2] + uVar2 * 4);
    param_1[1] = uVar2 + 1;
  }
  else {
    uVar2 = (uint)(byte)((byte)*param_1 >> 1);
    uVar3 = uVar2;
    if (uVar2 == 1) {
LAB_0c076ee4:
      uVar2 = uVar3;
      func_0x0c45d7d0(param_1,uVar2,1,uVar2,uVar2);
      if ((int)((uint)(byte)*param_1 << 0x1f) < 0) goto LAB_0c076f20;
    }
    puVar1 = param_1 + uVar2 + 1;
    *(char *)param_1 = ((char)uVar2 + '\x01') * '\x02';
  }
  *puVar1 = param_2;
  puVar1[1] = 0;
  return;
}


