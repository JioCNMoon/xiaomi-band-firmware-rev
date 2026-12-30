// FUN_0c3378ac @ 0xc3378ac  (thumb)

undefined4 FUN_0c3378ac(int param_1)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  int *piVar6;
  uint uVar7;
  undefined4 uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  undefined4 uVar12;
  uint uVar13;
  uint uStack_280;
  undefined1 *puStack_27c;
  uint uStack_264;
  undefined2 auStack_260 [2];
  uint uStack_25c;
  uint uStack_258;
  ushort uStack_254;
  undefined1 auStack_250 [16];
  undefined4 auStack_240 [5];
  undefined1 auStack_22c [256];
  undefined4 uStack_12c;
  uint uStack_128;
  undefined4 uStack_124;
  
  wrist_list(0);
  FUN_0c130d20(5,0x2cb64c24);
  func_0x0c4c8980(auStack_22c,0,0x100);
  FUN_0c335da8();
  if (sRam20106cd0 == -0x19dd) {
    if (param_1 == 0) {
      if (uRam20106cd2 == 0x4702) {
        uVar12 = 0x2cb64b90;
      }
      else {
        if ((uRam20106cd2 & 0xfffd) != 0x4701) goto LAB_0c337d4c;
        uVar12 = 0x2cb64bb8;
      }
LAB_0c337d9a:
      FUN_0c130d20(5,0x2cb650f4,uVar12);
      FUN_0c12a8bc(auStack_250,0x10,0x2cb64c84,uRam20106cd6,uRam20106cd8);
      uStack_280 = 0x40;
      uVar13 = 8;
      uStack_264 = 0xc000;
      goto LAB_0c33792c;
    }
    if (uRam20106cd2 == 0x4702) {
      uVar12 = 0x2cb64be0;
      goto LAB_0c337d9a;
    }
    if ((uRam20106cd2 & 0xfffd) == 0x4701) {
      uVar12 = 0x2cb64c00;
      goto LAB_0c337d9a;
    }
LAB_0c337d4c:
    FUN_0c130d20(5,0x2cb650f4,0);
    FUN_0c12a8bc(auStack_250,0x10,0x2cb64c84,uRam20106cd6,uRam20106cd8);
    uStack_280 = 0x40;
    uVar12 = 0;
    uVar13 = 8;
    uStack_264 = 0xc000;
  }
  else {
    if (sRam20106cd0 != -0x19cf) {
      FUN_0c130d20(5,0x2cb64c90);
      if (sRam20106cd0 == -0x19dd) {
        uVar12 = 0x2cb64b78;
      }
      else {
        uVar12 = 0x2cb64b80;
        if (sRam20106cd0 != -0x19cf) {
          uVar12 = 0x2cb64b88;
        }
      }
      YUV_TILED_INPUT(0x393981d7,0x2cb64cb8,uVar12,0x2cb64cb4,0x2cb64cb4,1,0,0xffffffed);
      return 1;
    }
    if (param_1 == 0) {
      uVar12 = 0x2cb64b4c;
    }
    else {
      uVar12 = 0x2cb64b24;
    }
    FUN_0c130d20(5,0x2cb64c5c,uVar12);
    FUN_0c12a8bc(auStack_250,0x10,0x2cb64c84,uRam20106cd6,uRam20106cd8);
    uVar13 = 0x100;
    uStack_280 = 0x100;
    uStack_264 = 0x10000;
LAB_0c33792c:
    uStack_12c = 0;
    uStack_128 = 0;
    uStack_124 = (uint)uStack_124._2_2_ << 0x10;
    auStack_240[0] = 0x412f4e;
    iVar2 = aKz(uVar12,0x2cb64d10);
    if (iVar2 != 0) {
      iVar3 = FUN_0c12b198(iVar2,0x34,0);
      if ((iVar3 == 0) && (iVar3 = FUN_0c12afd0(&uStack_12c,1,10,iVar2), iVar3 == 10)) {
        FUN_0c12a8bc(auStack_240,0x14,0x2cb64c84,uStack_12c & 0xffff,uStack_128 & 0xffff);
      }
      FUN_0c12aea0(iVar2);
    }
  }
  puStack_27c = auStack_250;
  uStack_12c = 0x1c000;
  uStack_128 = 0;
  uStack_124 = uStack_124 & 0xffff0000;
  uStack_25c = 0;
  uStack_258 = 0;
  uStack_254 = 0;
  iVar2 = FUN_0c3358bc(uRam201068a4,&uStack_12c,4);
  if (iVar2 != 0) {
    FUN_0c130d20(3,0x2cb63dac);
  }
  FUN_0c135d0c(1000);
  uVar8 = uRam201068a4;
  if (sRam20106cd0 == -0x19dd) {
    auStack_260[0] = 300;
    FUN_0c3358bc(uRam201068a4,auStack_260,2);
    iVar2 = FUN_0c335950(uVar8,&uStack_12c,2);
    if (iVar2 == 0) {
      if ((short)uStack_12c == 0x55aa) {
        if (uRam20106cd2 == 0x4702) {
          uVar8 = 0x2cb64b90;
        }
        else {
          uVar8 = 0x2cb64bb8;
          if ((uRam20106cd2 & 0xfffd) != 0x4701) {
            uVar8 = 0;
          }
        }
        goto LAB_0c3379a8;
      }
    }
    else {
      FUN_0c130d20(3,0x2cb63d88);
      FUN_0c130d20(3,0x2cb647b8,0x2cd05f34);
    }
    goto joined_r0x0c337ac8;
  }
  if (sRam20106cd0 == -0x19cf) {
    uVar8 = 0x2cb64b4c;
LAB_0c3379a8:
    FUN_0c130d20(3,0x2cb64d48,0x2cd05f34,uVar8);
    iVar2 = aKz(uVar8,0x2cb64d10);
    if (iVar2 == 0) {
      puVar5 = (undefined4 *)FUN_0c1245bc();
      FUN_0c130d20(3,0x2cb64d70,0x2cd05f34,uVar8,*puVar5);
      goto joined_r0x0c337e50;
    }
    FUN_0c12b198(iVar2,0x34,0);
    FUN_0c12afd0(&uStack_25c,1,10,iVar2);
    FUN_0c12aea0(iVar2);
    uVar11 = uStack_25c & 0xffff;
    uVar10 = uStack_258 & 0xffff;
    uVar9 = (uint)uStack_254;
    uVar7 = uVar9;
    FUN_0c130d20(1,0x2cb64db4,uVar11,uVar10,uVar9);
    if (uRam20106cd4 == uRam20106cd2) {
      uVar7 = (uint)uRam20106cd6;
      if ((((uVar7 < 0x100) && (uVar11 <= uVar7)) && (uVar7 != 0x12)) &&
         ((uVar11 < uVar7 ||
          ((uVar10 <= uRam20106cd8 && ((uVar10 < uRam20106cd8 || (uVar9 <= uRam20106cda))))))))
      goto joined_r0x0c337e50;
    }
    else {
      FUN_0c130d20(3,0x2cb64de8,uRam20106cd4,uRam20106cd2,uVar7);
    }
joined_r0x0c337ac8:
    if (param_1 == 0) goto LAB_0c337ad2;
  }
  else {
joined_r0x0c337e50:
    if (param_1 == 0) {
      FUN_0c130d20(5,0x2cb64e30);
      wrist_list(1);
      FUN_0c130d20(5,0x2cb64e58);
      return 0;
    }
  }
  FUN_0c130d20(5,0x2cb64d14);
LAB_0c337ad2:
  FUN_0c130d20(5,0x2cb64e98);
  iVar2 = 0;
  do {
    FUN_0c130d20(3,0x2cb64ebc,0x2cd05f4c,uVar12);
    iVar3 = aKz(uVar12,0x2cb64d10);
    if (iVar3 == 0) {
      FUN_0c130d20(3,0x2cb64ee0,0x2cd05f4c,uVar12);
      if (sRam20106cd0 == -0x19dd) {
        uVar12 = 0x2cb64b78;
      }
      else {
        uVar12 = 0x2cb64b80;
        if (sRam20106cd0 != -0x19cf) {
          uVar12 = 0x2cb64b88;
        }
      }
      piVar6 = (int *)FUN_0c1245bc();
      YUV_TILED_INPUT(0x393981d7,0x2cb64cb8,uVar12,puStack_27c,auStack_240,1,iVar2,-*piVar6);
      wrist_list(1);
      FUN_0c130d20(5,0x2cb64f18);
      return 1;
    }
    uVar1 = FUN_0c12afd0(auStack_22c,1,uVar13,iVar3);
    if (uVar1 != uVar13) {
      FUN_0c130d20(3,0x2cb64f60,0x2cd05f4c);
      if (sRam20106cd0 == -0x19dd) {
        uVar12 = 0x2cb64b78;
      }
      else {
        uVar12 = 0x2cb64b80;
        if (sRam20106cd0 != -0x19cf) {
          uVar12 = 0x2cb64b88;
        }
      }
      YUV_TILED_INPUT(0x393981d7,0x2cb64cb8,uVar12,puStack_27c,auStack_240,1,iVar2,0xfffffffb);
      FUN_0c12aea0(iVar3);
      wrist_list(1);
      FUN_0c130d20(5,0x2cb64f94);
      return 1;
    }
    uRam20106cca = 1;
    FUN_0c335b1c();
    if (sRam20106cd0 == -0x19dd) {
      uVar7 = control_center_edit();
      if (uVar7 != 0) goto LAB_0c337bd4;
LAB_0c337c3a:
      if (uStack_280 / uVar13 == 0) {
        do {
          FUN_0c135d0c(10000);
        } while( true );
      }
      uVar9 = uVar7;
      do {
        uVar10 = 0;
        do {
          uVar8 = uRam201068a4;
          func_0x0c4c8980(&uStack_12c,0,0x102);
          uStack_12c = CONCAT22(uStack_12c._2_2_,0x1d1);
          func_0x0c4c8db0((int)&uStack_12c + 2,auStack_22c,uVar13);
          iVar4 = FUN_0c3358bc(uVar8,&uStack_12c,uVar13 + 2);
          uVar9 = uVar9 + uVar13;
          if (iVar4 != 0) {
            FUN_0c130d20(3,0x2cb64fdc);
            FUN_0c130d20(3,0x2cb65000,0x2cd05f4c);
            uVar8 = 3;
            goto joined_r0x0c337bdc;
          }
          if (uStack_264 == uVar9) goto LAB_0c337cf4;
          FUN_0c12b198(iVar3,uVar9,0);
          FUN_0c12afd0(auStack_22c,1,0x100,iVar3);
          FUN_0c135d0c(0x14);
          uVar10 = uVar10 + 1;
        } while (uVar10 != uStack_280 / uVar13);
        FUN_0c135d0c(10000);
      } while (uVar9 < uStack_264);
LAB_0c337cf4:
      FUN_0c12aea0(iVar3);
      if (sRam20106cd0 == -0x19dd) {
        uVar7 = mijia_manifest();
      }
      else {
        if (sRam20106cd0 != -0x19cf) goto LAB_0c337f56;
        uVar7 = mijia_main();
      }
      if (uVar7 == 0) {
LAB_0c337f56:
        uRam20106cca = 0;
        FUN_0c335b1c();
        uStack_12c = 0x1c000;
        uStack_128 = 0;
        uStack_124 = uStack_124 & 0xffff0000;
        iVar2 = FUN_0c3358bc(uRam201068a4,&uStack_12c,4);
        if (iVar2 != 0) {
          FUN_0c130d20(3,0x2cb63dac);
        }
        FUN_0c135d0c(10000);
        uVar12 = uRam201068a4;
        uStack_12c = CONCAT22(uStack_12c._2_2_,0xcc00);
        FUN_0c3358bc(uRam201068a4,&uStack_12c,2);
        iVar2 = FUN_0c335950(uVar12,0x20106cd0,2);
        if (iVar2 != 0) {
          FUN_0c130d20(3,0x2cb63d88);
        }
        uStack_25c = 0x909d3;
        uStack_12c = 0;
        uStack_128 = 0;
        uStack_124 = 0;
        uStack_258 = 0;
        uStack_254 = 0;
        iVar2 = FUN_0c3358bc(uRam201068a4,&uStack_25c,4);
        if (iVar2 != 0) {
          FUN_0c130d20(3,0x2cb63dac);
        }
        uVar12 = uRam201068a4;
        uStack_25c = CONCAT22(uStack_25c._2_2_,0x9d2);
        FUN_0c3358bc(uRam201068a4,&uStack_25c,2);
        iVar2 = FUN_0c335950(uVar12,&uStack_12c,0xc);
        if (iVar2 != 0) {
          FUN_0c130d20(3,0x2cb63d88);
        }
        uVar12 = uRam201068a4;
        uRam20106cd2 = (undefined2)uStack_124;
        uStack_12c = CONCAT22(uStack_12c._2_2_,0x12);
        FUN_0c3358bc(uRam201068a4,&uStack_12c,2);
        iVar2 = FUN_0c335950(uVar12,0x20106cd6,2);
        if (iVar2 != 0) {
          FUN_0c130d20(3,0x2cb63d88);
        }
        uVar12 = uRam201068a4;
        uStack_12c = CONCAT22(uStack_12c._2_2_,0x121);
        FUN_0c3358bc(uRam201068a4,&uStack_12c,2);
        iVar2 = FUN_0c335950(uVar12,0x20106cd8,2);
        if (iVar2 != 0) {
          FUN_0c130d20(3,0x2cb63d88);
        }
        uVar12 = uRam201068a4;
        uStack_12c = CONCAT22(uStack_12c._2_2_,0x13);
        FUN_0c3358bc(uRam201068a4,&uStack_12c,2);
        iVar2 = FUN_0c335950(uVar12,0x20106cda,2);
        if (iVar2 != 0) {
          FUN_0c130d20(3,0x2cb63d88);
        }
        FUN_0c130d20(4,0x2cb65038,uRam20106cd2,uRam20106cd6,uRam20106cd8,uRam20106cda);
        wrist_list(1);
        FUN_0c335f1c(uRam20106cc4);
        widget_update(uRam20106cc3);
        compass_data(uRam20106cc2);
        FUN_0c130d20(5,0x2cb65084);
        return 0;
      }
      uVar8 = 5;
    }
    else if (sRam20106cd0 == -0x19cf) {
      uVar7 = FUN_0c337414();
      if (uVar7 == 0) goto LAB_0c337c3a;
LAB_0c337bd4:
      uVar8 = 2;
    }
    else {
      uVar7 = 0xff;
      uVar8 = 2;
    }
joined_r0x0c337bdc:
    if (iVar2 == 3) {
      FUN_0c12aea0(iVar3);
      FUN_0c12a8bc(puStack_27c,0x10,0x2cb64c84,uRam20106cd6,uRam20106cd8);
      if (sRam20106cd0 == -0x19dd) {
        uVar12 = 0x2cb64b78;
      }
      else {
        uVar12 = 0x2cb64b80;
        if (sRam20106cd0 != -0x19cf) {
          uVar12 = 0x2cb64b88;
        }
      }
      YUV_TILED_INPUT(0x393981d7,0x2cb64cb8,uVar12,puStack_27c,auStack_240,uVar8,4,uVar7);
      return 1;
    }
    iVar2 = iVar2 + 1;
    FUN_0c130d20(4,0x2cb650c0,iVar2);
    FUN_0c12aea0(iVar3);
  } while( true );
}


