// FUN_0caf8f30 @ 0xcaf8f30  (thumb)

undefined4 FUN_0caf8f30(uint param_1,uint *param_2,uint *param_3)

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
      func_0x0cbbb490(puVar3,param_2 + 2,0x50);
      param_2[0x15] = param_1;
    }
    uVar4 = uVar4 + 1;
    *param_2 = uVar4;
    uVar6 = 0;
    do {
      puVar2 = puVar3 + 1;
      uVar5 = FUN_0ca9d35c(*puVar3);
      uVar5 = FUN_0ca9d40c((int)uVar5,(int)((ulonglong)uVar5 >> 0x20),0x20000000,0x3fa86186);
      uVar6 = FUN_0ca9d0a0((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),(int)uVar5,
                           (int)((ulonglong)uVar5 >> 0x20));
      puVar3 = puVar2;
    } while (param_2 + 0x16 != puVar2);
    if (9 < uVar4) {
      param_1 = FUN_0ca9d9fc();
    }
    *param_3 = param_1;
    uVar1 = 0;
  }
  return uVar1;
}


