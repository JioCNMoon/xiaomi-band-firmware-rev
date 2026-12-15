// FUN_0c4ac5fc @ 0xc4ac5fc  (thumb)

uint FUN_0c4ac5fc(char *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  int iVar2;
  byte *pbVar3;
  byte *pbVar4;
  byte *pbVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  undefined4 uStack_50;
  uint uStack_4c;
  int iStack_48;
  undefined4 uStack_44;
  uint uStack_40;
  int iStack_3c;
  undefined4 uStack_38;
  int iStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  uint uStack_28;
  byte *pbStack_24;
  
  if (param_1 == (char *)0x0) goto LAB_0c4acc32;
  if (*param_1 == '#') {
    uVar6 = func_0x0c5975d8(param_1 + 1);
    if (uVar6 < 0xb) {
      uStack_2c = CONCAT31(uStack_2c._1_3_,(char)(uVar6 << 1));
      pbVar5 = (byte *)((int)&uStack_2c + 1);
      if (uVar6 != 0) goto LAB_0c4acb2a;
    }
    else {
      uVar7 = uVar6 + 0x10 & 0xfffffff0;
      pbVar5 = (byte *)FUN_0c9c1e5c(uVar7);
      uStack_2c = uVar7 | 1;
      uStack_28 = uVar6;
      pbStack_24 = pbVar5;
LAB_0c4acb2a:
      pbVar5 = (byte *)func_0x0c595e30(pbVar5,param_1 + 1,uVar6);
    }
    pbVar5[uVar6] = 0;
    if ((uStack_2c & 1) == 0) {
      uVar6 = uStack_2c >> 1 & 0x7f;
      if (((uStack_2c & 0xff) < 0x12) && ((int)((0x158U >> uVar6) << 0x1f) < 0)) {
        pbVar3 = (byte *)((int)&uStack_2c + 1) + uVar6;
        pbVar5 = (byte *)((int)&uStack_2c + 1);
        if (uVar6 != 0) {
LAB_0c4ac9f0:
          do {
            pbVar4 = pbVar5 + 1;
            if ((5 < (*pbVar5 & 0xffffffdf) - 0x41) && (9 < *pbVar5 - 0x30)) {
              if ((uStack_2c & 1) == 0) goto LAB_0c4acc32;
              goto LAB_0c4acc84;
            }
            pbVar5 = pbVar4;
          } while (pbVar3 != pbVar4);
          if ((uStack_2c & 1) != 0) {
            FUN_0c9c1eac(pbStack_24,uStack_2c & 0xfffffffe);
          }
        }
LAB_0c4acad4:
        uVar1 = FUN_0c4abd00(param_1);
        goto LAB_0c4ac636;
      }
    }
    else {
      if ((uStack_28 < 9) && ((int)((0x158U >> (uStack_28 & 0xff)) << 0x1f) < 0)) {
        pbVar3 = pbStack_24 + uStack_28;
        pbVar5 = pbStack_24;
        if (pbStack_24 != pbVar3) goto LAB_0c4ac9f0;
        FUN_0c9c1eac(pbStack_24,uStack_2c & 0xfffffffe);
        goto LAB_0c4acad4;
      }
LAB_0c4acc84:
      FUN_0c9c1eac(pbStack_24,uStack_2c & 0xfffffffe);
    }
LAB_0c4acc32:
    uVar6 = 0;
  }
  else {
    uVar1 = func_0x0c5975d8();
    iVar2 = FUN_0c4ab840(param_1,uVar1);
    if (iVar2 == 0) {
      uVar6 = func_0x0c5975d8(param_1);
      if (uVar6 < 0xb) {
        uStack_50 = CONCAT31(uStack_50._1_3_,(char)(uVar6 << 1));
        iVar2 = (int)&uStack_50 + 1;
        if (uVar6 != 0) goto LAB_0c4ac7a6;
      }
      else {
        uVar7 = uVar6 + 0x10 & 0xfffffff0;
        iVar2 = FUN_0c9c1e5c(uVar7);
        uStack_50 = uVar7 | 1;
        uStack_4c = uVar6;
        iStack_48 = iVar2;
LAB_0c4ac7a6:
        iVar2 = func_0x0c595e30(iVar2,param_1,uVar6);
      }
      *(undefined1 *)(iVar2 + uVar6) = 0;
      uVar6 = uStack_4c;
      if (-1 < (int)(uStack_50 << 0x1f)) {
        uVar6 = uStack_50 >> 1 & 0x7f;
      }
      if ((uVar6 == 0xb) &&
         (iVar2 = FUN_0c9c2e88(&uStack_50,0,0xffffffff,0x2cc1cdc0,0xb), iVar2 == 0)) {
        uVar6 = 1;
        *param_2 = 0;
        uVar9 = uStack_50 & 1;
        goto LAB_0c4ac776;
      }
      uVar6 = func_0x0c5975d8(param_1);
      if (uVar6 < 0xb) {
        uStack_44 = CONCAT31(uStack_44._1_3_,(char)(uVar6 << 1));
        iVar2 = (int)&uStack_44 + 1;
        if (uVar6 != 0) goto LAB_0c4aca42;
      }
      else {
        uVar7 = uVar6 + 0x10 & 0xfffffff0;
        iVar2 = FUN_0c9c1e5c(uVar7);
        uStack_44 = uVar7 | 1;
        uStack_40 = uVar6;
        iStack_3c = iVar2;
LAB_0c4aca42:
        iVar2 = func_0x0c595e30(iVar2,param_1,uVar6);
      }
      uVar7 = uStack_44;
      *(undefined1 *)(iVar2 + uVar6) = 0;
      iVar2 = iStack_3c;
      uVar6 = uStack_40;
      if ((uStack_44 & 1) == 0) {
        iVar2 = (int)&uStack_44 + 1;
        uVar6 = uStack_44 >> 1 & 0x7f;
      }
      uVar9 = uVar6;
      if (3 < uVar6) {
        uVar9 = 4;
      }
      uStack_2c = CONCAT31(uStack_2c._1_3_,(char)(uVar9 << 1));
      if (uVar6 != 0) {
        func_0x0c595c58((int)&uStack_2c + 1,iVar2,uVar9);
      }
      *(undefined1 *)((int)&uStack_2c + uVar9 + 1) = 0;
      uVar6 = uStack_28;
      if (-1 < (int)(uStack_2c << 0x1f)) {
        uVar6 = uStack_2c >> 1 & 0x7f;
      }
      if ((uVar6 == 4) &&
         (iVar2 = FUN_0c9c2e88(&uStack_2c,0,0xffffffff,0x2cc1d6cc,4), uVar7 = uStack_44, iVar2 == 0)
         ) {
LAB_0c4ac7cc:
        if ((int)(uStack_2c << 0x1f) < 0) {
          FUN_0c9c1eac(pbStack_24,uStack_2c & 0xfffffffe);
        }
LAB_0c4ac7d6:
        uVar6 = FUN_0c9c2710(&uStack_44,0x28,0);
        iVar2 = FUN_0c9c2710(&uStack_44,0x29,0);
        if (uVar6 == 0xffffffff) {
          uVar7 = uStack_44 & 1;
        }
        else {
          uVar7 = uStack_44 & 1;
          if (iVar2 != -1) {
            uVar7 = (iVar2 + -1) - uVar6;
            uVar9 = uVar6 + 1;
            if ((uStack_44 & 1) == 0) {
              if (uVar9 <= (byte)uStack_44 >> 1) {
                uVar10 = (uint)((byte)uStack_44 >> 1);
                iVar2 = (int)&uStack_44 + 1;
                goto LAB_0c4ac81e;
              }
LAB_0c4acc68:
              FUN_0ca47fd4();
            }
            else {
              uVar10 = uStack_40;
              iVar2 = iStack_3c;
              if (uStack_40 < uVar9) goto LAB_0c4acc68;
LAB_0c4ac81e:
              uVar8 = uVar10 - uVar9;
              if (uVar7 <= uVar10 - uVar9) {
                uVar8 = uVar7;
              }
              if (0xffffffef < uVar8) goto LAB_0c4acc68;
              if (uVar8 < 0xb) {
                pbVar5 = (byte *)((int)&uStack_2c + 1);
                uStack_2c = CONCAT31(uStack_2c._1_3_,(char)(uVar8 << 1));
                if (uVar8 != 0) goto LAB_0c4accc2;
              }
              else {
                uVar6 = uVar8 + 0x10 & 0xfffffff0;
                pbVar5 = (byte *)FUN_0c9c1e5c(uVar6);
                uStack_2c = uVar6 | 1;
                uStack_28 = uVar8;
                pbStack_24 = pbVar5;
LAB_0c4accc2:
                pbVar5 = (byte *)func_0x0c595c58(pbVar5,iVar2 + uVar9,uVar8);
              }
              pbVar3 = (byte *)((int)&uStack_2c + 1);
              pbVar5[uVar8] = 0;
              uVar7 = uStack_2c & 1;
              if ((uStack_2c & 1) == 0) {
                pbVar5 = pbVar3;
                do {
                  do {
                    if (pbVar5 == pbVar3 + (uStack_2c >> 1 & 0x7f)) {
                      uVar7 = 1;
                      goto LAB_0c4ac8b2;
                    }
                    pbVar4 = pbVar5 + 1;
                    uVar6 = (uint)*pbVar5;
                    if (uVar6 - 0x61 < 0x1a) goto LAB_0c4ac8b2;
                    pbVar5 = pbVar4;
                  } while (uVar6 - 0x30 < 10);
                  uVar6 = uVar6 - 0x20 & 0xff;
                  if (0xe < uVar6) goto LAB_0c4ac8b2;
                } while ((0x5001U >> uVar6 & 1) != 0);
                uVar7 = 0;
              }
              else {
                pbVar5 = pbStack_24 + -1;
                do {
                  do {
                    if (pbVar5 == pbStack_24 + (uStack_28 - 1)) goto LAB_0c4ac8a8;
                    pbVar5 = pbVar5 + 1;
                    uVar6 = (uint)*pbVar5;
                    if (uVar6 - 0x61 < 0x1a) {
LAB_0c4acb46:
                      uVar7 = 0;
                      goto LAB_0c4ac8a8;
                    }
                  } while (uVar6 - 0x30 < 10);
                  uVar6 = uVar6 - 0x20 & 0xff;
                  if (0xe < uVar6) goto LAB_0c4acb46;
                } while ((0x5001U >> uVar6 & 1) != 0);
                uVar7 = 0;
LAB_0c4ac8a8:
                FUN_0c9c1eac(pbStack_24,uStack_2c & 0xfffffffe);
              }
LAB_0c4ac8b2:
              if ((int)(uStack_44 << 0x1f) < 0) {
                FUN_0c9c1eac(iStack_3c,uStack_44 & 0xfffffffe);
              }
              uVar9 = uStack_50 & 1;
              uVar6 = uVar7;
              if (uVar7 == 0) goto LAB_0c4ac776;
              iVar2 = iStack_48;
              uVar6 = uStack_4c;
              if ((uStack_50 & 1) == 0) {
                iVar2 = (int)&uStack_50 + 1;
                uVar6 = uStack_50 >> 1 & 0x7f;
              }
              uVar10 = uVar6;
              if (3 < uVar6) {
                uVar10 = 4;
              }
              uStack_2c = CONCAT31(uStack_2c._1_3_,(char)(uVar10 << 1));
              if (uVar6 != 0) {
                func_0x0c595c58(pbVar3,iVar2,uVar10);
              }
              *(undefined1 *)((int)&uStack_2c + uVar10 + 1) = 0;
              if ((int)(uStack_2c << 0x1f) < 0) {
                if (uStack_28 != 4) {
                  FUN_0c9c1eac(pbStack_24,uStack_2c & 0xfffffffe);
                  uVar9 = uStack_50 & 1;
                  goto LAB_0c4acb96;
                }
LAB_0c4ac90a:
                iVar2 = FUN_0c9c2e88(&uStack_2c,0,0xffffffff,0x2cc1d6cc,4);
                if ((int)(uStack_2c << 0x1f) < 0) {
                  FUN_0c9c1eac(pbStack_24,uStack_2c & 0xfffffffe);
                }
                if (iVar2 != 0) {
                  uVar9 = uStack_50 & 1;
                  goto LAB_0c4acb96;
                }
                param_1 = param_1 + 4;
LAB_0c4ac938:
                uVar1 = FUN_0c4ac298(param_1);
                *(char *)param_2 = (char)uVar1;
                uVar9 = uStack_50 & 1;
                *(char *)((int)param_2 + 1) = (char)((uint)uVar1 >> 8);
                *(char *)((int)param_2 + 2) = (char)((uint)uVar1 >> 0x10);
                *(char *)((int)param_2 + 3) = (char)((uint)uVar1 >> 0x18);
                uVar6 = uVar7;
                goto LAB_0c4ac776;
              }
              if ((byte)uStack_2c >> 1 == 4) goto LAB_0c4ac90a;
LAB_0c4acb96:
              iVar2 = iStack_48;
              uVar6 = uStack_4c;
              if (uVar9 == 0) {
                iVar2 = (int)&uStack_50 + 1;
                uVar6 = uStack_50 >> 1 & 0x7f;
              }
              uVar10 = uVar6;
              if (2 < uVar6) {
                uVar10 = 3;
              }
              uStack_2c = CONCAT31(uStack_2c._1_3_,(char)(uVar10 << 1));
              if (uVar6 != 0) {
                func_0x0c595c58(pbVar3,iVar2,uVar10);
              }
              *(undefined1 *)((int)&uStack_2c + uVar10 + 1) = 0;
              uVar6 = uStack_2c & 1;
              if ((uStack_2c & 1) == 0) {
                if ((byte)uStack_2c >> 1 != 3) goto LAB_0c4ac776;
LAB_0c4acbd6:
                iVar2 = FUN_0c9c2e88(&uStack_2c,0,0xffffffff,0x2cc1d6d4,3);
                if ((int)(uStack_2c << 0x1f) < 0) {
                  FUN_0c9c1eac(pbStack_24,uStack_2c & 0xfffffffe);
                }
                if (iVar2 != 0) {
                  uVar6 = 0;
                  uVar9 = uStack_50 & 1;
                  goto LAB_0c4ac776;
                }
                param_1 = param_1 + 3;
                goto LAB_0c4ac938;
              }
              uVar6 = 0;
              if (uStack_28 == 3) goto LAB_0c4acbd6;
            }
            FUN_0c9c1eac(pbStack_24,uStack_2c & 0xfffffffe);
            uVar9 = uStack_50 & 1;
            goto LAB_0c4ac776;
          }
        }
      }
      else {
        uVar7 = uVar7 & 1;
        iVar2 = iStack_3c;
        uVar6 = uStack_40;
        if (uVar7 == 0) {
          iVar2 = (int)&uStack_44 + 1;
          uVar6 = uStack_44 >> 1 & 0x7f;
        }
        uVar9 = uVar6;
        if (2 < uVar6) {
          uVar9 = 3;
        }
        uStack_38 = CONCAT31(uStack_38._1_3_,(char)(uVar9 << 1));
        if (uVar6 != 0) {
          func_0x0c595c58((int)&uStack_38 + 1,iVar2,uVar9);
        }
        *(undefined1 *)((int)&uStack_38 + uVar9 + 1) = 0;
        if ((int)(uStack_38 << 0x1f) < 0) {
          if (iStack_34 == 3) {
LAB_0c4ac72a:
            iVar2 = FUN_0c9c2e88(&uStack_38,0,0xffffffff,0x2cc1d6d4,3);
            if (iVar2 == 0) {
              uVar6 = uStack_38 & 1;
              if ((uStack_38 & 1) == 0) goto LAB_0c4ac7cc;
              goto LAB_0c4aca8c;
            }
            if ((int)(uStack_38 << 0x1f) < 0) goto LAB_0c4aca8a;
            if ((int)(uStack_2c << 0x1f) < 0) goto LAB_0c4ac756;
          }
          else {
LAB_0c4aca8a:
            uVar6 = 0;
LAB_0c4aca8c:
            FUN_0c9c1eac(uStack_30,uStack_38 & 0xfffffffe);
            if ((int)(uStack_2c << 0x1f) < 0) {
              FUN_0c9c1eac(pbStack_24,uStack_2c & 0xfffffffe);
            }
            if (uVar6 != 0) goto LAB_0c4ac7d6;
          }
          uVar7 = uStack_44 & 1;
        }
        else {
          if ((byte)uStack_38 >> 1 == 3) goto LAB_0c4ac72a;
          if ((int)(uStack_2c << 0x1f) < 0) {
LAB_0c4ac756:
            FUN_0c9c1eac(pbStack_24,uStack_2c & 0xfffffffe);
            uVar7 = uStack_44 & 1;
          }
        }
      }
      if (uVar7 == 0) {
        uVar9 = uStack_50 & 1;
        uVar6 = 0;
      }
      else {
        FUN_0c9c1eac(iStack_3c,uStack_44 & 0xfffffffe);
        uVar9 = uStack_50 & 1;
        uVar6 = 0;
      }
LAB_0c4ac776:
      if (uVar9 == 0) {
        return uVar6;
      }
      FUN_0c9c1eac(iStack_48,uStack_50 & 0xfffffffe);
      return uVar6;
    }
    uStack_2c = CONCAT22(CONCAT11(uStack_2c._3_1_,*(undefined1 *)(iVar2 + 6)),
                         *(undefined2 *)(iVar2 + 4));
    uVar1 = func_0x0c597568(uStack_2c,0xff);
LAB_0c4ac636:
    uVar6 = 1;
    *(char *)param_2 = (char)uVar1;
    *(char *)((int)param_2 + 1) = (char)((uint)uVar1 >> 8);
    *(char *)((int)param_2 + 2) = (char)((uint)uVar1 >> 0x10);
    *(char *)((int)param_2 + 3) = (char)((uint)uVar1 >> 0x18);
  }
  return uVar6;
}


