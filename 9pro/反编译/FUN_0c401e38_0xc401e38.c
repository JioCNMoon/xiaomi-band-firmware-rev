//  @ 0xc401e38  (thumb)

undefined4 FUN_0c401e38(uint param_1,uint *param_2,uint *param_3)

{
  undefined4 uVar1;
  uint uVar2;
  uint *puVar3;
  uint *puVar4;
  uint *puVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  
  if (param_2 == (uint *)0x0) {
    uVar1 = 1;
  }
  else {
    puVar5 = param_2 + 1;
    uVar2 = *param_2;
    if (uVar2 == 0) {
      puVar3 = puVar5;
      do {
        *puVar3 = param_1;
        puVar3 = puVar3 + 1;
      } while (param_2 + 0x16 != puVar3);
    }
    else {
      puVar3 = puVar5;
      do {
        puVar4 = puVar3 + 1;
        *puVar3 = puVar3[1];
        puVar3 = puVar4;
      } while (puVar4 != param_2 + 0x15);
      param_2[0x15] = param_1;
    }
    uVar7 = 0;
    uVar2 = uVar2 + 1;
    *param_2 = uVar2;
    do {
      puVar3 = puVar5 + 1;
      uVar6 = func_0x0c486028(*puVar5);
      uVar6 = func_0x0c4860d8((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),0x18618618,0x3fa86186);
      uVar7 = func_0x0c485d6c((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),(int)uVar6,
                              (int)((ulonglong)uVar6 >> 0x20));
      puVar5 = puVar3;
    } while (param_2 + 0x16 != puVar3);
    if (uVar2 < 10) {
      *param_3 = param_1;
    }
    else {
      uVar2 = func_0x0c4866c8();
      *param_3 = uVar2;
    }
    uVar1 = 0;
  }
  return uVar1;
}


