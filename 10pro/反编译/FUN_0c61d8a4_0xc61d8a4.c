// FUN_0c61d8a4 @ 0xc61d8a4  (thumb)

int FUN_0c61d8a4(int param_1,uint param_2,uint *param_3)

{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  undefined8 uVar8;
  int iStack_1c;
  
  iVar7 = *(int *)(param_1 + 0x10);
  switch(param_2 & 0x3f) {
  case 1:
    return iVar7;
  default:
    uVar5 = (1 << *(sbyte *)(param_1 + 7)) - 1U | 1;
    return iVar7 + (*param_3 - uVar5 * (*param_3 / uVar5)) * 0x18;
  case 3:
    bVar1 = *(byte *)(param_1 + 7);
    uVar5 = *param_3;
    break;
  case 4:
    bVar1 = *(byte *)(param_1 + 7);
    uVar5 = *(uint *)(*param_3 + 8);
    break;
  case 0x11:
    return iVar7 + (((1 << *(sbyte *)(param_1 + 7)) + -1) * -0x80000000 >> 0x1f & 0x18U);
  case 0x13:
    uVar8 = FUN_0c6873d0((int)*(undefined8 *)param_3,&iStack_1c);
    uVar8 = _fusion_async_cb((int)uVar8,(int)((ulonglong)uVar8 >> 0x20),0,0x41e00000);
    uVar4 = (undefined4)((ulonglong)uVar8 >> 0x20);
    uVar2 = (undefined4)uVar8;
    uVar5 = FUN_0c67e3b8(uVar2,uVar4,0,0xc3e00000);
    if ((uVar5 != 0) && (uVar5 = FUN_0c67e390(uVar2,uVar4,0,0x43e00000), uVar5 != 0)) {
      iVar3 = _fusion_center_update_device(uVar2,uVar4);
      uVar5 = iVar3 + iStack_1c;
      if ((int)uVar5 < (int)~uVar5) {
        uVar5 = ~uVar5;
      }
    }
    uVar6 = (1 << *(sbyte *)(param_1 + 7)) - 1U | 1;
    return iVar7 + (uVar5 - uVar6 * ((int)uVar5 / (int)uVar6)) * 0x18;
  case 0x14:
    uVar5 = FUN_0c61d244(*param_3);
    return iVar7 + (uVar5 & (1 << *(sbyte *)(param_1 + 7)) - 1U) * 0x18;
  }
  return iVar7 + ((1 << (uint)bVar1) - 1U & uVar5) * 0x18;
}


