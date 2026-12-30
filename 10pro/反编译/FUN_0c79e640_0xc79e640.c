// FUN_0c79e640 @ 0xc79e640  (thumb)

undefined4 FUN_0c79e640(int param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  
  puVar4 = (undefined4 *)*param_2;
  if (4 < (uint)(param_2[1] - (int)puVar4)) {
    uVar5 = FUN_0c67ddfc(*puVar4);
    uVar2 = (undefined4)((ulonglong)uVar5 >> 0x20);
    iVar1 = FUN_0c67e3b8((int)uVar5,uVar2,0x88e368f1,0xbee4f8b5);
    if ((iVar1 != 0) && (iVar1 = FUN_0c67e3a4((int)uVar5,uVar2,0x88e368f1,0x3ee4f8b5), iVar1 != 0))
    {
      *puVar4 = 0x3f4ccccd;
      puVar4 = (undefined4 *)*param_2;
    }
    uVar5 = FUN_0c67ddfc(puVar4[1]);
    uVar2 = (undefined4)((ulonglong)uVar5 >> 0x20);
    iVar1 = FUN_0c67e3b8((int)uVar5,uVar2,0x88e368f1,0xbee4f8b5);
    if ((iVar1 == 0) || (iVar1 = FUN_0c67e3a4((int)uVar5,uVar2,0x88e368f1,0x3ee4f8b5), iVar1 == 0))
    {
      uVar3 = param_2[1] - (int)puVar4;
    }
    else {
      puVar4[1] = 0x3e99999a;
      puVar4 = (undefined4 *)*param_2;
      uVar3 = param_2[1] - (int)puVar4;
    }
    if (8 < uVar3) {
      *(undefined4 *)(param_1 + 0x14) = puVar4[2];
      puVar4 = (undefined4 *)*param_2;
    }
    uVar5 = FUN_0c67ddfc(puVar4[1]);
    uVar5 = _fusion_center_update_image
                      (0x54442d18,0x401921fb,(int)uVar5,(int)((ulonglong)uVar5 >> 0x20));
    uVar2 = (undefined4)((ulonglong)uVar5 >> 0x20);
    _fusion_async_cb((int)uVar5,uVar2,(int)uVar5,uVar2);
    uVar2 = FUN_0c67e49c();
    *(undefined4 *)(param_1 + 0x18) = uVar2;
    param_2 = (undefined4 *)*param_2;
    uVar5 = FUN_0c67ddfc(*param_2);
    uVar5 = _fusion_async_cb((int)uVar5,(int)((ulonglong)uVar5 >> 0x20),0x54442d18,0x402921fb);
    uVar6 = FUN_0c67ddfc(param_2[1]);
    _fusion_center_update_image
              ((int)uVar5,(int)((ulonglong)uVar5 >> 0x20),(int)uVar6,(int)((ulonglong)uVar6 >> 0x20)
              );
    uVar2 = FUN_0c67e49c();
    *(undefined4 *)(param_1 + 0x1c) = uVar2;
    return 1;
  }
  FUN_0c130d20(4,0x2cc87808,0x2cc0f070,0x2cc87848,param_2[1] - (int)puVar4 >> 2);
  return 0;
}


