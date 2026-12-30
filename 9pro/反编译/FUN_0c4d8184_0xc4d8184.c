// FUN_0c4d8184 @ 0xc4d8184  (thumb)

void FUN_0c4d8184(int param_1,uint param_2,uint param_3)

{
  undefined1 uVar1;
  undefined1 uVar2;
  byte bVar3;
  byte bVar4;
  uint uVar5;
  undefined4 *puVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined2 uStack_c0;
  undefined2 uStack_bc;
  int iStack_b0;
  uint uStack_ac;
  int iStack_a8;
  uint uStack_a4;
  undefined4 *puStack_a0;
  undefined1 auStack_9c [12];
  uint uStack_90;
  int iStack_8c;
  undefined4 uStack_88;
  int iStack_84;
  int iStack_80;
  int iStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined2 auStack_70 [4];
  undefined2 uStack_68;
  undefined2 uStack_66;
  int iStack_64;
  int iStack_60;
  int iStack_5c;
  undefined2 uStack_58;
  undefined2 uStack_56;
  undefined2 uStack_54;
  undefined2 uStack_52;
  
  uStack_78 = 0;
  uStack_74 = 0;
  uStack_88 = 0;
  uVar1 = *(undefined1 *)(param_1 + 0x17);
  uVar5 = FUN_0c4ca1c8(0x2c7b8028);
  iVar7 = param_1 + 0x67;
  iVar8 = param_1 + 0x27;
  iVar9 = param_1 + 0xa7;
  if (uVar5 < 4) {
    uVar2 = *(undefined1 *)(param_1 + 0x16);
    uVar5 = FUN_0c4ca1c8(0x2c7b8028);
  }
  else {
    draw_alipay_select_list(0x2c7b8034,uVar1);
    uVar2 = *(undefined1 *)(param_1 + 0x16);
    uVar5 = FUN_0c4ca1c8(0x2c7b8028);
  }
  if (3 < uVar5) {
    draw_alipay_select_list(0x2c7b807c,uVar2);
  }
  if ((int)param_2 < 0) {
    uStack_bc = 0;
  }
  else {
    uVar5 = FUN_0c4ca1c8(0x2c7b8028);
    uStack_bc = (undefined2)param_2;
    if (3 < uVar5) {
      draw_alipay_select_list(0x2c7b80a4,param_2 & 0xffff);
    }
  }
  if ((int)param_3 < 0) {
    uStack_c0 = 0;
    uVar5 = FUN_0c4ca1c8(0x2c7b8028);
  }
  else {
    uVar5 = FUN_0c4ca1c8(0x2c7b8028);
    uStack_c0 = (undefined2)param_3;
    if (3 < uVar5) {
      draw_alipay_select_list(0x2c7b80d4,param_3 & 0xffff);
    }
    uVar5 = FUN_0c4ca1c8(0x2c7b8028);
  }
  if (uVar5 < 4) {
    uVar5 = FUN_0c4ca1c8(0x2c7b8028);
  }
  else {
    draw_alipay_select_list(0x2c7b80fc,iVar8);
    uVar5 = FUN_0c4ca1c8(0x2c7b8028);
  }
  if (uVar5 < 4) {
    uVar5 = FUN_0c4ca1c8(0x2c7b8028);
  }
  else {
    draw_alipay_select_list(0x2c7b812c,iVar7);
    uVar5 = FUN_0c4ca1c8(0x2c7b8028);
  }
  if (3 < uVar5) {
    draw_alipay_select_list(0x2c7b815c,iVar9);
  }
  puVar6 = (undefined4 *)FUN_0c0e0aaa(1,0x150);
  if (puVar6 != (undefined4 *)0x0) {
    bVar4 = ~(byte)(param_3 >> 0x18);
    bVar3 = ~(byte)(param_2 >> 0x18);
    func_0x0c4349c0(auStack_70,0,0x48);
    uStack_74 = CONCAT31(uStack_74._1_3_,bVar4 >> 7);
    uStack_78 = CONCAT31(uStack_78._1_3_,bVar3 >> 7);
    uStack_88 = CONCAT22(CONCAT11(uStack_88._3_1_,uVar2),CONCAT11(1,uVar1));
    *puVar6 = 0x140112;
    uStack_78 = CONCAT22(uStack_bc,(undefined2)uStack_78);
    uStack_74 = CONCAT22(uStack_c0,(undefined2)uStack_74);
    auStack_70[0] = 1;
    _uStack_68 = CONCAT22(CONCAT11(uStack_88._3_1_,uVar2),0x100);
    _uStack_68 = CONCAT31(stack0xffffff99,uVar1);
    _uStack_68 = CONCAT13(uStack_88._3_1_,CONCAT12(uVar2,uStack_68));
    _uStack_58 = CONCAT22(uStack_bc,(undefined2)uStack_78);
    _uStack_54 = CONCAT22(uStack_c0,(undefined2)uStack_74);
    _uStack_54 = CONCAT31(stack0xffffffad,bVar4 >> 7);
    _uStack_58 = CONCAT31(stack0xffffffa9,bVar3 >> 7);
    iStack_84 = iVar8;
    iStack_80 = iVar7;
    iStack_7c = iVar9;
    iStack_64 = iVar8;
    iStack_60 = iVar7;
    iStack_5c = iVar9;
    func_0x0c4349f0(puVar6 + 2,auStack_70,0x48);
    iStack_b0 = 0;
    iVar7 = func_0x0c513950(&iStack_b0,0x2c7cd844,puVar6);
    if ((iVar7 == 0) || (iStack_b0 == 0)) {
      iVar7 = FUN_0c4ca1c8(0x2c7b8028);
      if (iVar7 != 0) {
        draw_alipay_select_list(0x2c7b818c);
      }
      FUN_0c0e0aa0(puVar6);
    }
    else {
      iVar7 = hula_hoop();
      if (iVar7 != 0) {
        func_0x0c5131a8(auStack_9c,iVar7,iStack_b0);
        iVar8 = func_0x0c5138d0(auStack_9c,0x2c7cd844,puVar6);
        if (iVar8 == 0) {
          FUN_0c0e0aa0(puVar6);
          iVar8 = FUN_0c4ca1c8(0x2c7b8028);
          if (iVar8 != 0) {
            if (iStack_8c == 0) {
              iStack_8c = 0x2c7afa4c;
            }
            draw_alipay_select_list(0x2c7b81d0,iStack_8c,iStack_b0);
          }
        }
        else {
          if (uStack_90 != 0) {
            uStack_ac = (uint)*(ushort *)(param_1 + 0x10);
            uStack_a4 = uStack_90 & 0xffff;
            iStack_a8 = iVar7;
            puStack_a0 = puVar6;
            FUN_0c4cc838(0,&uStack_ac);
            FUN_0c0e0aa0(puVar6);
            FUN_0c0e0aa0(iVar7);
            uVar5 = FUN_0c4ca1c8(0x2c7b8028);
            if (uVar5 < 4) {
              return;
            }
            draw_alipay_select_list(0x2c7b8234,uStack_90);
            return;
          }
          FUN_0c0e0aa0(puVar6);
          iVar8 = FUN_0c4ca1c8(0x2c7b8028);
          if (iVar8 != 0) {
            draw_alipay_select_list(0x2c7b8200);
          }
        }
        FUN_0c0e0aa0(iVar7);
        return;
      }
      FUN_0c0e0aa0(puVar6);
      iVar7 = FUN_0c4ca1c8(0x2c7b8028);
      if (iVar7 != 0) {
        draw_alipay_select_list(0x2c7b81b4);
      }
    }
  }
  return;
}


