// onbrightnesschanged @ 0xc616440  (thumb)

undefined4 onbrightnesschanged(int param_1,uint param_2)

{
  byte bVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  uint uVar6;
  char *pcVar7;
  uint uVar8;
  undefined4 uVar9;
  uint *puVar10;
  int iVar12;
  uint uVar13;
  uint uStack_d4;
  int iStack_d0;
  uint auStack_cc [8];
  undefined4 uStack_ac;
  undefined3 auStack_a8 [33];
  uint *puVar11;
  
  iVar3 = iRam201057e0;
  if (iRam201057e0 == 0) {
    return 0xffffffff;
  }
  FUN_0ca4ef40(6,0,0x2cc4a418,0x2cc4a27c,0x2cdc6968,param_2);
  iVar12 = *(int *)(iVar3 + 0xb4);
  if (iVar12 == 0) {
    return 0xffffffff;
  }
  if (param_1 == 0) {
    return 0xffffffff;
  }
  if (param_2 == 0) {
    return 0xffffffff;
  }
  iStack_d0 = CONCAT22(iStack_d0._2_2_,0x30);
  func_0x0c596e18(&uStack_ac,0,0x20);
  auStack_cc[0] = 0x20;
  iVar12 = FUN_0c986944(iVar12,&iStack_d0,2,200,&uStack_ac,auStack_cc);
  if (iVar12 != 0) {
    FUN_0ca4ef40(6,0,0x2cc4a444,0x2cc4a27c,0x2cdc6948);
    goto LAB_0c61668e;
  }
  FUN_0ca4ef40(6,0,0x2cc4a470,0x2cc4a27c,0x2cdc6948,auStack_cc[0]);
  pcVar7 = (char *)&uStack_ac;
  if (auStack_cc[0] < 0x11) {
joined_r0x0c616666:
    if (auStack_cc[0] != 0x10) {
LAB_0c61666a:
      FUN_0ca4ef40(6,0,0x2cc4a49c,0x2cc4a27c,0x2cdc6948,auStack_cc[0]);
      goto LAB_0c61668e;
    }
  }
  else {
    if ((char)uStack_ac != '\x10') {
LAB_0c616658:
      uVar6 = auStack_cc[0] - 1;
      if ((pcVar7[uVar6] == '\0') || (pcVar7[uVar6] == '\x14')) {
        auStack_cc[0] = uVar6;
        goto joined_r0x0c616666;
      }
      goto LAB_0c61666a;
    }
    auStack_cc[0] = auStack_cc[0] - 1;
    pcVar7 = (char *)((int)&uStack_ac + 1);
    if (auStack_cc[0] != 0x10) goto LAB_0c616658;
  }
  if (*pcVar7 == '\x1d') {
    bVar1 = pcVar7[9];
    uVar8 = (uint)bVar1;
    uVar6 = -((int)(uVar8 << 0x1c) >> 0x1f);
    if ((int)(uVar8 << 0x1b) < 0) {
      uVar6 = uVar6 + 1;
    }
    if ((int)(uVar8 << 0x1a) < 0) {
      uVar6 = uVar6 + 1 & 0xff;
    }
    if ((int)(uVar8 << 0x19) < 0) {
      uVar6 = uVar6 + 1 & 0xff;
    }
    if ((char)bVar1 < '\0') {
      uVar6 = uVar6 + 1 & 0xff;
    }
    if ((uVar8 & 7) == uVar6) {
      if ((bVar1 & 0x40) == 0) {
        FUN_0ca4ef40(6,0,0x2cc4a53c,0x2cc4a27c,0x2cdc6948,uVar8);
      }
      else {
        FUN_0ca4ef40(6,0,0x2cc4a578,0x2cc4a27c,0x2cdc6948,uVar8);
        FUN_0ca4ef40(6,0,0x2cc4a5b4,0x2cc4a27c,0x2cdc6968);
        uVar9 = *(undefined4 *)(iVar3 + 0xb4);
        func_0x0c596e18(&uStack_ac,0,0x84);
        func_0x0c596e18(auStack_cc,0,0x20);
        iStack_d0 = 0;
        uVar6 = param_2 + 0x7f >> 7;
        uVar8 = (param_2 + 0x7f) * 0x20000;
        if (param_2 < 0x7f81) {
          iVar12 = 0;
          uStack_d4 = 1;
          while( true ) {
            uVar13 = param_2 - iVar12;
            if (0x7f < uVar13) {
              uVar13 = 0x80;
            }
            func_0x0c596e18(auStack_a8,0,0x80);
            func_0x0c596e18(auStack_cc,0,0x20);
            uStack_ac._0_2_ = CONCAT11((char)(uVar8 >> 0x18),0xa3);
            uStack_ac = CONCAT13((char)uVar13,CONCAT12((char)uStack_d4,(undefined2)uStack_ac));
            func_0x0c595e30(auStack_a8,param_1 + iVar12,uVar13);
            iStack_d0 = 0x20;
            iVar4 = FUN_0c986944(uVar9,&uStack_ac,(uVar13 & 0xff) + 4 & 0xff,200,auStack_cc,
                                 &iStack_d0);
            if (iVar4 != 0) break;
            if (iStack_d0 == 0) {
LAB_0c6167b6:
              FUN_0ca4ef40(6,0,0x2cc4a660,0x2cc4a27c,0x2cdc6930,uStack_d4,uVar6,iStack_d0);
              goto LAB_0c61663a;
            }
            bVar2 = false;
            puVar11 = auStack_cc;
            do {
              puVar10 = (uint *)((int)puVar11 + 1);
              if ((char)*puVar11 == '\x04') {
                FUN_0ca4ef40(6,0,0x2cc4a638,0x2cc4a27c,0x2cdc6930,uStack_d4,uVar6);
                goto LAB_0c61663a;
              }
              if ((char)*puVar11 == '\n') {
                bVar2 = true;
              }
              puVar11 = puVar10;
            } while ((uint *)((int)auStack_cc + iStack_d0) != puVar10);
            if (!bVar2) goto LAB_0c6167b6;
            iVar12 = iVar12 + uVar13;
            uStack_d4 = uStack_d4 + 1 & 0xff;
            if (uVar8 >> 0x18 < uStack_d4) {
              FUN_0ca4ef40(6,0,0x2cc4a694,0x2cc4a27c,0x2cdc6930,param_2);
              return 0;
            }
          }
          FUN_0ca4ef40(6,0,0x2cc4a60c,0x2cc4a27c,0x2cdc6930,uStack_d4,uVar6);
        }
        else {
          uStack_d4 = param_2;
          FUN_0ca4ef40(3,0,0x2cc4a5e4,0x2cc4a27c,0x2cdc6930,param_2);
        }
LAB_0c61663a:
        FUN_0ca4ef40(6,0,0x2cc4a6bc,0x2cc4a27c,0x2cdc6968,uStack_d4);
      }
    }
    else {
      FUN_0ca4ef40(6,0,0x2cc4a500,0x2cc4a27c,0x2cdc6948,uVar8);
    }
  }
  else {
    FUN_0ca4ef40(6,0,0x2cc4a4cc,0x2cc4a27c,0x2cdc6948,*pcVar7);
  }
LAB_0c61668e:
  uStack_ac = uRam2cdc6a84;
  auStack_a8[0] = (undefined3)uRam2cdc6a88;
  puVar5 = (undefined4 *)FUN_0ca57fd4(param_2 + 7);
  if (puVar5 != (undefined4 *)0x0) {
    uStack_ac._0_3_ = CONCAT12((char)param_2 + '\x03',(undefined2)uStack_ac);
    *(short *)(puVar5 + 1) = (short)(undefined4)auStack_a8[0];
    *puVar5 = uStack_ac;
    *(char *)((int)puVar5 + 6) = SUB41((undefined4)auStack_a8[0],2);
    func_0x0c595e30((int)puVar5 + 7,param_1,param_2);
    FUN_0c98681c(*(undefined4 *)(iVar3 + 0xb4),puVar5,param_2 + 7,0,0);
    FUN_0ca57f88(puVar5);
    return 0;
  }
  return 0xffffffff;
}


