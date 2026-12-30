// FUN_0c61d83c @ 0xc61d83c  (thumb)

int FUN_0c61d83c(undefined4 param_1,uint param_2,int param_3)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  uint *puVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  undefined8 uVar10;
  int iStack_2c;
  int iStack_28;
  uint uStack_24;
  undefined1 *puStack_20;
  
  if (param_3 == 0) {
    puVar6 = (uint *)0x0;
    if (param_2 < 0xfffffff0) {
      iVar3 = FUN_0c6163cc(param_1,7,param_2 + 0x10);
      *(uint *)(iVar3 + 8) = param_2;
      *(short *)(iVar3 + 6) = (short)param_3;
      *(undefined4 *)(iVar3 + 0xc) = 0;
      return iVar3;
    }
  }
  else {
    puVar6 = (uint *)(param_3 * 0x10);
    if (param_2 <= param_3 * -0x10 - 0x19U) {
      iVar2 = FUN_0c6163cc(param_1,7,(int)puVar6 + param_2 + 0x18);
      iVar7 = 0;
      *(uint *)(iVar2 + 8) = param_2;
      *(short *)(iVar2 + 6) = (short)param_3;
      *(undefined4 *)(iVar2 + 0xc) = 0;
      iVar3 = iVar2;
      if (0 < param_3) {
        do {
          iVar7 = iVar7 + 1;
          *(undefined1 *)(iVar3 + 0x20) = 0;
          iVar3 = iVar3 + 0x10;
        } while (param_3 != iVar7);
      }
      return iVar2;
    }
  }
  uVar10 = FUN_0c6188b8(param_1);
  iVar3 = (int)uVar10;
  iVar2 = *(int *)(iVar3 + 0x10);
  iStack_28 = param_3;
  uStack_24 = param_2;
  puStack_20 = &stack0xfffffff0;
  switch((uint)((ulonglong)uVar10 >> 0x20) & 0x3f) {
  case 1:
    return iVar2;
  default:
    uVar8 = (1 << *(sbyte *)(iVar3 + 7)) - 1U | 1;
    return iVar2 + (*puVar6 - uVar8 * (*puVar6 / uVar8)) * 0x18;
  case 3:
    bVar1 = *(byte *)(iVar3 + 7);
    uVar8 = *puVar6;
    break;
  case 4:
    bVar1 = *(byte *)(iVar3 + 7);
    uVar8 = *(uint *)(*puVar6 + 8);
    break;
  case 0x11:
    return iVar2 + (((1 << *(sbyte *)(iVar3 + 7)) + -1) * -0x80000000 >> 0x1f & 0x18U);
  case 0x13:
    uVar10 = FUN_0c6873d0((int)*(undefined8 *)puVar6,&iStack_2c);
    uVar10 = _fusion_async_cb((int)uVar10,(int)((ulonglong)uVar10 >> 0x20),0,0x41e00000);
    uVar5 = (undefined4)((ulonglong)uVar10 >> 0x20);
    uVar4 = (undefined4)uVar10;
    uVar8 = FUN_0c67e3b8(uVar4,uVar5,0,0xc3e00000);
    if ((uVar8 != 0) && (uVar8 = FUN_0c67e390(uVar4,uVar5,0,0x43e00000), uVar8 != 0)) {
      iVar7 = _fusion_center_update_device(uVar4,uVar5);
      uVar8 = iVar7 + iStack_2c;
      if ((int)uVar8 < (int)~uVar8) {
        uVar8 = ~uVar8;
      }
    }
    uVar9 = (1 << *(sbyte *)(iVar3 + 7)) - 1U | 1;
    return iVar2 + (uVar8 - uVar9 * ((int)uVar8 / (int)uVar9)) * 0x18;
  case 0x14:
    uVar8 = FUN_0c61d244(*puVar6);
    return iVar2 + (uVar8 & (1 << *(sbyte *)(iVar3 + 7)) - 1U) * 0x18;
  }
  return iVar2 + ((1 << (uint)bVar1) - 1U & uVar8) * 0x18;
}


