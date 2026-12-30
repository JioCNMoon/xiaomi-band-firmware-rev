// FUN_0c71fcb0 @ 0xc71fcb0  (thumb)

void FUN_0c71fcb0(int param_1)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  undefined4 unaff_r7;
  int iVar6;
  undefined4 in_lr;
  undefined8 uVar7;
  undefined8 uVar8;
  
  iVar4 = *(int *)(param_1 + 0x74);
  FUN_0c642828(*(undefined4 *)(iVar4 + 0xf0));
  uVar5 = *(uint *)(param_1 + 0x1a);
  if (uVar5 < 0x1000) {
    if (*(int *)(iVar4 + 0xf0) != 0) {
      FUN_0c144f08();
      return;
    }
    FUN_0c130d20(3,0x2cc10bd8,0x2cc10980,0x2cd49468,unaff_r7,in_lr);
    return;
  }
  iVar4 = *(int *)(param_1 + 0x20);
  iVar6 = *(int *)(param_1 + 0x24);
  FUN_0c642850();
  uVar1 = FUN_0c714708(0x2cc26c9c);
  if (uVar1 < 3) {
    return;
  }
  uVar7 = FUN_0c67ddb8(uVar5);
  uVar7 = _fusion_async_cb((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),0,0x412e8480);
  uVar7 = _fusion_async_cb((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),0,0x3f500000);
  uVar8 = FUN_0c67ddb8(iVar6 - iVar4);
  uVar7 = _fusion_center_update_image
                    ((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),(int)uVar8,
                     (int)((ulonglong)uVar8 >> 0x20));
  uVar2 = (undefined4)((ulonglong)uVar7 >> 0x20);
  iVar4 = *(int *)(param_1 + 0x24) - *(int *)(param_1 + 0x20);
  uVar3 = *(undefined4 *)(param_1 + 0x1a);
  uVar8 = _fusion_async_cb((int)uVar7,uVar2,0,0x40200000);
  FUN_0c6427d0(0x2cc26eb4,(int)((ulonglong)uVar8 >> 0x20),(int)uVar7,uVar2,uVar8,uVar3,iVar4);
  return;
}


