// FUN_0c6af088 @ 0xc6af088  (thumb)

undefined4 FUN_0c6af088(uint param_1,uint *param_2,uint *param_3)

{
  undefined4 uVar1;
  uint *puVar2;
  uint *puVar3;
  uint uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  
  if (param_2 == (uint *)0x0) {
    uVar1 = 1;
  }
  else {
    puVar3 = param_2 + 1;
    uVar4 = *param_2;
    puVar2 = puVar3;
    if (uVar4 == 0) {
      do {
        *puVar2 = param_1;
        puVar2 = puVar2 + 1;
      } while (puVar2 != param_2 + 0x16);
    }
    else {
      func_0x0c4c7d80(puVar3,param_2 + 2,0x50);
      param_2[0x15] = param_1;
    }
    uVar4 = uVar4 + 1;
    *param_2 = uVar4;
    uVar6 = 0;
    do {
      puVar2 = puVar3 + 1;
      uVar5 = FUN_0c67ddfc(*puVar3);
      uVar5 = _fusion_async_cb((int)uVar5,(int)((ulonglong)uVar5 >> 0x20),0x20000000,0x3fa86186);
      uVar6 = fusion_center_subscribe_all
                        ((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),(int)uVar5,
                         (int)((ulonglong)uVar5 >> 0x20));
      puVar3 = puVar2;
    } while (param_2 + 0x16 != puVar2);
    if (9 < uVar4) {
      param_1 = FUN_0c67e49c();
    }
    *param_3 = param_1;
    uVar1 = 0;
  }
  return uVar1;
}


