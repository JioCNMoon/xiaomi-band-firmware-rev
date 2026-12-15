// FUN_0c2b7e32 @ 0xc2b7e32  (thumb)

void FUN_0c2b7e32(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint *puVar4;
  bool bVar5;
  undefined8 uVar6;
  
  param_5 = param_3;
  param_6 = param_4;
  switch(param_2) {
  case 1:
    *(undefined4 *)(param_1 + 0x718) = param_3;
    *(undefined4 *)(param_1 + 0x71c) = param_4;
    *(undefined4 *)(param_1 + 0x720) = param_7;
    *(undefined4 *)(param_1 + 0x724) = param_8;
    return;
  case 2:
    *(undefined4 *)(param_1 + 0x708) = param_3;
    *(undefined4 *)(param_1 + 0x70c) = param_4;
    *(undefined4 *)(param_1 + 0x710) = param_7;
    *(undefined4 *)(param_1 + 0x714) = param_8;
    *(byte *)(param_1 + 0x7fc) = *(byte *)(param_1 + 0x7fc) & 0xfd;
    return;
  case 3:
    puVar4 = (uint *)(param_1 + 0x6c8);
    break;
  case 4:
    puVar4 = (uint *)(param_1 + 0x6d0);
    break;
  case 5:
    puVar4 = (uint *)(param_1 + 0x6d8);
    break;
  case 6:
    puVar4 = (uint *)(param_1 + 0x6e0);
    break;
  case 7:
    if ((int)((uint)*(byte *)(param_1 + 0x7fc) << 0x1e) < 0) {
      return;
    }
    puVar4 = (uint *)(param_1 + 0x6e8);
    *(byte *)(param_1 + 0x7fc) = *(byte *)(param_1 + 0x7fc) | 2;
    break;
  default:
    goto LAB_0c2b7e8c;
  case 9:
    *(undefined4 *)(param_1 + 0x728) = param_3;
    *(undefined4 *)(param_1 + 0x72c) = param_4;
    *(undefined4 *)(param_1 + 0x730) = param_7;
    *(undefined4 *)(param_1 + 0x734) = param_8;
    return;
  case 10:
    uVar6 = FUN_0c2be938(param_3,param_4,param_7,param_8,*(undefined4 *)(param_1 + 0x6f8),
                         *(undefined4 *)(param_1 + 0x6fc),*(undefined4 *)(param_1 + 0x700),
                         *(undefined4 *)(param_1 + 0x704));
    *(undefined8 *)(param_1 + 0x6f0) = uVar6;
    return;
  }
  uVar6 = FUN_0c2be938(param_3,param_4,param_7,param_8,*(undefined4 *)(param_1 + 0x708),
                       *(undefined4 *)(param_1 + 0x70c),*(undefined4 *)(param_1 + 0x710),
                       *(undefined4 *)(param_1 + 0x714));
  iVar2 = (int)((ulonglong)uVar6 >> 0x20);
  uVar1 = (uint)uVar6;
  bVar5 = uVar1 == 0;
  if (iVar2 < (int)(uint)bVar5) {
    uVar1 = 1;
  }
  uVar3 = *puVar4;
  if (iVar2 < (int)(uint)bVar5) {
    iVar2 = 0;
  }
  *puVar4 = uVar3 + uVar1;
  puVar4[1] = iVar2 + puVar4[1] + (uint)CARRY4(uVar3,uVar1);
LAB_0c2b7e8c:
  return;
}


