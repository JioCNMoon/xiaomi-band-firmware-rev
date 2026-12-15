// FUN_0c7d5c88 @ 0xc7d5c88  (thumb)

void FUN_0c7d5c88(undefined4 param_1,int param_2,int param_3)

{
  byte bVar1;
  short sVar2;
  undefined1 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  undefined1 *puVar10;
  undefined1 *puVar11;
  undefined4 uStack_b4;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined1 *puStack_a0;
  undefined4 uStack_9c;
  uint auStack_98 [8];
  undefined1 auStack_78 [64];
  undefined1 *puStack_38;
  undefined1 *puStack_34;
  undefined1 *puStack_28;
  
  if (((param_2 == 0) || (bVar1 = *(byte *)(param_2 + 9), bVar1 < 2)) || (param_3 == 0)) {
    FUN_0ca4ef40(3,0,0x2cca2038,0x2cc946f0,0x2cde6ac4);
    return;
  }
  uVar4 = FUN_0c7d6940(**(undefined2 **)(param_2 + 0xc));
  puVar11 = auStack_78;
  func_0x0c596e18(puVar11,0,0x58);
  uStack_9c = 0;
  uStack_a4 = *(undefined4 *)(param_3 + 4);
  uStack_a8._2_2_ = 0;
  puStack_a0 = puVar11;
  if (bVar1 != 3) {
    if (bVar1 < 4) {
      return;
    }
    uStack_a8._0_2_ = *(undefined2 *)(*(int *)(param_2 + 0xc) + 4);
    (**(code **)(*(int *)(param_3 + 0x1c) + 0x7c))(*(int *)(param_3 + 0x1c),&uStack_a8);
    FUN_0c7d55f0((*(undefined2 **)(param_2 + 0xc))[2],**(undefined2 **)(param_2 + 0xc),1,param_1,
                 0x10,uVar4,puVar11);
    uStack_a8 = CONCAT22(uStack_a8._2_2_,*(undefined2 *)(*(int *)(param_2 + 0xc) + 6));
    (**(code **)(*(int *)(param_3 + 0x1c) + 0x7c))(*(int *)(param_3 + 0x1c),&uStack_a8);
    FUN_0c7d55f0((*(undefined2 **)(param_2 + 0xc))[3],**(undefined2 **)(param_2 + 0xc),1,param_1,
                 0x92,uVar4,puVar11);
    return;
  }
  uStack_a8 = (uint)*(ushort *)(*(int *)(param_2 + 0xc) + 4);
  (**(code **)(*(int *)(param_3 + 0x1c) + 0x7c))(*(int *)(param_3 + 0x1c),&uStack_a8);
  uVar8 = (uint)**(ushort **)(param_2 + 0xc);
  uVar3 = (undefined1)((uint)uVar4 >> 0x10);
  if (2 < uVar8 - 0x20f) {
    if ((0x14 < (uVar8 - 0x204 & 0xffff)) ||
       (-1 < (int)((0x1005dfU >> (uVar8 - 0x204 & 0xff)) << 0x1f))) {
      FUN_0c7d55f0((*(ushort **)(param_2 + 0xc))[2],uVar8,2,param_1,0,uVar4,puVar11);
      return;
    }
    puVar10 = puStack_34;
    if (*(int *)(param_3 + 4) == 0) {
      if ((puStack_34 != (undefined1 *)0x0) ||
         (puVar10 = puStack_28, puStack_28 != (undefined1 *)0x0)) {
LAB_0c7d5f90:
        uVar5 = FUN_0c88ee44(param_1);
        uVar6 = FUN_0c909348(0x20119f74);
        puVar11 = (undefined1 *)0x2cbd9654;
        puStack_38 = puVar10;
        goto LAB_0c7d5ea6;
      }
      puVar11 = (undefined1 *)0x2cbd9654;
LAB_0c7d5fb8:
      uVar5 = FUN_0c88ee44(param_1);
      uVar6 = FUN_0c909348(0x20119f74);
      if (puStack_38 == (undefined1 *)0x0) {
        puStack_38 = (undefined1 *)0x2ccef414;
      }
    }
    else {
      if (uVar8 == 0x208) {
        sVar2 = *(short *)(*(int *)(param_3 + 4) + 0x7a);
        if ((puStack_34 == (undefined1 *)0x0) &&
           (puVar10 = puStack_28, puStack_28 == (undefined1 *)0x0)) {
          if (sVar2 == 0) {
            puVar11 = (undefined1 *)0x2cbd9654;
          }
          goto LAB_0c7d5fb8;
        }
        if (sVar2 == 0) goto LAB_0c7d5f90;
      }
      else if ((puStack_34 == (undefined1 *)0x0) &&
              (puVar10 = puStack_28, puStack_28 == (undefined1 *)0x0)) goto LAB_0c7d5fb8;
      uVar5 = FUN_0c88ee44(param_1);
      uVar6 = FUN_0c909348(0x20119f74);
      puStack_38 = puVar10;
    }
LAB_0c7d5ea6:
    FUN_0c88eedc(uVar5,uVar6,0x2cbe8de4,puStack_38);
    uVar6 = FUN_0c909348(0x20119d28);
    FUN_0c88eedc(uVar5,uVar6,0x2cbe8de4,puVar11);
    uStack_ac = CONCAT22(CONCAT11(uStack_ac._3_1_,uVar3),(short)uVar4);
    FUN_0c88eeac(uVar5,0,uStack_ac);
    FUN_0c88eeac(uVar5,1,0xffffff);
    iVar9 = func_0x0c597210(uVar5,1);
    if (iVar9 != 0) {
      func_0x0c5974f0(uVar5);
      auStack_98[0] = func_0x0c596100(uVar5,0,0x27);
      if ((auStack_98[0] & 0xff) == 1) {
        iVar7 = func_0x0c5967c8(iVar9);
        func_0x0c596f08(iVar9,iVar7 + -4);
      }
      else {
        iVar7 = func_0x0c5967c8(iVar9);
        func_0x0c596f08(iVar9,iVar7 + 4);
      }
    }
    func_0x0c5964c0(uVar5,0x120);
    func_0x0c595b38(uVar5,1,0);
    func_0x0c597290(uVar5,1,0x18,0x1a6);
    return;
  }
  iVar9 = *(int *)(param_3 + 4);
  if (iVar9 == 0) {
LAB_0c7d5d82:
    puVar10 = (undefined1 *)0x2cbd9654;
  }
  else {
    if (uVar8 == 0x20f) {
      sVar2 = *(short *)(iVar9 + 0x241);
LAB_0c7d5d74:
      if (sVar2 == 0) goto LAB_0c7d5d82;
    }
    else if (uVar8 == 0x210) {
      sVar2 = *(short *)(iVar9 + 0x245);
      goto LAB_0c7d5d74;
    }
    puVar10 = puStack_38;
    if (puStack_38 == (undefined1 *)0x0) {
      puVar10 = puVar11;
    }
  }
  uVar5 = func_0x0c596898(param_1);
  func_0x0c597388();
  func_0x0c596480(uVar5,2);
  func_0x0c596f98(uVar5,1);
  func_0x0c5960b0(uVar5,2);
  func_0x0c596210(uVar5,1);
  func_0x0c5964c0(uVar5,0x120);
  uVar6 = FUN_0ca41974(0x2cca2054);
  FUN_0ca46938(auStack_98,0x20,0x2ccf7e8c,uVar6);
  iVar9 = func_0x0c595ff8(uVar5);
  func_0x0c595c48(iVar9,auStack_98);
  uStack_b4 = CONCAT22(CONCAT11(uStack_b4._3_1_,uVar3),(short)uVar4);
  func_0x0c596fc0(iVar9 + 8,uStack_b4);
  uVar4 = FUN_0c909348(0x20119f74);
  func_0x0c596dd0(iVar9 + 8,uVar4);
  iVar9 = func_0x0c595ff8(uVar5);
  func_0x0c595c48(iVar9,puVar10);
  func_0x0c596fc0(iVar9 + 8,0xffffff);
  uVar4 = FUN_0c909348(0x20119f74);
  func_0x0c596dd0(iVar9 + 8,uVar4);
  func_0x0c5974f0(param_1);
  iVar9 = func_0x0c597340(uVar5,0x120);
  iVar7 = func_0x0c596fa0(param_1);
  if ((iVar7 + -2) - iVar9 < 0x1a7) {
    iVar7 = func_0x0c596fa0(param_1);
    iVar7 = (iVar7 + -2) - iVar9;
    if (iVar7 < 0x193) {
      iVar7 = func_0x0c596fa0(param_1);
      if (iVar7 - iVar9 < 0x194) {
        iVar7 = func_0x0c596fa0(param_1);
        iVar7 = iVar7 - iVar9;
      }
      else {
        iVar7 = 0x193;
      }
    }
  }
  else {
    iVar7 = 0x1a6;
  }
  func_0x0c596670(uVar5,iVar9);
  func_0x0c597290(uVar5,1,0x18,iVar7);
  return;
}


