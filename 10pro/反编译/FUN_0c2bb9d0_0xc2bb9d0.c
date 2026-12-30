// FUN_0c2bb9d0 @ 0xc2bb9d0  (thumb)

void FUN_0c2bb9d0(int param_1,int *param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  ushort uVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  
  uVar3 = *(ushort *)((int)param_2 + 0x4a);
  uVar4 = (uint)uVar3;
  if (param_3 - 0x10U < 0x2540be31) {
    if ((-1 < *(int *)(param_1 + 0xa0) << 0x10) || (-1 < (int)(uVar4 << 0x1c))) {
      if ((int)(uVar4 << 0x10) < 0) {
        return;
      }
      if ((int)(uVar4 << 0x1f) < 0) {
        if (*param_2 != 0) {
          uVar6 = FUN_0c67ddd8();
          uVar6 = _fusion_async_cb((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),0,0x40f86a00);
          uVar7 = FUN_0c67ddd8(param_3);
          uVar6 = _fusion_center_update_image
                            ((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),(int)uVar7,
                             (int)((ulonglong)uVar7 >> 0x20));
          uVar2 = fusion_center_subscribe_all
                            ((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),0,0x3fe00000);
          uVar6 = FUN_0c685308(uVar2);
          uVar2 = (undefined4)((ulonglong)uVar6 >> 0x20);
          uVar5 = (undefined4)uVar6;
          iVar1 = FUN_0c67e3a4(uVar5,uVar2,0xffc00000,0x41dfffff);
          if (((iVar1 != 0) && (iVar1 = FUN_0c67e3b8(uVar5,uVar2,0,0xc1e00000), iVar1 != 0)) &&
             (iVar1 = FUN_0c67e40c(uVar5,uVar2), iVar1 - 95000U < 0x2711)) goto LAB_0c2bba78;
        }
        if ((uVar3 & 0x20) != 0) {
          FUN_0c2be718(param_1,0x2cb4eaf0,2);
          return;
        }
        FUN_0c2be718(param_1,0x2cb4eb10);
        uVar3 = *(ushort *)((int)param_2 + 0x4a);
      }
LAB_0c2bba78:
      *param_2 = param_3;
      *(ushort *)((int)param_2 + 0x4a) = uVar3 | 9;
      return;
    }
    uVar2 = 0x2cb4eae4;
  }
  else {
    uVar2 = 0x2cb4eac8;
  }
  *(ushort *)((int)param_2 + 0x4a) = ~((ushort)~(ushort)((uVar4 << 0x11) >> 0x10) >> 1);
  FUN_0c2be718(param_1,uVar2,1);
  return;
}


