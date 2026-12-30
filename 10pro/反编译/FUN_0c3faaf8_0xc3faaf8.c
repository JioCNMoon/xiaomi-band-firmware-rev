// FUN_0c3faaf8 @ 0xc3faaf8  (thumb)

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c3faaf8(int param_1,uint *param_2)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  code *pcVar4;
  uint uVar5;
  undefined8 uVar6;
  undefined2 auStack_d8 [2];
  undefined2 auStack_d4 [2];
  ulonglong uStack_d0;
  undefined2 uStack_c4;
  undefined1 uStack_c2;
  undefined2 uStack_be;
  undefined1 uStack_bc;
  undefined *puStack_b0;
  undefined8 **ppuStack_ac;
  undefined *puStack_a4;
  undefined8 *puStack_a0;
  undefined8 *puStack_98;
  undefined2 *puStack_94;
  undefined2 *puStack_90;
  ulonglong *puStack_8c;
  undefined2 *puStack_88;
  int iStack_84;
  undefined4 uStack_68;
  undefined8 uStack_60;
  undefined1 uStack_58;
  undefined4 uStack_54;
  undefined *puStack_4c;
  undefined *puStack_40;
  undefined4 uStack_30;
  
  if (*(char *)((int)param_2 + 3) == '\x01') {
    FUN_0c130d20(6,0x2cb86260,0x2cb86258,0x2cd18fc0,(char)*param_2);
    FUN_0c130d20(6,0x2cb86278,0x2cb86258,0x2cd18fc0,*(undefined1 *)((int)param_2 + 1));
    iVar2 = FUN_0c9e0a10();
  }
  else {
    iVar2 = FUN_0c9e0a10();
  }
  if (iVar2 == 0) {
    uVar5 = *param_2;
    if ((uVar5 & 0xff00ffff) == 0x100050c) {
      iVar3 = FUN_0c31ae94(0x2cb8630c,1);
      if (iVar3 != 0) {
        func_0x0c4c8980(&uStack_c4,0,0x2c);
        FUN_0c985608(&puStack_98);
        FUN_0c985608(&uStack_60);
        uStack_68 = 300;
        puStack_b0 = &UNK_0ca46249;
        uStack_30 = 300;
        uStack_be = 0x2d;
        puStack_a0 = &uStack_60;
        puStack_a4 = &UNK_0ca462d9;
        uStack_bc = 4;
        ppuStack_ac = &puStack_98;
        (*pcRam200eb6e8)(&uStack_c4);
        uStack_d0 = 0xf0000000a8;
        (**(code **)(iRam200eb688 + 0x2c))(0x100000,0xa8,0xf0);
        MobileSMS(1);
        func_0x0c4c8980(&uStack_60,0,0x40);
        FUN_0c31adb0(0x2cb86324,&uStack_60,0x2cb88ea8);
        uVar1 = 0;
        auStack_d8[0] = uVar1;
        FUN_0c12bd34(1,auStack_d8,10);
        auStack_d4[0] = uVar1;
        FUN_0c12bd34(4,auStack_d4,10);
        uStack_d0 = uStack_d0 & 0xffffffffffff0000;
        FUN_0c12bd34(1,&uStack_d0,10);
        uStack_c2 = 0;
        uStack_c4 = uVar1;
        FUN_0c12bd34(2,&uStack_c4,10);
        puStack_98 = &uStack_60;
        puStack_94 = auStack_d8;
        puStack_90 = auStack_d4;
        puStack_8c = &uStack_d0;
        puStack_88 = &uStack_c4;
        iStack_84 = iVar2;
        uVar6 = FUN_0c131664(0);
        FUN_0c9e44d8(0x18,6,(int)uVar6,(int)((ulonglong)uVar6 >> 0x20),0,&puStack_98,6);
      }
    }
    else if (uVar5 == _FUN_0c3fad5c) {
      FUN_0c44fd64();
    }
    else if (uVar5 < _FUN_0c3fad5c || uVar5 == _FUN_0c3fad5c) {
      if (uVar5 < 0x14) {
        if (uVar5 < 0x11) {
          return 0;
        }
        pcVar4 = *(code **)(param_1 + 0x70);
        if (pcVar4 != (code *)0x0) {
          pcVar4 = (code *)(*pcVar4)(param_1);
          if (pcVar4 == (code *)0x0) {
            return 0;
          }
          uVar5 = *param_2;
        }
        FUN_0c982b9c(*(undefined4 *)(param_1 + 0x30),pcVar4,uVar5,param_2[1]);
      }
      else {
        if (uVar5 != 0x1000003) {
          return 0;
        }
        (*pcRam200eb6f0)(1);
      }
    }
    else {
      if (uVar5 != 0x2000003) {
        return 0;
      }
      iVar2 = FUN_0c41eb38(0x23,4);
      if (iVar2 == 0) {
        iVar2 = (*pcRam200eb680)(0x23);
        if (iVar2 != 0) {
          return 1;
        }
        func_0x0c4c8980(&uStack_60,0,0x2c);
        puStack_40 = &UNK_0ca462d9;
        puStack_4c = &UNK_0ca461f1;
        uStack_54 = 1;
        uStack_60 = CONCAT26(0x23,(undefined6)uStack_60);
        uStack_58 = 4;
        (*pcRam200eb6e8)(&uStack_60);
      }
      uStack_60 = 0xf0000000a8;
      (**(code **)(iRam200eb688 + 0x2c))(0x100000,0xa8,0xf0);
    }
  }
  else {
    FUN_0c130d20(6,0x2cb862a8,0x2cb8629c,0x2cd18fc0);
    if (*param_2 == 0x1000003) {
      func_0x0c4c8980(&uStack_60,0,0x2c);
      puStack_4c = &UNK_0ca46249;
      puStack_40 = &UNK_0ca462d9;
      uStack_60 = CONCAT26(0x53,(undefined6)uStack_60);
      uStack_54 = 0x55;
      (*pcRam200eb6e8)(&uStack_60);
      (*pcRam200eb6fc)(0x2cb86304,0,0x2cb862e8);
    }
  }
  return 1;
}


