// FUN_0c500a9c @ 0xc500a9c  (thumb)

int FUN_0c500a9c(undefined4 param_1,int param_2,uint param_3,uint *param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  uint uVar7;
  undefined4 uVar8;
  uint uVar9;
  uint *puVar10;
  uint *puVar11;
  undefined4 uVar12;
  undefined *puVar13;
  uint uVar14;
  uint uVar15;
  bool bVar16;
  undefined8 uVar17;
  uint uStack_8c;
  uint auStack_70 [19];
  
  uVar9 = *param_4;
  uVar17 = uRam201172a8;
  if (uVar9 == 0x1c) {
    if ((int)param_3 < 2) {
      if (cRam200d80a0 != '\0') {
        uVar17 = FUN_0c131664(0);
        cRam200d80a0 = '\0';
      }
      puVar11 = auStack_70 + 2;
      iVar3 = *(int *)(param_4[1] + 0x1c);
      auStack_70[0] = 0x1d;
      auStack_70[1] = 0x1e;
      uRam201172a8 = uVar17;
      func_0x0c4c8980(puVar11,0,0x40);
      uVar9 = auStack_70[param_3];
      iVar1 = FUN_0c4f7738(iVar3,uVar9);
      uVar12 = FUN_0c4f7af4(iVar1,uVar9,9);
      iVar6 = FUN_0c4f7d2c(iVar1);
      if (param_3 == 0) {
        if (iVar6 == 0) {
          uVar2 = FUN_0c4f79d4();
        }
        else {
          uVar2 = FUN_0c125c38(0x2cbbea54);
        }
        FUN_0c12a8bc(puVar11,0x40,0x2cb417c4,uVar2);
      }
      else {
        FUN_0c4f9950(iVar3,uVar9,puVar11,0x40);
      }
      if ((auStack_70[2] & 0xff) == 0) {
        puVar11 = (uint *)0x0;
      }
      if (param_2 == 0) {
        param_2 = FUN_0c408514(param_1);
        FUN_0c408560(param_2,0,uVar12,puVar11,0,0,3);
      }
      else {
        FUN_0c408904(param_2,0,uVar12,puVar11,0,iVar6);
        iVar4 = FUN_0c408c60(param_2);
        if (iVar4 == 0) {
          func_0x0c4c9570(param_2,&UNK_0c5bff39);
        }
        else {
          func_0x0c4c9570(iVar4,&UNK_0c5bff39);
        }
      }
      FUN_0c408ce0(param_2,0);
      FUN_0c4ffe28(param_2,3);
      *(uint **)(param_2 + 0x18) = param_4;
      iVar4 = FUN_0c408c60(param_2);
      if (iVar4 == 0) {
        func_0x0c4c83f0(param_2,&UNK_0c5bff39,4,uVar9);
      }
      else {
        func_0x0c4c8960(iVar4,0x4000);
        func_0x0c4c91b0(iVar4,2);
        func_0x0c4c83f0(iVar4,&UNK_0c5bff39,4,uVar9);
      }
      isArray(param_2,iVar6);
      iVar6 = param_2;
      if ((iVar1 == 0) || (iVar3 == 0)) {
        FUN_0c130d20(6,0x2cbbf46c,0x2cb7aa24,0x2cd2bfc8);
        uVar17 = uRam201172a8;
      }
      else {
        iVar4 = FUN_0c4ff868();
        *(undefined1 *)(iVar4 + 0x21) = 1;
        uVar17 = FUN_0c9e4aec();
        *(undefined8 *)(iVar4 + 0x18) = uVar17;
        if (*(int *)param_4[1] != iRam20117264) {
          uRam20117268 = 0;
          uRam2011726c = 0;
          uRam20117270 = 0;
          uRam20117274 = 0;
          iRam20117264 = *(int *)param_4[1];
        }
        if (param_3 == 0) {
          uRam20117268 = FUN_0c4f7d2c(iVar1);
          uVar17 = uRam201172a8;
        }
        else {
          uVar17 = uRam201172a8;
          if (param_3 == 1) {
            iVar4 = FUN_0c4f7d2c(iVar1);
            if (iVar4 == 0) {
              uRam2011726c = FUN_0c4f7d2c(iVar1);
              uRam20117270 = 0;
              uRam20117274 = 0;
              uVar17 = uRam201172a8;
            }
            else {
              uRam2011726c = FUN_0c4f7d2c(iVar1);
              piVar5 = (int *)FUN_0c4f8ebe(iVar3,0x1e);
              uVar17 = uRam201172a8;
              if (piVar5 != (int *)0x0) {
                if (*piVar5 == 0x1f) {
                  uRam20117270 = param_3;
                  uRam20117274 = FUN_0c4f7af4(piVar5,*piVar5,4);
                  uVar17 = uRam201172a8;
                }
                else if (*piVar5 == 0x20) {
                  uRam20117270 = 2;
                  uRam20117274 = FUN_0c4f7af4(piVar5,*piVar5,4);
                  uVar17 = uRam201172a8;
                }
              }
            }
          }
        }
      }
    }
    else {
      iVar6 = 0;
    }
    goto LAB_0c500b52;
  }
  iVar6 = param_2;
  if (0x1c < uVar9) {
    if (uVar9 != 0x3b) {
      if (uVar9 != 0x3d) goto LAB_0c500b52;
      if ((int)param_3 < 5) {
        uVar7 = *(uint *)(param_3 * 4 + 0x2cd2c0a8);
        if (uVar7 == 0x30) {
          param_4[2] = 0x3d;
          *param_4 = 0x30;
          if (param_2 == 0) {
            param_2 = FUN_0c408514();
            FUN_0c408560(param_2,0,0x2cb31d9c,0,0,0,10);
            FUN_0c500510(param_2,param_4);
          }
          else {
            func_0x0c4c9570(param_2,&UNK_0c5c04bd);
          }
          func_0x0c4c83f8(param_2,0);
          goto LAB_0c500fc0;
        }
        if (uVar7 < 0x31) {
          if (uVar7 < 0x28) {
            if (0x25 < uVar7) goto LAB_0c500aea;
          }
          else if (uVar7 == 0x2f) {
LAB_0c500aea:
            *param_4 = uVar7;
            param_4[2] = 0x3d;
            param_2 = FUN_0c4ff87c(param_1,param_2,param_4);
            goto LAB_0c500fc0;
          }
        }
        param_4[2] = 0x3d;
      }
      else {
        FUN_0c130d20(3,0x2cbbf670,0x2cb7aa24,0x2cd2c018,param_3);
        uVar9 = *param_4;
        param_4[2] = uVar9;
        FUN_0c130d20(3,0x2cbbf670,0x2cb7aa24,0x2cd2c018,param_3);
        uVar7 = 0x40;
      }
      *param_4 = uVar7;
      if (param_2 != 0) {
        iVar6 = FUN_0c408c60(param_2);
        if (iVar6 == 0) {
          func_0x0c4c9570(param_2,&UNK_0c5c00e9);
        }
        else {
          func_0x0c4c9570(iVar6,&UNK_0c5c00e9);
        }
      }
      param_2 = FUN_0c4ffa20(param_1,param_2,param_4,1);
      *(uint **)(param_2 + 0x18) = param_4;
      iVar6 = FUN_0c408c60();
      if (iVar6 == 0) {
        func_0x0c4c83f0(param_2,&UNK_0c5c00e9,4,*param_4);
      }
      else {
        func_0x0c4c8960(iVar6,0x4000);
        func_0x0c4c91b0(iVar6,2);
        func_0x0c4c83f0(iVar6,&UNK_0c5c00e9,4,*param_4);
      }
      goto LAB_0c500fc0;
    }
    puVar11 = auStack_70 + 2;
    func_0x0c4c8980(puVar11,0,0x40);
    uVar7 = param_4[1];
    uVar12 = *(undefined4 *)(uVar7 + 0x1c);
    FUN_0c4f7738(uVar12,0x3b);
    uVar9 = FUN_0c4f7a58(uVar12,param_3,0x200d8084,7);
    if (uVar9 < 0x40) {
      uVar2 = FUN_0c4f7738(*(undefined4 *)(uVar7 + 0x1c),uVar9);
      uStack_8c = FUN_0c4f7af4(uVar2,uVar9,9);
      auStack_70[0] = uStack_8c;
      uVar2 = FUN_0c4f7d2c(uVar2);
      FUN_0c4f7970(uVar12,*(undefined4 *)param_4[1]);
      FUN_0c4f9950(uVar12,uVar9,puVar11,0x40);
      if ((auStack_70[2] & 0xff) == 0) {
        puVar11 = (uint *)0x0;
      }
      puVar10 = puVar11;
      if (uVar9 == 0xb) {
        if (param_2 == 0) {
          param_2 = FUN_0c408514(param_1);
          puVar13 = &UNK_0c5bff29;
          FUN_0c408560(param_2,0,uStack_8c,puVar11,0,0,3);
          goto LAB_0c500be2;
        }
        puVar13 = &UNK_0c5bff29;
      }
      else {
        uVar8 = 3;
        puVar13 = &UNK_0c5bff39;
        uVar12 = uVar2;
        if (param_2 == 0) goto LAB_0c5011ec;
      }
LAB_0c500bb4:
      FUN_0c408904(param_2,0,uStack_8c,puVar10,0,uVar2);
      iVar6 = FUN_0c408c60(param_2);
      if (iVar6 == 0) {
        iVar6 = func_0x0c4c9570(param_2,&UNK_0c5bff39);
        if (iVar6 == 0) {
          iVar6 = func_0x0c4c9570(param_2,&UNK_0c5bff29);
          if (iVar6 == 0) {
            func_0x0c4c9570(param_2,&UNK_0c5bff49);
          }
        }
      }
      else {
        iVar1 = func_0x0c4c9570(iVar6,&UNK_0c5bff39);
        if (iVar1 == 0) {
          iVar1 = func_0x0c4c9570(iVar6,&UNK_0c5bff29);
          if (iVar1 == 0) {
            func_0x0c4c9570(iVar6,&UNK_0c5bff49);
          }
        }
      }
    }
    else {
      uStack_8c = FUN_0c4f79c4();
      if ((auStack_70[2] & 0xff) == 0) {
        puVar13 = &UNK_0c5bff49;
        uVar8 = 10;
        uVar2 = 0;
        puVar11 = (uint *)0x0;
        uVar12 = 0;
        puVar10 = (uint *)0x0;
        if (param_2 != 0) goto LAB_0c500bb4;
LAB_0c5011ec:
        iVar6 = FUN_0c408514(param_1);
        FUN_0c408560(iVar6,param_2,uStack_8c,puVar11,param_2,param_2,uVar8);
        uVar2 = uVar12;
        param_2 = iVar6;
        if (uVar9 < 0x40) goto LAB_0c500be2;
      }
      else {
        if (param_2 != 0) {
          uVar2 = 0;
          puVar13 = &UNK_0c5bff49;
          puVar10 = puVar11;
          goto LAB_0c500bb4;
        }
        param_2 = FUN_0c408514(param_1);
        FUN_0c408560(param_2,0,uStack_8c,puVar11,0,0,10);
        puVar13 = &UNK_0c5bff49;
        uVar12 = 0;
      }
      func_0x0c4c83f8(param_2,0);
      iVar6 = func_0x0c4c81e0(param_2,0);
      func_0x0c4c8cb8(iVar6,0x222222,0);
      func_0x0c4c8628(iVar6,0x144,0x58);
      func_0x0c4c8500(iVar6,100,0);
      func_0x0c4c8770(iVar6,0);
      func_0x0c4c9188(iVar6,5,0,0xfffffffc);
      func_0x0c4c8960(iVar6,0x4000);
      *(uint **)(iVar6 + 0x18) = param_4;
      uVar2 = func_0x0c4c8f30(iVar6);
      uVar8 = Keyboard(0x2010cf10);
      func_0x0c4c8e78(uVar2,uVar8,0);
      func_0x0c4c8830(uVar2,2,0);
      func_0x0c4c9490(uVar2,uStack_8c);
      func_0x0c4c8bf8(uVar2,3);
      func_0x0c4c8420(uVar2,0x114);
      func_0x0c4c9188(uVar2,9,0);
      uVar2 = uVar12;
    }
LAB_0c500be2:
    FUN_0c408ce0(param_2,0);
    FUN_0c4ffe28(param_2,3);
    *(uint **)(param_2 + 0x18) = param_4;
    iVar6 = FUN_0c408c60(param_2);
    if (iVar6 == 0) {
      func_0x0c4c83f0(param_2,puVar13,4,uVar9);
    }
    else {
      func_0x0c4c8960(iVar6,0x4000);
      func_0x0c4c91b0(iVar6,2);
      func_0x0c4c83f0(iVar6,puVar13,4,uVar9);
    }
    isArray(param_2,uVar2);
    iVar6 = param_2;
    uVar17 = uRam201172a8;
    if (0x3f < uVar9) {
      uVar12 = FUN_0c408ae0(param_2);
      func_0x0c4c8a70(uVar12,0xffffff,0);
      uVar2 = FUN_0c408ad0(param_2);
      func_0x0c4c9188(uVar2,9,0);
      func_0x0c4c8960(uVar12,1);
      func_0x0c4c91b0(param_2,2);
      func_0x0c4c93c0(param_1,0);
      uVar17 = uRam201172a8;
    }
    goto LAB_0c500b52;
  }
  if (uVar9 != 0x14) {
    if (uVar9 != 0x18) goto LAB_0c500b52;
    uVar7 = 0x18;
    if (cRam200d80a0 == '\0') {
LAB_0c500b1e:
      if (param_3 < 4) {
        uVar15 = *(uint *)(param_3 * 4 + 0x2cd2c090);
        if (uVar15 == 0x14) {
          uVar14 = 0x18;
        }
        else {
          if (uVar15 != 0x18) {
            param_4[2] = uVar7;
LAB_0c50130e:
            *param_4 = *(uint *)(param_3 * 4 + 0x2cd2c090);
            goto LAB_0c501314;
          }
          uVar14 = 0x18;
          uVar9 = 0x18;
        }
LAB_0c500fac:
        param_4[2] = uVar14;
        *param_4 = uVar15;
        param_2 = FUN_0c4ff87c(param_1,param_2,param_4);
        goto LAB_0c500fc0;
      }
LAB_0c5012dc:
      FUN_0c130d20(3,0x2cbbf670,0x2cb7aa24,0x2cd2c004,param_3);
      uVar7 = *param_4;
      param_4[2] = uVar7;
      if (uVar7 == 0x14) {
        if ((int)param_3 < 2) goto LAB_0c5016c8;
      }
      else {
        if (uVar7 != 0x18) goto LAB_0c500d20;
        if (param_3 < 4) goto LAB_0c50130e;
      }
      FUN_0c130d20(3,0x2cbbf670,0x2cb7aa24,0x2cd2c004,param_3);
LAB_0c500d20:
      uVar9 = uVar7;
      *param_4 = 0x40;
      if (param_3 == 4) {
        if (param_2 == 0) {
          cRam20117290 = '\0';
          param_2 = FUN_0c408514(param_1);
          FUN_0c408560(param_2,0,0,0,0,0,10);
          func_0x0c4c83f8(param_2,0,0);
          iVar6 = FUN_0c988474(param_2);
          auStack_70[2] = CONCAT13(auStack_70[2]._3_1_,0x222222);
          iRam20117298 = iVar6;
          func_0x0c4c8cb8(iVar6,auStack_70[2],0);
          func_0x0c4c8628(iVar6,0x144,0x58);
          func_0x0c4c8500(iVar6,100,0);
          func_0x0c4c8770(iVar6,0,0);
          func_0x0c4c9188(iVar6,5,0,0xfffffffc);
          func_0x0c4c91b0(iVar6,0x10);
          func_0x0c4c83f0(iVar6,&UNK_0c5c0171,7,param_4);
          uVar12 = FUN_0c125c38(0x2cbbf530);
          *(undefined4 *)(iVar6 + 0x18) = uVar12;
          FUN_0c988340(iVar6,0xf0022,&UNK_0c5c02c9,0);
          iVar6 = func_0x0c4c8f30(iVar6);
          iRam20117294 = iVar6;
          uVar12 = Keyboard(0x2010cf10);
          func_0x0c4c8e78(iVar6,uVar12,0);
          func_0x0c4c8830(iVar6,2,0);
          func_0x0c4c8bf8(iVar6,3);
          uVar12 = FUN_0c125c38(0x2cbbf530);
          func_0x0c4c9490(iVar6,uVar12);
          func_0x0c4c8420(iVar6,0x114);
          func_0x0c4c9188(iVar6,9,0,0);
          func_0x0c4c93c0(param_1,0,0);
        }
        else {
          func_0x0c4c83f8(param_2,0);
          if (cRam20117290 != '\0') {
            iVar6 = func_0x0c4c81d8(param_2);
            iVar6 = iVar6 + -1;
            if (-1 < iVar6) {
              do {
                iVar1 = func_0x0c4c86e0(param_2,iVar6);
                iVar3 = func_0x0c4c86d8(iVar1,0x2cce0308);
                if (iVar3 != 0) {
                  iVar1 = func_0x0c4c86e0(iVar1,0);
                  if (iVar1 != 0) {
                    iVar3 = func_0x0c4c86d8(iVar1,0x2cce6880);
                    if (iVar3 != 0) goto LAB_0c500d8c;
                  }
                }
                bVar16 = iVar6 != 0;
                iVar6 = iVar6 + -1;
              } while (bVar16);
              if (iVar1 != 0) {
LAB_0c500d8c:
                iVar6 = func_0x0c4c86d8(iVar1,0x2cce6880);
                if (iVar6 != 0) {
                  uVar12 = FUN_0c125c38(0x2cbbf530);
                  *(undefined4 *)(param_2 + 0x18) = uVar12;
                  uVar12 = FUN_0c125c38(0x2cbbf530);
                  func_0x0c4c9490(iVar1,uVar12);
                }
              }
            }
            cRam20117290 = '\0';
          }
        }
        iVar6 = iRam20117294;
        if (iRam20117294 != 0) {
          if (cRam20117291 == '\0') {
            uVar12 = FUN_0c125c38(0x2cbbf530);
            func_0x0c4c9490(iVar6,uVar12);
          }
          else {
            uVar12 = FUN_0c125c38(0x2cbbf548);
            func_0x0c4c9490(iVar6,uVar12);
          }
        }
        goto LAB_0c500fc0;
      }
    }
    else {
      uRam201172b0 = FUN_0c131664(0);
      uVar7 = *param_4;
      cRam200d80a0 = '\0';
      if (uVar7 != 0x14) {
        if (uVar7 == 0x18) goto LAB_0c500b1e;
        param_4[2] = uVar7;
        goto LAB_0c500d20;
      }
      if (1 < (int)param_3) goto LAB_0c5012dc;
      uVar15 = *(uint *)(param_3 * 4 + 0x2cd2c0a0);
      uVar14 = 0x14;
      uVar9 = uVar15;
      if ((uVar15 == 0x14) || (uVar9 = uVar7, uVar15 == 0x18)) goto LAB_0c500fac;
      param_4[2] = 0x14;
LAB_0c5016c8:
      uVar9 = 0x14;
      *param_4 = *(uint *)(param_3 * 4 + 0x2cd2c0a0);
    }
LAB_0c501314:
    if (param_2 != 0) {
      iVar6 = FUN_0c408c60(param_2);
      if (iVar6 == 0) {
        func_0x0c4c9570(param_2,&UNK_0c5c037d);
      }
      else {
        func_0x0c4c9570(iVar6,&UNK_0c5c037d);
      }
    }
    param_2 = FUN_0c4ffa20(param_1,param_2,param_4,1);
    *(uint **)(param_2 + 0x18) = param_4;
    if (*param_4 == 0x1b) {
      func_0x0c4c91b0(param_2,2);
    }
    else {
      iVar6 = FUN_0c408c60();
      if (iVar6 == 0) {
        func_0x0c4c83f0(param_2,&UNK_0c5c037d,4,*param_4);
      }
      else {
        func_0x0c4c8960(iVar6,0x4000);
        func_0x0c4c91b0(iVar6,2);
        func_0x0c4c83f0(iVar6,&UNK_0c5c037d,4,*param_4);
      }
    }
LAB_0c500fc0:
    *param_4 = uVar9;
    return param_2;
  }
  if ((int)param_3 < 2) {
    uVar7 = *(uint *)(param_3 * 4 + 0x2cd2c0a0);
    uVar9 = 0x14;
    if ((uVar7 != 0x14) && (uVar7 != 0x18)) goto LAB_0c501004;
    *param_4 = uVar7;
    iVar6 = FUN_0c4ff87c(param_1,param_2,param_4);
    *param_4 = 0x14;
    uVar12 = *(undefined4 *)(param_4[1] + 0x1c);
    goto LAB_0c5010e0;
  }
  FUN_0c130d20(3,0x2cbbf670,0x2cb7aa24,0x2cd2c004,param_3);
  uVar9 = *param_4;
  if (uVar9 == 0x14) {
LAB_0c501616:
    FUN_0c130d20(3,0x2cbbf670,0x2cb7aa24,0x2cd2c004,param_3);
  }
  else if (uVar9 == 0x18) {
    if (param_3 < 4) {
      uVar7 = *(uint *)(param_3 * 4 + 0x2cd2c090);
      goto LAB_0c501004;
    }
    goto LAB_0c501616;
  }
  uVar7 = 0x40;
LAB_0c501004:
  *param_4 = uVar7;
  if (param_2 != 0) {
    iVar6 = FUN_0c408c60(param_2);
    if (iVar6 == 0) {
      func_0x0c4c9570(param_2,&UNK_0c5c037d);
    }
    else {
      func_0x0c4c9570(iVar6,&UNK_0c5c037d);
    }
  }
  iVar6 = FUN_0c4ffa20(param_1,param_2,param_4,1);
  *(uint **)(iVar6 + 0x18) = param_4;
  iVar1 = FUN_0c408c60();
  if (iVar1 == 0) {
    func_0x0c4c83f0(iVar6,&UNK_0c5c037d,4,*param_4);
  }
  else {
    func_0x0c4c8960(iVar1,0x4000);
    func_0x0c4c91b0(iVar1,2);
    func_0x0c4c83f0(iVar1,&UNK_0c5c037d,4,*param_4);
  }
  *param_4 = uVar9;
  uVar17 = uRam201172a8;
  if (uVar9 == 0x1c) goto LAB_0c500b52;
  uVar12 = *(undefined4 *)(param_4[1] + 0x1c);
  if (uVar9 < 0x1d) {
    if ((uVar9 != 0x14) && (uVar9 != 0x18)) goto LAB_0c500b52;
LAB_0c5010e0:
    iVar1 = FUN_0c4f7ef0(uVar12,uVar9);
    uVar9 = iVar1 - 1;
  }
  else {
    if (uVar9 != 0x3b) {
      if (uVar9 != 0x3d) goto LAB_0c500b52;
      goto LAB_0c5010e0;
    }
    iVar1 = FUN_0c4f7abc(uVar12,0x200d8084,7);
    iVar3 = FUN_0c4f7e94(uVar12,0x3b);
    if (iVar3 == 0) {
      uVar9 = iVar1 - 1;
    }
    else {
      uVar9 = (iVar1 + 1U & 0xffff) - 1;
    }
  }
  uVar17 = uRam201172a8;
  if ((param_3 == uVar9) && (*param_4 == 0x14)) {
    iVar1 = FUN_0c125c38(0x2cbbf68c);
    uVar17 = uRam201172a8;
    if (iVar1 != 0) {
      if (param_2 == 0) {
        iVar3 = func_0x0c4c8f30(param_1);
        iRam20117250 = iVar3;
        FUN_0c3ff898(iVar3,0x2010cef8,0x66,0);
        func_0x0c4c8420(iVar3,0x132);
        func_0x0c4c8bf8(iVar3,0);
        func_0x0c4c9490(iVar3,iVar1);
        func_0x0c4c8ef0(iVar3,0,0xd,0,0x14);
        uVar17 = uRam201172a8;
      }
      else {
        if (iRam20117250 == 0) {
          iRam20117250 = func_0x0c4c8f30(param_1);
        }
        func_0x0c4c9490(iRam20117250,iVar1);
        uVar17 = uRam201172a8;
      }
    }
  }
LAB_0c500b52:
  uRam201172a8._4_4_ = (undefined4)((ulonglong)uVar17 >> 0x20);
  uRam201172a8._0_4_ = (undefined4)uVar17;
  return iVar6;
}


