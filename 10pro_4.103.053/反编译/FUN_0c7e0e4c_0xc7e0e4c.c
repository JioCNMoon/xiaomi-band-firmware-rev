// FUN_0c7e0e4c @ 0xc7e0e4c  (thumb)

void FUN_0c7e0e4c(undefined4 param_1,undefined4 param_2,int param_3)

{
  byte bVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  uint *puVar11;
  uint *puVar12;
  uint uVar13;
  int iVar14;
  uint uStack_1fc;
  uint uStack_1f8;
  undefined4 uStack_1f4;
  uint uStack_1f0;
  undefined4 uStack_1ec;
  undefined4 uStack_1d0;
  uint uStack_1cc;
  int aiStack_1c8 [102];
  undefined4 uStack_30;
  undefined4 uStack_24;
  
  uStack_30 = 0x2cde7520;
  FUN_0ca4ef40(6,0,0x2cca3c0c,0x2cc946f0);
  puVar12 = puRam20112224;
  if (puRam20112224 == (uint *)0x0) {
    puVar11 = (uint *)func_0x0c596910(0x20);
    puRam20112224 = puVar11;
    if (puVar11 == (uint *)0x0) {
      uStack_30 = 0x2cde7520;
      FUN_0ca4ef40(3,0,0x2cc46fa4,0x2cc946f0);
      return;
    }
    uVar8 = FUN_0c7922e8();
    puVar12 = puRam20112224;
    puVar11[7] = uVar8;
  }
  if (puVar12[7] == 0) {
    uStack_30 = 0x2cde7520;
    FUN_0ca4ef40(3,0,0x2cc93d64,0x2cc946f0);
  }
  else if (param_3 == 0) {
    uStack_30 = 0x2cde7520;
    FUN_0ca4ef40(3,0,0x2cc647f0,0x2cc946f0);
  }
  else {
    if (*(int *)(param_3 + 0x50) != 0) {
      *puVar12 = *(uint *)(*(int *)(param_3 + 0x50) + 8);
      bVar1 = *(byte *)(param_3 + 0x1c);
      puVar12[2] = param_3 + 0x28c;
      puVar12[1] = (uint)bVar1;
      puVar12[5] = 0x439c0000;
      puVar12[3] = 0;
      puVar12[4] = 0;
      puVar12[6] = 0;
      uVar9 = FUN_0ca41974(0x2cca3b9c);
      if ((*puRam20112224 < 0x11) && ((int)((0x16800U >> (*puRam20112224 & 0xff)) << 0x1f) < 0)) {
        uVar9 = FUN_0ca41974(0x2cc95508,uVar9);
      }
      uStack_30 = 0;
      uVar9 = FUN_0c5f96d8(param_2,uVar9,1,0);
      uStack_24 = CONCAT13(uStack_24._3_1_,0xffffff);
      FUN_0c5f9860(uVar9,uStack_24);
      uVar10 = FUN_0c89e6c8(param_2);
      func_0x0c5975c0(uVar10,0,0);
      func_0x0c595bc8(uVar10,0,0);
      func_0x0c596568(uVar10,0,0);
      func_0x0c595d88(uVar10,0,0);
      func_0x0c596f60(uVar10,0,0);
      func_0x0c597288(uVar10,0,0);
      func_0x0c596248(uVar10,0x150,0x1a8);
      func_0x0c597290(uVar10,2,0,0x38);
      func_0x0c595d88(uVar10,0x20,0);
      func_0x0c595d88(uVar10,0x20,0);
      uVar9 = func_0x0c595bb0(uVar10);
      func_0x0c597290(uVar9,2,0);
      func_0x0c5975c0(uVar9,0);
      func_0x0c595bc8(uVar9,0);
      func_0x0c596568(uVar9,0);
      iVar14 = 0;
      func_0x0c595d88(uVar9,0);
      func_0x0c596248(uVar9,0x150,0x22);
      uStack_1f8 = uStack_1f8 & 0xff000000;
      func_0x0c5964d0(uVar9,uStack_1f8,0);
      func_0x0c595fa8(uVar9,0,0);
      uVar2 = func_0x0c595bb0(uVar9);
      func_0x0c596248(uVar2,0x150,0x22);
      func_0x0c597290(uVar2,2,0,0);
      func_0x0c5975c0(uVar2,0,0);
      func_0x0c595bc8(uVar2,0,0);
      func_0x0c596568(uVar2,0,0);
      func_0x0c595d88(uVar2,0,0);
      func_0x0c596f60(uVar2,0,0);
      func_0x0c595fa8(uVar2,0,0);
      uVar3 = func_0x0c597170(uVar2);
      func_0x0c5964c0(uVar3,0x30);
      func_0x0c595b38(uVar3,2,0);
      func_0x0c597290(uVar3,7,0x52,0);
      FUN_0c909364(uVar3,0x20119f44,0xff,0);
      func_0x0c5966a0(uVar3,0xababab,0);
      uVar4 = FUN_0ca41974(0x2cc94f28);
      func_0x0c595c20(uVar3,uVar4);
      func_0x0c596ca0(uVar3,3);
      uVar4 = func_0x0c597170(uVar2);
      func_0x0c5964c0(uVar4,0x30);
      func_0x0c595b38(uVar4,2,0);
      func_0x0c597290(uVar4,7,0xc0,0);
      FUN_0c909364(uVar4,0x20119f44,0xff,0);
      func_0x0c5966a0(uVar4,0xababab,0);
      uVar5 = FUN_0ca41974(0x2cc90468);
      func_0x0c595c20(uVar4,uVar5);
      func_0x0c596ca0(uVar4,3);
      uVar2 = func_0x0c597170(uVar2);
      func_0x0c5964c0(uVar2,0x48);
      func_0x0c595b38(uVar2,2,0);
      func_0x0c597290(uVar2,7,0x100,0);
      FUN_0c909364(uVar2,0x20119f44,0xff,0);
      func_0x0c5966a0(uVar2,0xababab,0);
      uVar5 = FUN_0ca41974(0x2cc94e84);
      func_0x0c595c20(uVar2,uVar5);
      func_0x0c596ca0(uVar2,3);
      uStack_1cc = 1;
      aiStack_1c8[0] = FUN_0ca41974(0x2cc90730);
      aiStack_1c8[1] = FUN_0ca41974(0x2cc94e84);
      FUN_0ca41974(0x2cca3b9c);
      aiStack_1c8[3] = 0;
      aiStack_1c8[4] = 3;
      aiStack_1c8[5] = FUN_0ca41974(0x2cc90730);
      aiStack_1c8[6] = FUN_0ca41974(0x2cc94e84);
      FUN_0ca41974(0x2cca3b9c);
      aiStack_1c8[8] = 0;
      aiStack_1c8[9] = 5;
      aiStack_1c8[10] = FUN_0ca41974(0x2cc90730);
      aiStack_1c8[0xb] = FUN_0ca41974(0x2cc94e84);
      FUN_0ca41974(0x2cca3b9c);
      aiStack_1c8[0xd] = 0;
      aiStack_1c8[0xe] = 0xd0;
      aiStack_1c8[0xf] = FUN_0ca41974(0x2cc90730);
      aiStack_1c8[0x10] = FUN_0ca41974(0x2cc94e84);
      FUN_0ca41974(0x2cca3b9c);
      aiStack_1c8[0x13] = 2;
      aiStack_1c8[0x12] = 0;
      aiStack_1c8[0x14] = FUN_0ca41990(0x2cc8ff4c,0x2cc8ff38,1);
      aiStack_1c8[0x15] = FUN_0ca41974(0x2cc94e84);
      FUN_0ca41974(0x2cca3b9c);
      aiStack_1c8[0x17] = 0;
      aiStack_1c8[0x18] = 6;
      aiStack_1c8[0x19] = FUN_0ca41974(0x2cc90468);
      aiStack_1c8[0x1a] = FUN_0ca41974(0x2cc94e84);
      FUN_0ca41974(0x2cca3b9c);
      aiStack_1c8[0x1c] = 0;
      aiStack_1c8[0x1d] = 4;
      aiStack_1c8[0x1e] = FUN_0ca41974(0x2cc90468);
      aiStack_1c8[0x1f] = FUN_0ca41974(0x2cc94e84);
      FUN_0ca41974(0x2cca3b9c);
      aiStack_1c8[0x21] = 0;
      aiStack_1c8[0x22] = 0xf;
      aiStack_1c8[0x23] = FUN_0ca41974(0x2cc90468);
      aiStack_1c8[0x24] = FUN_0ca41974(0x2cc94e84);
      FUN_0ca41974(0x2cca3b9c);
      aiStack_1c8[0x26] = 0;
      aiStack_1c8[0x27] = 0x2c6;
      aiStack_1c8[0x28] = FUN_0ca41974(0x2cc90468);
      aiStack_1c8[0x29] = FUN_0ca41974(0x2cc94e84);
      FUN_0ca41974(0x2cca3b9c);
      aiStack_1c8[0x2b] = 0;
      aiStack_1c8[0x2c] = 10;
      aiStack_1c8[0x2d] = FUN_0ca41974(0x2cc90468);
      aiStack_1c8[0x2e] = FUN_0ca41974(0x2cc94e84);
      FUN_0ca41974(0x2cc95508);
      aiStack_1c8[0x30] = 0;
      aiStack_1c8[0x31] = 0xb;
      aiStack_1c8[0x32] = FUN_0ca41974(0x2cc94dd0);
      aiStack_1c8[0x33] = FUN_0ca41974(0x2cc94adc);
      FUN_0ca41974(0x2cc95508);
      aiStack_1c8[0x35] = 0;
      aiStack_1c8[0x36] = 0xd;
      aiStack_1c8[0x37] = FUN_0ca41974(0x2cca3bb0);
      aiStack_1c8[0x38] = FUN_0ca41974(0x2cca1fc0);
      FUN_0ca41974(0x2cc95508);
      aiStack_1c8[0x3a] = 0;
      aiStack_1c8[0x3b] = 0xe;
      aiStack_1c8[0x3c] = FUN_0ca41974(0x2cc9617c);
      aiStack_1c8[0x3d] = FUN_0ca41974(0x2cc90070);
      FUN_0ca41974(0x2cc95508);
      aiStack_1c8[0x3f] = 0;
      aiStack_1c8[0x40] = 1000;
      aiStack_1c8[0x41] = FUN_0ca41974(0x2cca3bc4);
      aiStack_1c8[0x42] = FUN_0ca41974(0x2cc94adc);
      FUN_0ca41974(0x2cc95508);
      aiStack_1c8[0x44] = 0;
      aiStack_1c8[0x45] = 0x3e9;
      aiStack_1c8[0x46] = FUN_0ca41974(0x2cca3bc4);
      aiStack_1c8[0x47] = FUN_0ca41974(0x2cc94adc);
      FUN_0ca41974(0x2cc95508);
      aiStack_1c8[0x49] = 0;
      aiStack_1c8[0x4a] = 0x2c4;
      aiStack_1c8[0x4b] = FUN_0ca41974(0x2cc90348);
      aiStack_1c8[0x4c] = FUN_0ca41974(0x2cc94e84);
      FUN_0ca41974(0x2cc9553c);
      aiStack_1c8[0x4e] = FUN_0ca41974(0x2cc9656c);
      aiStack_1c8[0x4f] = 0x2c5;
      aiStack_1c8[0x50] = FUN_0ca41974(0x2cc90348);
      aiStack_1c8[0x51] = FUN_0ca41974(0x2cc94e84);
      FUN_0ca41974(0x2cc9553c);
      aiStack_1c8[0x53] = FUN_0ca41974(0x2cc9656c);
      aiStack_1c8[0x54] = 0x10;
      aiStack_1c8[0x55] = FUN_0ca41974(0x2cc94adc);
      aiStack_1c8[0x56] = FUN_0ca41974(0x2cc96168);
      FUN_0ca41974(0x2cc95508);
      aiStack_1c8[0x58] = 0;
      iVar6 = FUN_0ca41974(0x2cc94adc);
      iVar7 = FUN_0ca41974(0x2cc96168);
      puVar12 = &uStack_1cc;
      do {
        uVar8 = *puVar12;
        puVar12 = puVar12 + 5;
        if (uVar8 == *puRam20112224) {
          iVar6 = aiStack_1c8[iVar14 * 5];
          iVar7 = aiStack_1c8[iVar14 * 5 + 1];
          iVar14 = aiStack_1c8[iVar14 * 5 + 3];
          if (puRam20112224[1] == 0x15) goto LAB_0c7e0a92;
          goto joined_r0x0c7e0a8e;
        }
        iVar14 = iVar14 + 1;
      } while (iVar14 != 0x12);
      if (puRam20112224[1] == 0x15) {
        func_0x0c595c20(uVar4,iVar6);
        func_0x0c595c20(uVar2,iVar7);
      }
      else {
        iVar14 = 0;
joined_r0x0c7e0a8e:
        if (*puRam20112224 - 0x2c4 < 3) {
          uVar3 = FUN_0ca41974(0x2cc94adc);
          uVar5 = FUN_0ca41974(0x2cc96168);
          func_0x0c595c20(uVar4,uVar3);
          func_0x0c595c20(uVar2,uVar5);
        }
        else {
LAB_0c7e0a92:
          func_0x0c595c20(uVar4,iVar6);
          func_0x0c595c20(uVar2,iVar7);
          if (iVar14 != 0) {
            func_0x0c595c20(uVar3,iVar14);
          }
        }
      }
      uVar2 = func_0x0c596200(uVar10);
      func_0x0c596308(uVar2,puRam20112224 + 3,2);
      uStack_1f4 = CONCAT13(uStack_1f4._3_1_,0x260000);
      uStack_1f4 = CONCAT22(uStack_1f4._2_2_,0x2626);
      func_0x0c596710(uVar2,uStack_1f4,0);
      func_0x0c596690(uVar2,2,0);
      func_0x0c597290(uVar2,2,0,0x2e);
      uVar13 = (uint)*(byte *)puRam20112224[2];
      uVar8 = uVar13;
      if (99 < uVar13) {
        uVar8 = 100;
      }
      if (uVar13 != 0) {
        iVar7 = 10;
        uStack_1fc = 0;
        iVar6 = 0;
        do {
          uVar3 = func_0x0c595bb0(uVar10);
          func_0x0c596248(uVar3,0x150,0x2a);
          uStack_1f0 = uStack_1f0 & 0xff000000;
          func_0x0c5964d0(uVar3,uStack_1f0,0);
          func_0x0c595fa8(uVar3,0,0);
          func_0x0c5975c0(uVar3,0,0);
          func_0x0c595bc8(uVar3,0,0);
          func_0x0c596568(uVar3,0,0);
          func_0x0c595d88(uVar3,0,0);
          func_0x0c596e18(&uStack_1cc,0,0x1a4);
          uStack_1cc = puRam20112224[2];
          aiStack_1c8[1] = uStack_1fc;
          aiStack_1c8[2] = *puRam20112224;
          aiStack_1c8[3] = puRam20112224[1];
          iVar14 = iVar6 + 1;
          aiStack_1c8[0] = iVar6;
          (**(code **)(puRam20112224[7] + 100))(puRam20112224[7],&uStack_1cc);
          uStack_1fc = aiStack_1c8[1] & 0xff;
          uVar4 = func_0x0c597170(uVar3);
          func_0x0c595c20(uVar4,aiStack_1c8 + 4);
          func_0x0c5964c0(uVar4,0x30);
          func_0x0c596ca0(uVar4,3);
          FUN_0c909364(uVar4,0x20119d34,0xff,0);
          uVar13 = (uint)uStack_1d0 >> 0x10;
          uStack_1d0 = CONCAT22((ushort)uVar13 & 0xff00,0x87e9);
          func_0x0c5966a0(uVar4,uStack_1d0,0);
          func_0x0c597290(uVar4,7,10,0);
          func_0x0c595b38(uVar4,2,0);
          uVar4 = func_0x0c597170(uVar3);
          func_0x0c595c20(uVar4,aiStack_1c8 + 0x1d);
          func_0x0c5964c0(uVar4,0x68);
          FUN_0c909364(uVar4,0x20119d40,0xff,0);
          func_0x0c5966a0(uVar4,0xffffff,0);
          func_0x0c597290(uVar4,7,0x42,0);
          uVar4 = func_0x0c597170(uVar3);
          func_0x0c595c20(uVar4,aiStack_1c8 + 0x36);
          func_0x0c5964c0(uVar4,0x4f);
          func_0x0c596ca0(uVar4,3);
          FUN_0c909364(uVar4,0x20119d40,0xff,0);
          func_0x0c5966a0(uVar4,0xffffff,0);
          func_0x0c597290(uVar4,7,0xb1,0);
          func_0x0c595b38(uVar4,2,0);
          uVar4 = func_0x0c597170(uVar3);
          func_0x0c595c20(uVar4,aiStack_1c8 + 0x4f);
          func_0x0c5964c0(uVar4,0x3c);
          FUN_0c909364(uVar4,0x20119d40,0xff,0);
          func_0x0c5966a0(uVar4,0xffffff,0);
          func_0x0c597290(uVar4,7,0x106,0);
          func_0x0c595b38(uVar4,2,0);
          func_0x0c596ac8(uVar3,uVar2,0xe,0,iVar7);
          func_0x0c596078(uVar3,0);
          func_0x0c596078(uVar9,0);
          iVar7 = iVar7 + 0x34;
          iVar6 = iVar14;
        } while (iVar14 < (int)uVar8);
        if (99 < *(byte *)puRam20112224[2]) {
          FUN_0ca4ef40(6,0,0x2cca3bd4,0x2cc946f0,0x2cde7504);
          uVar9 = func_0x0c595bb0(uVar10);
          func_0x0c597388();
          func_0x0c596248(uVar9,0x13c,1);
          uStack_1ec = CONCAT13(uStack_1ec._3_1_,0x440000);
          uStack_1ec = CONCAT22(uStack_1ec._2_2_,0x4444);
          func_0x0c5964d0(uVar9,uStack_1ec,0);
          func_0x0c596f60(uVar9,0xff,0);
          func_0x0c596ac8(uVar9,uVar2,0xe,0,0x1464);
          uVar2 = func_0x0c597170(uVar10);
          uVar3 = FUN_0ca41974(0x2cca3bec);
          func_0x0c595c20(uVar2,uVar3);
          func_0x0c5964c0(uVar2,0x130);
          FUN_0c909364(uVar2,0x20119f5c,0xff,0);
          func_0x0c595b38(uVar2,2,0);
          uStack_1cc = CONCAT13(uStack_1cc._3_1_,0x990000);
          uStack_1cc = CONCAT22(uStack_1cc._2_2_,0x9999);
          func_0x0c5966a0(uVar2,uStack_1cc,0);
          func_0x0c596ac8(uVar2,uVar9,0xe,0,0x17);
        }
      }
      return;
    }
    uStack_30 = 0x2cde7520;
    FUN_0ca4ef40(3,0,0x2cc954ec,0x2cc946f0);
  }
  return;
}


