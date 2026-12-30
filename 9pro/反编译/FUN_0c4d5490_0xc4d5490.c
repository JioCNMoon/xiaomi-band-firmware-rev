// FUN_0c4d5490 @ 0xc4d5490  (thumb)

void FUN_0c4d5490(int param_1)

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
  FUN_0c0ec354(*(undefined4 *)(iVar4 + 0xf0));
  uVar5 = *(uint *)(param_1 + 0x1a);
  if (uVar5 < 0x1000) {
    if (*(int *)(iVar4 + 0xf0) == 0) {
      FUN_0c06b0e8(3,0x2c642fbd,0x2c640109,0x2c6459cd,unaff_r7,in_lr);
    }
    else {
      FUN_0c03cc28();
    }
    return;
  }
  iVar4 = *(int *)(param_1 + 0x28);
  iVar6 = *(int *)(param_1 + 0x2c);
  activity_widget_create();
  uVar1 = FUN_0c4ca1c8(0x2c7b62b0);
  if (uVar1 < 3) {
    return;
  }
  uVar7 = FUN_0c485fe4(uVar5);
  uVar7 = FUN_0c4860d8((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),0,0x412e8480);
  uVar7 = FUN_0c4860d8((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),0,0x3f500000);
  uVar8 = FUN_0c485fe4(iVar6 - iVar4);
  uVar7 = FUN_0c48632c((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),(int)uVar8,
                       (int)((ulonglong)uVar8 >> 0x20));
  uVar2 = (undefined4)((ulonglong)uVar7 >> 0x20);
  iVar4 = *(int *)(param_1 + 0x2c) - *(int *)(param_1 + 0x28);
  uVar3 = *(undefined4 *)(param_1 + 0x1a);
  uVar8 = FUN_0c4860d8((int)uVar7,uVar2,0,0x40200000);
  draw_alipay_select_list
            (0x2c7b6460,(int)((ulonglong)uVar8 >> 0x20),(int)uVar7,uVar2,uVar8,uVar3,iVar4);
  return;
}


