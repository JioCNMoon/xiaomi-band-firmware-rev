// sXLTXDf5JCkS0K0M @ 0xc37ac9c  (FUN_0c3a2658)

void sXLTXDf5JCkS0K0M(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  
  uVar3 = *(uint *)(param_2 + 4);
  switch(*(undefined1 *)(param_2 + 1)) {
  case 0:
    func_0x0c4c8980(param_1 + 0x690,0,0x140);
    *(uint *)(param_1 + 0x688) = uVar3;
    uVar1 = *(undefined4 *)(param_2 + 0x18);
    *(undefined1 *)(param_1 + 0x67d) = 0;
    *(char *)(param_1 + 0x67e) = (char)uVar1;
    *(undefined1 *)(param_1 + 0xaad) = 1;
    return;
  case 1:
    break;
  default:
    return;
  case 3:
    uVar2 = *(int *)(param_1 + 0x688) + 600;
    if (uVar3 <= uVar2) {
      uVar2 = uVar3;
    }
    *(undefined1 *)(param_1 + 0x67d) = 1;
    *(uint *)(param_1 + 0x68c) = uVar2;
    *(undefined1 *)(param_1 + 0xaad) = 0;
    func_0x0c130d20(6,0x2cb736c4,0x2cb7325c,uVar2,param_4);
    func_0x0c37a444(param_1,5);
    func_0x0c37a9f8(param_1,param_1 + 0x670);
    return;
  case 5:
    *(undefined1 *)(param_1 + 0xaad) = 0;
    return;
  }
  uVar3 = uVar3 + (*(uint *)(param_1 + 0x688) / 0x3c) * -0x3c;
  uVar2 = uVar3 / 0x3c;
  if (599 < uVar3) {
    func_0x0c130d20(4,0x2cb736b0,0x2cb7325c,uVar2,param_4);
    return;
  }
  param_1 = param_1 + ((*(uint *)(param_2 + 8) >> 5 | *(int *)(param_2 + 0xc) << 0x1b) + uVar2 * 8)
                      * 4;
  *(uint *)(param_1 + 0x690) = *(uint *)(param_1 + 0x690) | 1 << (*(uint *)(param_2 + 8) & 0x1f);
  return;
}


