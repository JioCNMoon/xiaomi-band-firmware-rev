// FUN_0c9703d0 @ 0xc9703d0  (thumb)

uint FUN_0c9703d0(byte *param_1)

{
  byte bVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined8 uVar5;
  undefined4 uStack_18;
  
  func_0x0ca00c40(&uStack_18,0,4);
  uVar4 = (uint)*param_1;
  uStack_18 = CONCAT13(0xff,(undefined3)uStack_18);
  if (uVar4 != 0) {
    while (9 < uVar4 - 0x30) {
      param_1 = param_1 + 1;
      uVar4 = (uint)*param_1;
      if (uVar4 == 0) goto LAB_0c9704aa;
    }
    uVar2 = FUN_0c12bcd8(param_1);
    bVar1 = *param_1;
    uStack_18._0_3_ = CONCAT12(uVar2,(undefined2)uStack_18);
    while( true ) {
      uVar4 = bVar1 - 0x30;
      if (9 < uVar4) break;
      param_1 = param_1 + 1;
      bVar1 = *param_1;
    }
    if (bVar1 != 0) {
      while (9 < uVar4) {
        param_1 = param_1 + 1;
        if (*param_1 == 0) goto LAB_0c9704aa;
        uVar4 = *param_1 - 0x30;
      }
      uVar2 = FUN_0c12bcd8(param_1);
      bVar1 = *param_1;
      uStack_18._0_2_ = CONCAT11(uVar2,(undefined1)uStack_18);
      while( true ) {
        uVar4 = bVar1 - 0x30;
        if (9 < uVar4) break;
        param_1 = param_1 + 1;
        bVar1 = *param_1;
      }
      if (bVar1 != 0) {
        while (9 < uVar4) {
          param_1 = param_1 + 1;
          if (*param_1 == 0) goto LAB_0c9704aa;
          uVar4 = *param_1 - 0x30;
        }
        uVar2 = FUN_0c12bcd8(param_1);
        bVar1 = *param_1;
        uStack_18 = CONCAT31(uStack_18._1_3_,uVar2);
        while( true ) {
          uVar4 = bVar1 - 0x30;
          if (9 < uVar4) break;
          param_1 = param_1 + 1;
          bVar1 = *param_1;
        }
        if (bVar1 == 0) goto LAB_0c9704aa;
        while (9 < uVar4) {
          param_1 = param_1 + 1;
          if (*param_1 == 0) goto LAB_0c9704aa;
          uVar4 = *param_1 - 0x30;
        }
        uVar5 = FUN_0c12bccc(param_1);
        uVar3 = _fusion_async_cb((int)uVar5,(int)((ulonglong)uVar5 >> 0x20),0,0x406fe000);
        uVar2 = FUN_0c6854d4(uVar3);
        uStack_18 = CONCAT13(uVar2,(undefined3)uStack_18);
      }
    }
  }
LAB_0c9704aa:
  return uStack_18 & 0xff | ((uStack_18 << 0x10) >> 0x18) << 8 | ((uStack_18 << 8) >> 0x18) << 0x10
         | uStack_18 & 0xff000000;
}


