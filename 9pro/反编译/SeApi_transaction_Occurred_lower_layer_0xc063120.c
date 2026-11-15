// SeApi_transaction_Occurred_lower_layer @ 0xc063120  (thumb)

/* WARNING: Restarted to delay deadcode elimination for space: ram */

undefined4
SeApi_transaction_Occurred_lower_layer(int param_1,undefined4 param_2,undefined1 *param_3)

{
  bool bVar1;
  undefined1 uVar2;
  undefined1 *puVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  undefined1 *puVar11;
  int iVar12;
  undefined8 uVar13;
  ushort auStack_38 [2];
  undefined4 uStack_34;
  int iStack_30;
  uint auStack_2c [2];
  
  uVar13 = CONCAT44(param_2,param_1);
  if (param_1 != 0) goto LAB_0c06313a;
  uVar7 = 0x875;
  do {
    uVar13 = func_0x0c064b8a(0x2c5e24e4,uVar7,0);
LAB_0c06313a:
    uVar7 = (undefined4)((ulonglong)uVar13 >> 0x20);
    switch(uVar7) {
    case 0x3107:
      uStack_34 = CONCAT31(uStack_34._1_3_,1);
      uVar7 = FUN_0c05f33c((int)uVar13,0,&uStack_34);
      *param_3 = (undefined1)uStack_34;
      return uVar7;
    default:
      func_0x0c06b0e8(3,0x2c5e2b81,uVar7);
      return 0xffffffea;
    case 0x310d:
      iVar12 = 4;
      *(undefined1 *)((int)uVar13 + 0x2c) = 0;
      goto code_r0x0c063212;
    case 0x310e:
      puVar3 = (undefined1 *)func_0x0c071140(0x7a);
      if (puVar3 != (undefined1 *)0x0) {
        uVar9 = 0;
        puVar11 = puVar3;
        while( true ) {
          if (uVar9 + 1 == 0x7b) break;
          FUN_0c05f33c(param_1,uVar9 & 0xff,puVar11);
          uVar2 = *puVar11;
          puVar11 = puVar11 + 1;
          func_0x0c06b0e8(6,0x2c5e29de,uVar9,uVar2);
          uVar9 = uVar9 + 1;
        }
        func_0x0c0707a4(puVar3);
        return 0;
      }
      return 0xfffffff4;
    case 0x310f:
      uStack_34 = 0;
      iStack_30 = 0;
      auStack_2c[0] = 0;
      if (param_3 != (undefined1 *)0x0) {
        func_0x0c0674b4(param_3,0x2c6e37ce,&uStack_34,&iStack_30,auStack_2c);
        uVar10 = uStack_34 & 0xff;
        uVar9 = auStack_2c[0] | iStack_30 << 8;
        func_0x0c06b0e8(6,0x2c5e29f7,uVar10);
        uVar9 = uVar9 & 0xffff;
        if (uVar10 != 1) {
          uVar9 = uRam20097bfc;
        }
        *(uint *)(param_1 + 0x30) = uVar9;
        FUN_0c05f4bc(param_1);
        FUN_0c05f404(param_1,*(undefined1 *)(param_1 + 0x2d));
        return 0;
      }
      uVar7 = 0x599;
    }
  } while( true );
code_r0x0c063212:
  iVar4 = FUN_0c05f404(param_1,0);
  if (iVar4 < 0) {
code_r0x0c063380:
    func_0x0c06b0e8(6,0x2c5e2b51,*(undefined1 *)(param_1 + 0x2c),*(undefined1 *)(param_1 + 0x2d));
    *param_3 = *(undefined1 *)(param_1 + 0x2c);
    param_3[1] = (char)((uint)*(undefined4 *)(param_1 + 0x30) >> 8);
    param_3[2] = (char)*(undefined4 *)(param_1 + 0x30);
    nfc_smart_switch_init(param_1);
    return 0;
  }
  *(uint *)(param_1 + 0x30) = uRam20097bfc;
  iVar4 = FUN_0c05f3ca(param_1,0x49,0xf8,7);
  if ((((iVar4 < 0) || (iVar4 = nfc_smart_switch_init(param_1), iVar4 < 0)) ||
      (iVar4 = FUN_0c05f3ca(param_1,8,0xfc,2), iVar4 < 0)) ||
     (iVar4 = FUN_0c05f3ca(param_1,0x18,0xf7,8), iVar4 < 0)) goto code_r0x0c063380;
  FUN_0c05f3ca(param_1,0x1d,0x7f,0x80);
  iVar4 = FUN_0c05f33c(param_1,8,&uStack_34);
  uVar9 = uStack_34;
  if (((iVar4 < 0) || (iVar4 = FUN_0c05f3ca(param_1,8,0xfb,4), iVar4 < 0)) ||
     (iVar4 = FUN_0c05f3ca(param_1,0x1d,0x80,uRam20097c04), uVar10 = uStack_34, iVar4 < 0))
  goto code_r0x0c063380;
  uStack_34._3_1_ = SUB41(uVar10,3);
  uStack_34._0_3_ = CONCAT12(uRam20097c07,CONCAT11(uRam20097c06,uRam20097c05));
  iVar4 = FUN_0c05f348(param_1,0x1e,&uStack_34,3);
  if ((iVar4 < 0) || (iVar4 = SeApi_WiredEnable(param_1,0x22,cRam20097c09), iVar4 < 0))
  goto code_r0x0c063380;
  cRam20097c0a = (-8 - (cRam20097c09 + cRam20097c0b)) + (char)(240000 / uRam20097bfc);
  iVar4 = SeApi_WiredEnable(param_1,0x1a);
  if (iVar4 < 0) goto code_r0x0c063380;
  func_0x0c06b0e8(6,0x2c5e2a1e,cRam20097c0a);
  iVar4 = FUN_0c06187c(param_1,1);
  if (iVar4 < 0) goto code_r0x0c063380;
  func_0x0c06e82c(100000);
  bVar1 = false;
  uVar10 = 2;
  do {
    iVar4 = FUN_0c05f33c(param_1,0x3f,&uStack_34);
    if (iVar4 < 0) goto code_r0x0c063380;
    uVar8 = uStack_34 & 0xf;
    if ((uStack_34 & 0xf) == 0) {
      func_0x0c06b0e8(6,0x2c5e1efd);
      bVar1 = true;
    }
    else {
      uVar8 = uVar10 - 1;
      func_0x0c06b0e8(6,0x2c5e2a3c);
    }
    func_0x0c06e82c(100000);
    uVar10 = uVar8;
  } while (uVar8 != 0);
  if (!bVar1) {
    uVar7 = 0x2c5e2abb;
code_r0x0c0633fe:
    func_0x0c06b0e8(3,uVar7);
    goto code_r0x0c063380;
  }
  iVar4 = FUN_0c05f2d4(param_1,0x25,auStack_38,2);
  if (iVar4 < 0) goto code_r0x0c063380;
  uVar10 = (auStack_38[0] & 0xff) << 8 | (uint)(auStack_38[0] >> 8);
  if (uVar10 == 0) {
    func_0x0c06b0e8(3,0x2c5e2a6d);
    *(uint *)(param_1 + 0x30) = uRam20097bfc;
    goto code_r0x0c063380;
  }
  *(uint *)(param_1 + 0x30) = 0x3a9800 / uVar10;
  func_0x0c06b0e8(6,0x2c5e2aa5);
  iVar4 = FUN_0c05f3ca(param_1,0x18,0xf7,0);
  iVar5 = FUN_0c05f3ca(param_1,8,0xfb,uVar9 & 4);
  iVar6 = FUN_0c05f3ca(param_1,0x49,0xf8,uRam20097c0c);
  if (iVar4 + iVar5 + iVar6 < 0) {
    uVar7 = 0x2c5e2af2;
    goto code_r0x0c0633fe;
  }
  if ((uRam20097bfc * (100 - iRam20097bf8)) / 100 <= *(uint *)(param_1 + 0x30)) {
    if ((uRam20097bfc * (iRam20097bf8 + 100)) / 100 < *(uint *)(param_1 + 0x30)) {
      func_0x0c06b0e8(3,0x2c5e2b11);
      iVar4 = -0x22;
      goto code_r0x0c063476;
    }
    uVar2 = FUN_0c05f4bc(param_1);
code_r0x0c0634a6:
    *(undefined1 *)(param_1 + 0x2d) = uVar2;
    FUN_0c05f404(param_1);
    *(undefined1 *)(param_1 + 0x2c) = 1;
    goto code_r0x0c063380;
  }
  func_0x0c06b0e8(3,0x2c5e2b11);
  iVar4 = -0xb;
code_r0x0c063476:
  iVar12 = iVar12 + -1;
  if (iVar12 == 0) {
    if (iVar4 == -0x22) {
      uVar2 = 0x1f;
    }
    else {
      uVar2 = 0x20;
    }
    goto code_r0x0c0634a6;
  }
  func_0x0c06b0e8(6,0x2c5e2b3b);
  func_0x0c06e82c(200000);
  goto code_r0x0c063212;
}


