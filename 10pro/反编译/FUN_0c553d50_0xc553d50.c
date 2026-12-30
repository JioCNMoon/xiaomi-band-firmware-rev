// FUN_0c553d50 @ 0xc553d50  (thumb)

void FUN_0c553d50(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 unaff_r4;
  undefined4 *unaff_r7;
  int unaff_r9;
  int unaff_r11;
  undefined8 uVar7;
  
code_r0x0c553d50:
  FUN_0c3ff898(param_1,param_2,param_3,param_4);
  uVar6 = 0x2cbcd348;
LAB_0c553cdc:
  func_0x0c4c8d60(unaff_r4,0x2cb417c4,uVar6);
  func_0x0c4c8830(unaff_r4,2,0);
  do {
    while( true ) {
      unaff_r9 = unaff_r9 + 1;
      unaff_r11 = unaff_r11 + 0x50;
      iVar4 = FUN_0c3fb834();
      iVar3 = unaff_r11;
      if (iVar4 != 0) {
        iVar3 = 0xfe - unaff_r11;
      }
      uVar6 = func_0x0c4c81e0();
      func_0x0c4c7eb8();
      chartDataSetsParse(uVar6);
      func_0x0c4c83f8(uVar6,0);
      func_0x0c4c8628(uVar6,0x48,0x44);
      func_0x0c4c9188(uVar6,1,iVar3,0);
      func_0x0c4c91b0(uVar6,0x10);
      func_0x0c4c8960(uVar6,0x4000);
      uVar1 = func_0x0c4c8f30(uVar6);
      FUN_0c3ff898(uVar1,0x2010d024,0xff,0);
      func_0x0c4c9188(uVar1,2,0,0x26);
      func_0x0c4c8830(uVar1,2,0);
      uVar2 = func_0x0c4c8d58(uVar6,0);
      func_0x0c4c9188(uVar2,2,0);
      iVar3 = FUN_0c3fb834();
      if (iVar3 != 0) {
        func_0x0c4c9188(uVar2,2,0);
      }
      if (*(short *)(unaff_r7[1] + 8) != 0) break;
      if (unaff_r9 != 2) {
        if (unaff_r9 == 3) {
          iVar3 = FUN_0c3fb858();
          if (((iVar3 == 0) || (iVar3 = FUN_0c3fb858(), iVar3 == 0x25)) ||
             (iVar3 = FUN_0c3fb858(), iVar3 == 0x1e)) {
            uVar6 = FUN_0c54865c(*unaff_r7);
            uVar5 = FUN_0c125c38(0x2cbd1fcc);
            func_0x0c4c8d60(uVar1,0x2cb39a24,uVar6,uVar5);
          }
          else {
            uVar6 = FUN_0c54865c(*unaff_r7);
            func_0x0c4c8d60(uVar1,0x2cbbd668,uVar6);
          }
          func_0x0c4c7fa0(uVar2,0x2cbd41dc);
          return;
        }
        if (unaff_r9 == 1) {
          iVar3 = FUN_0c54864c(*unaff_r7);
          uVar7 = FUN_0c67ddfc((float)(longlong)iVar3);
          func_0x0c4c8d60(uVar1,0x2cc20494,(int)uVar7,(int)((ulonglong)uVar7 >> 0x20));
          goto LAB_0c553cbe;
        }
        uVar2 = FUN_0c548620(*unaff_r7);
        uVar5 = 0x2cbbd668;
        goto LAB_0c553d34;
      }
      iVar3 = FUN_0c3fb858();
      if (iVar3 == 0x12) {
        uVar6 = FUN_0c548708(*unaff_r7);
        uVar5 = 0x2cb6344c;
LAB_0c553e14:
        func_0x0c4c8d60(uVar1,uVar5,uVar6);
        func_0x0c4c7fa0(uVar2,0x2cbd41b4);
      }
      else {
        if ((iVar3 - 8U & 0xff) < 2) {
          uVar6 = FUN_0c548708(*unaff_r7);
          uVar5 = 0x2cbd1f98;
          goto LAB_0c553e14;
        }
        uVar6 = FUN_0c548708(*unaff_r7);
        func_0x0c4c8d60(uVar1,0x2cb945d4,uVar6,0x2cbdfc00);
        func_0x0c4c7fa0(uVar2,0x2cbd41b4);
      }
      func_0x0c4c9160(uVar1,0);
    }
    FUN_0c130d20(6,0x2cbd3ab0,0x2cbd229c,0x2cd36088);
    if (unaff_r9 != 2) break;
    func_0x0c4c8d60(uVar1,0x2cb417c4,0x2cb2de68);
    func_0x0c4c7fa0(uVar2,0x2cbd41b4);
  } while( true );
  if (unaff_r9 == 3) {
    func_0x0c4c8d60(uVar1,0x2cb417c4,0x2cb2de68);
    func_0x0c4c7fa0(uVar2,0x2cbd41dc);
    return;
  }
  if (unaff_r9 == 1) {
    func_0x0c4c8d60(uVar1,0x2cb417c4,0x2cb2de68);
LAB_0c553cbe:
    unaff_r4 = func_0x0c4c8f30(uVar6);
    func_0x0c4c8628(unaff_r4,0x48,0x20);
    FUN_0c3ff898(unaff_r4,0x2010cee0,0xff,0);
    uVar6 = 0x2cbcd344;
    goto LAB_0c553cdc;
  }
  uVar2 = 0x2cb2de68;
  uVar5 = 0x2cb417c4;
LAB_0c553d34:
  func_0x0c4c8d60(uVar1,uVar5,uVar2);
  param_1 = func_0x0c4c8f30(uVar6);
  func_0x0c4c8628(param_1,0x48,0x20);
  param_3 = 0xff;
  param_4 = 0;
  param_2 = 0x2010cee0;
  unaff_r4 = param_1;
  goto code_r0x0c553d50;
}


