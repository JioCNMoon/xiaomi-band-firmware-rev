// FUN_0c2b7f38 @ 0xc2b7f38  (thumb)

undefined4 * FUN_0c2b7f38(undefined4 *param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  uint uVar7;
  uint *puVar8;
  bool bVar9;
  undefined8 uVar10;
  
  FUN_0c2be79c();
  uVar1 = *param_1;
  uVar3 = param_1[1];
  uVar5 = param_1[2];
  uVar6 = param_1[3];
  switch(param_3) {
  case 1:
    *(undefined4 *)(param_2 + 0x718) = uVar1;
    *(undefined4 *)(param_2 + 0x71c) = uVar3;
    *(undefined4 *)(param_2 + 0x720) = uVar5;
    *(undefined4 *)(param_2 + 0x724) = uVar6;
    return param_1;
  case 2:
    *(undefined4 *)(param_2 + 0x708) = uVar1;
    *(undefined4 *)(param_2 + 0x70c) = uVar3;
    *(undefined4 *)(param_2 + 0x710) = uVar5;
    *(undefined4 *)(param_2 + 0x714) = uVar6;
    *(byte *)(param_2 + 0x7fc) = *(byte *)(param_2 + 0x7fc) & 0xfd;
    return param_1;
  case 3:
    puVar8 = (uint *)(param_2 + 0x6c8);
    break;
  case 4:
    puVar8 = (uint *)(param_2 + 0x6d0);
    break;
  case 5:
    puVar8 = (uint *)(param_2 + 0x6d8);
    break;
  case 6:
    puVar8 = (uint *)(param_2 + 0x6e0);
    break;
  case 7:
    if ((int)((uint)*(byte *)(param_2 + 0x7fc) << 0x1e) < 0) {
      return param_1;
    }
    puVar8 = (uint *)(param_2 + 0x6e8);
    *(byte *)(param_2 + 0x7fc) = *(byte *)(param_2 + 0x7fc) | 2;
    break;
  default:
    goto LAB_0c2b7f9e;
  case 9:
    *(undefined4 *)(param_2 + 0x728) = uVar1;
    *(undefined4 *)(param_2 + 0x72c) = uVar3;
    *(undefined4 *)(param_2 + 0x730) = uVar5;
    *(undefined4 *)(param_2 + 0x734) = uVar6;
    return param_1;
  case 10:
    uVar10 = FUN_0c2be938(uVar1,uVar3,uVar5,uVar6,*(undefined4 *)(param_2 + 0x6f8),
                          *(undefined4 *)(param_2 + 0x6fc),*(undefined4 *)(param_2 + 0x700),
                          *(undefined4 *)(param_2 + 0x704));
    *(undefined8 *)(param_2 + 0x6f0) = uVar10;
    return param_1;
  }
  uVar10 = FUN_0c2be938(uVar1,uVar3,uVar5,uVar6,*(undefined4 *)(param_2 + 0x708),
                        *(undefined4 *)(param_2 + 0x70c),*(undefined4 *)(param_2 + 0x710),
                        *(undefined4 *)(param_2 + 0x714));
  iVar4 = (int)((ulonglong)uVar10 >> 0x20);
  uVar2 = (uint)uVar10;
  bVar9 = uVar2 == 0;
  if (iVar4 < (int)(uint)bVar9) {
    uVar2 = 1;
  }
  uVar7 = *puVar8;
  if (iVar4 < (int)(uint)bVar9) {
    iVar4 = 0;
  }
  *puVar8 = uVar7 + uVar2;
  puVar8[1] = iVar4 + puVar8[1] + (uint)CARRY4(uVar7,uVar2);
LAB_0c2b7f9e:
  return param_1;
}


