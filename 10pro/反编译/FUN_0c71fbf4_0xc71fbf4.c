// FUN_0c71fbf4 @ 0xc71fbf4  (thumb)

void FUN_0c71fbf4(void)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int unaff_r6;
  uint uVar6;
  undefined4 unaff_r7;
  int iVar7;
  undefined4 in_lr;
  undefined8 uVar8;
  undefined8 uVar9;
  
  iVar1 = *(int *)(unaff_r6 + 0x58);
  iVar5 = *(int *)(iVar1 + 0x74);
  FUN_0c642828(*(undefined4 *)(iVar5 + 0xf0));
  uVar6 = *(uint *)(iVar1 + 0x1a);
  if (uVar6 < 0x1000) {
    if (*(int *)(iVar5 + 0xf0) != 0) {
      FUN_0c144f08();
      return;
    }
    FUN_0c130d20(3,0x2cc10bd8,0x2cc10980,0x2cd49468,unaff_r7,in_lr);
    return;
  }
  iVar5 = *(int *)(iVar1 + 0x28);
  iVar7 = *(int *)(iVar1 + 0x2c);
  FUN_0c642850();
  uVar2 = FUN_0c714708(0x2cc26c9c);
  if (uVar2 < 3) {
    return;
  }
  uVar8 = FUN_0c67ddb8(uVar6);
  uVar8 = _fusion_async_cb((int)uVar8,(int)((ulonglong)uVar8 >> 0x20),0,0x412e8480);
  uVar8 = _fusion_async_cb((int)uVar8,(int)((ulonglong)uVar8 >> 0x20),0,0x3f500000);
  uVar9 = FUN_0c67ddb8(iVar7 - iVar5);
  uVar8 = _fusion_center_update_image
                    ((int)uVar8,(int)((ulonglong)uVar8 >> 0x20),(int)uVar9,
                     (int)((ulonglong)uVar9 >> 0x20));
  uVar3 = (undefined4)((ulonglong)uVar8 >> 0x20);
  iVar5 = *(int *)(iVar1 + 0x2c) - *(int *)(iVar1 + 0x28);
  uVar4 = *(undefined4 *)(iVar1 + 0x1a);
  uVar9 = _fusion_async_cb((int)uVar8,uVar3,0,0x40200000);
  FUN_0c6427d0(0x2cc26e4c,(int)((ulonglong)uVar9 >> 0x20),(int)uVar8,uVar3,uVar9,uVar4,iVar5);
  return;
}


