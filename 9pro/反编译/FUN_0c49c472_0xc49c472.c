// FUN_0c49c472 @ 0xc49c472  (thumb)

uint * FUN_0c49c472(int param_1,uint *param_2,uint *param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  uint *puVar3;
  uint uVar4;
  uint uVar5;
  char in_CY;
  undefined8 uVar6;
  
  uVar6 = CONCAT44(param_2,param_1);
  puVar3 = param_3;
  if (in_CY == '\0') goto LAB_0c49c48e;
  func_0x0c434630(0x10,0x2c7a2fef,param_3,param_4,param_4);
  uVar2 = 0xea;
  puVar3 = (uint *)0x2c7a2ff5;
LAB_0c49c488:
  do {
    while( true ) {
      while( true ) {
        uVar6 = FUN_0c064b8a(0x2c7a3090,uVar2);
LAB_0c49c48e:
        iVar1 = (int)((ulonglong)uVar6 >> 0x20);
        if ((*puVar3 & 0xfffffffc) == 0) {
          return param_2;
        }
        if (iVar1 == (int)uVar6 + 0x14) {
          return puVar3;
        }
        puVar3 = (uint *)FUN_0c49c200(iVar1);
        if (param_3 == puVar3) break;
        func_0x0c434630(0x11,0x2c7a2f62,param_2);
        uVar2 = 0xf4;
        puVar3 = (uint *)0x2c6797c4;
      }
      uVar5 = *param_3 & 1;
      if ((*param_2 & 1) != 0) break;
      puVar3 = param_3;
      if (uVar5 == 0) {
LAB_0c49c4c8:
        uVar5 = 0;
        goto LAB_0c49c4ca;
      }
LAB_0c49c4ec:
      uVar5 = FUN_0c49c2b0(param_1,puVar3);
      uVar4 = puVar3[1];
      if (uVar5 < uVar4) {
        *(uint *)(uVar5 + 4) = uVar4;
        iVar1 = FUN_0c49c1f0(puVar3);
        *(int *)(param_1 + 8) = *(int *)(param_1 + 8) - iVar1;
        goto LAB_0c49c4c8;
      }
      func_0x0c434630(0x11,0x2c7a2f62,puVar3 + 1,uVar4,param_4);
      uVar2 = 0xfd;
      puVar3 = (uint *)0x2c6797c4;
    }
    puVar3 = param_2;
    if (uVar5 == 0) goto LAB_0c49c4ec;
LAB_0c49c4ca:
    uVar4 = *param_3 & 0xfffffffc;
    *param_2 = uVar4;
    if (uVar4 != 0) {
      if (uVar5 == 0) {
        return param_2;
      }
      *param_2 = uVar4 | 1;
      puVar3 = (uint *)param_3[1];
      if (puVar3 == (uint *)0x0) {
LAB_0c49c556:
        param_2[1] = (uint)puVar3;
        *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 4;
        return param_2;
      }
      if (param_2 < puVar3) {
        if (param_3 < puVar3) goto LAB_0c49c556;
        func_0x0c434630(0x11,0x2c7a2f62,param_3 + 1,puVar3,param_4);
        uVar2 = 0x109;
        puVar3 = (uint *)0x2c6797c4;
      }
      else {
        func_0x0c434630(0x11,0x2c7a2f62,param_3 + 1,puVar3,param_4);
        uVar2 = 0x108;
        puVar3 = (uint *)0x2c6797c4;
      }
      goto LAB_0c49c488;
    }
    func_0x0c434630(0x11,0x2c7a2f62,param_2,uVar5,param_4);
    uVar2 = 0x104;
    puVar3 = (uint *)0x2c6797c4;
  } while( true );
}


