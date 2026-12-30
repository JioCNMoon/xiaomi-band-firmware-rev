// FUN_0c49c606 @ 0xc49c606  (thumb)

uint * FUN_0c49c606(int *param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;
  uint extraout_r1;
  uint *puVar5;
  uint *puVar6;
  uint *puVar7;
  uint *puVar8;
  undefined8 uVar9;
  
  param_2 = param_2 & 0xfffffffc;
  if ((param_2 != 0) && (param_1 != (int *)0x0)) {
    uVar1 = FUN_0c49c5ec();
    if (param_2 <= (uint)param_1[2]) {
      puVar8 = (uint *)0x0;
      uVar3 = 0xffffffff;
      puVar6 = (uint *)0x0;
      puVar5 = (uint *)(param_1 + 5);
      for (puVar7 = (uint *)param_1[6]; puVar7 != (uint *)0x0; puVar7 = (uint *)puVar7[1]) {
        if (puVar5 < puVar7) goto LAB_0c49c66e;
        func_0x0c434630(0x11,0x2c7a2f62,puVar5 + 1);
        uVar4 = 0x1cb;
        while( true ) {
          puVar5 = (uint *)0x2c6797c4;
          FUN_0c064b8a(0x2c7a303d,uVar4);
          uVar3 = extraout_r1;
LAB_0c49c66e:
          if ((int)(*puVar7 << 0x1f) < 0) break;
          func_0x0c434630(0x11,0x2c7a2f62,puVar7,*puVar7 << 0x1f,param_4);
          uVar4 = 0x1cc;
        }
        uVar9 = FUN_0c49c1f0(puVar7,uVar3);
        uVar3 = (uint)((ulonglong)uVar9 >> 0x20);
        uVar2 = (uint)uVar9;
        if (((param_2 <= uVar2) && (uVar2 < uVar3)) &&
           (uVar3 = uVar2, puVar6 = puVar7, puVar8 = puVar5, param_2 == uVar2)) goto LAB_0c49c6a8;
        puVar5 = puVar7;
      }
      puVar7 = puVar6;
      puVar5 = puVar8;
      if (puVar6 == (uint *)0x0) {
        FUN_0c49c5f6(param_1,uVar1);
        return (uint *)0x0;
      }
LAB_0c49c6a8:
      puVar5[1] = puVar7[1];
      *puVar7 = *puVar7 & 0xfffffffe;
      uVar9 = FUN_0c49c1f0(puVar7,puVar7);
      param_1[2] = param_1[2] - (int)uVar9;
      FUN_0c49c330(param_1,(int)((ulonglong)uVar9 >> 0x20),param_2,puVar5);
      if ((uint)param_1[2] < (uint)param_1[3]) {
        param_1[3] = param_1[2];
      }
      FUN_0c49c5f6(param_1,uVar1);
      return puVar7 + 1;
    }
    if (*param_1 != 0) {
      func_0x0c4347c8();
    }
  }
  return (uint *)0x0;
}


