// FUN_0c8cbb1a @ 0xc8cbb1a  (thumb)

int FUN_0c8cbb1a(undefined4 param_1,byte *param_2,undefined4 param_3,uint *param_4)

{
  uint *puVar1;
  uint *puVar2;
  uint uVar3;
  undefined4 uVar4;
  byte bVar5;
  int iVar6;
  uint *puVar7;
  byte *pbVar8;
  int iVar9;
  byte *pbVar10;
  byte *pbVar11;
  uint uVar12;
  byte *pbVar13;
  uint *puStack_58;
  uint *puStack_54;
  uint *puStack_50;
  uint uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  uint uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  uint uStack_30;
  int iStack_2c;
  
  puStack_58 = param_4;
  puStack_54 = param_4;
  puStack_50 = param_4;
  uVar3 = func_0x0ca00c88(param_3);
  if (uVar3 < 0xb) {
    uStack_34 = CONCAT31(uStack_34._1_3_,(char)(uVar3 << 1));
    iVar6 = (int)&uStack_34 + 1;
    if (uVar3 != 0) goto LAB_0c8cbd3e;
  }
  else {
    uVar12 = uVar3 + 0x10 & 0xfffffff0;
    iVar6 = FUN_0c689664(uVar12);
    uStack_34 = uVar12 | 1;
    uStack_30 = uVar3;
    iStack_2c = iVar6;
LAB_0c8cbd3e:
    iVar6 = func_0x0ca01220(iVar6,param_3,uVar3);
  }
  *(undefined1 *)(iVar6 + uVar3) = 0;
  FUN_0c965e3c(&uStack_34,&puStack_58);
  if ((int)(uStack_34 << 0x1f) < 0) {
    FUN_0c688864(iStack_2c,uStack_34 & 0xfffffffe);
  }
  iVar6 = (int)puStack_54 - (int)puStack_58;
  param_2[8] = 0;
  param_2[9] = 0;
  param_2[10] = 0;
  param_2[0xb] = 0;
  param_2[0xc] = 0;
  param_2[0xd] = 0;
  param_2[0xe] = 0;
  param_2[0xf] = 0;
  param_2[4] = 0;
  param_2[5] = 0;
  param_2[6] = 0;
  param_2[7] = 0;
  *param_2 = 5;
  param_2[0x10] = 0;
  param_2[0x11] = 0;
  param_2[0x12] = 0;
  param_2[0x13] = 0;
  if (iVar6 != 0x24) {
    if (0x24 < iVar6) {
      if (iVar6 != 0x30) {
LAB_0c8cc052:
        iVar6 = 1;
        goto LAB_0c8cbcf6;
      }
      if ((int)((uint)(byte)*puStack_58 << 0x1f) < 0) {
        pbVar8 = (byte *)puStack_58[2];
      }
      else {
        pbVar8 = (byte *)((int)puStack_58 + 1);
      }
      if ((int)((uint)(byte)puStack_58[3] << 0x1f) < 0) {
        pbVar10 = (byte *)puStack_58[5];
      }
      else {
        pbVar10 = (byte *)((int)puStack_58 + 0xd);
      }
      if ((int)((uint)(byte)puStack_58[6] << 0x1f) < 0) {
        pbVar11 = (byte *)puStack_58[8];
      }
      else {
        pbVar11 = (byte *)((int)puStack_58 + 0x19);
      }
      if ((int)((uint)(byte)puStack_58[9] << 0x1f) < 0) {
        pbVar13 = (byte *)puStack_58[0xb];
      }
      else {
        pbVar13 = (byte *)((int)puStack_58 + 0x25);
      }
      uStack_4c = 0;
      uStack_48 = 0;
      uStack_44 = 0;
      uStack_40 = 0;
      uStack_3c = 0;
      uStack_38 = 0;
      uVar3 = func_0x0ca00c88(pbVar8);
      if (uVar3 < 0xb) {
        uStack_34 = CONCAT31(uStack_34._1_3_,(char)(uVar3 << 1));
        iVar6 = (int)&uStack_34 + 1;
        if (uVar3 != 0) goto LAB_0c8cbfc4;
      }
      else {
        uVar12 = uVar3 + 0x10 & 0xfffffff0;
        iVar6 = FUN_0c689664(uVar12);
        uStack_34 = uVar12 | 1;
        uStack_30 = uVar3;
        iStack_2c = iVar6;
LAB_0c8cbfc4:
        iVar6 = func_0x0ca00680(iVar6,pbVar8,uVar3);
      }
      *(undefined1 *)(iVar6 + uVar3) = 0;
      uVar3 = FUN_0c8c7b70(&uStack_34);
      uStack_4c = CONCAT31(uStack_4c._1_3_,(char)uVar3);
      if ((int)(uStack_34 << 0x1f) < 0) {
        FUN_0c688864(iStack_2c,uStack_34 & 0xfffffffe);
        uVar3 = uStack_4c & 0xff;
      }
      if ((uVar3 & 0xef) != 0) {
        uVar3 = func_0x0ca00c88(pbVar10);
        if (uVar3 < 0xb) {
          uStack_34 = CONCAT31(uStack_34._1_3_,(char)(uVar3 << 1));
          iVar6 = (int)&uStack_34 + 1;
          if (uVar3 != 0) goto LAB_0c8cc462;
        }
        else {
          uVar12 = uVar3 + 0x10 & 0xfffffff0;
          iVar6 = FUN_0c689664(uVar12);
          uStack_34 = uVar12 | 1;
          uStack_30 = uVar3;
          iStack_2c = iVar6;
LAB_0c8cc462:
          iVar6 = func_0x0ca00680(iVar6,pbVar10,uVar3);
        }
        *(undefined1 *)(iVar6 + uVar3) = 0;
        iVar6 = FUN_0c8cb4f8(&uStack_34,&uStack_4c,param_1);
        if ((int)(uStack_34 << 0x1f) < 0) {
          FUN_0c688864(iStack_2c,uStack_34 & 0xfffffffe);
        }
        if (iVar6 != 0) {
          uVar4 = func_0x0ca00c88(pbVar11);
          FUN_0c15cef4(&uStack_34,pbVar11,uVar4);
          uVar3 = FUN_0c8c7b70(&uStack_34);
          uStack_40 = CONCAT31(uStack_40._1_3_,(char)uVar3);
          if ((int)(uStack_34 << 0x1f) < 0) {
            FUN_0c688864(iStack_2c,uStack_34 & 0xfffffffe);
            uVar3 = uStack_40 & 0xff;
          }
          if ((uVar3 & 0xef) != 0) {
            uVar4 = func_0x0ca00c88(pbVar13);
            FUN_0c15cef4(&uStack_34,pbVar13,uVar4);
            iVar6 = FUN_0c8cb4f8(&uStack_34,&uStack_40,param_1);
            if ((int)(uStack_34 << 0x1f) < 0) {
              FUN_0c8c76fc(&uStack_34);
            }
            if (iVar6 != 0) {
              *(undefined4 *)(param_2 + 4) = uStack_48;
              *(undefined4 *)(param_2 + 8) = uStack_44;
              *(undefined4 *)(param_2 + 0xc) = uStack_3c;
              *(undefined4 *)(param_2 + 0x10) = uStack_38;
              *param_2 = (byte)uStack_4c | (byte)uStack_40;
              if ((uStack_4c & 3) == 0) {
                if (((uStack_4c & 0xc) == 0) || ((uStack_40 & 0xc) == 0)) {
                  *(undefined4 *)(param_2 + 4) = uStack_3c;
                  *(undefined4 *)(param_2 + 8) = uStack_38;
                  *(undefined4 *)(param_2 + 0xc) = uStack_48;
                  *(undefined4 *)(param_2 + 0x10) = uStack_44;
                  goto LAB_0c8cbcf6;
                }
              }
              else if (((uStack_40 & 3) == 0) &&
                      (((uStack_4c & 0xc) == 0 || ((uStack_40 & 0xc) == 0)))) goto LAB_0c8cbcf6;
              param_2[8] = 0;
              param_2[9] = 0;
              param_2[10] = 0;
              param_2[0xb] = 0;
              param_2[0xc] = 0;
              param_2[0xd] = 0;
              param_2[0xe] = 0;
              param_2[0xf] = 0;
              param_2[4] = 0;
              param_2[5] = 0;
              param_2[6] = 0;
              param_2[7] = 0;
              *param_2 = 5;
              param_2[0x10] = 0;
              param_2[0x11] = 0;
              param_2[0x12] = 0;
              param_2[0x13] = 0;
              goto LAB_0c8cbcf6;
            }
          }
        }
      }
      goto LAB_0c8cbe28;
    }
    if (iVar6 != 0xc) {
      if (iVar6 != 0x18) goto LAB_0c8cc052;
      if ((int)((uint)(byte)*puStack_58 << 0x1f) < 0) {
        pbVar8 = (byte *)puStack_58[2];
      }
      else {
        pbVar8 = (byte *)((int)puStack_58 + 1);
      }
      if ((int)((uint)(byte)puStack_58[3] << 0x1f) < 0) {
        pbVar10 = (byte *)puStack_58[5];
      }
      else {
        pbVar10 = (byte *)((int)puStack_58 + 0xd);
      }
      uStack_4c = 0;
      uStack_48 = 0;
      uStack_44 = 0;
      uStack_40 = 0;
      uStack_3c = 0;
      uStack_38 = 0;
      uVar3 = func_0x0ca00c88(pbVar8);
      if (uVar3 < 0xb) {
        uStack_34 = CONCAT31(uStack_34._1_3_,(char)(uVar3 << 1));
        iVar6 = (int)&uStack_34 + 1;
        if (uVar3 != 0) goto LAB_0c8cc022;
      }
      else {
        uVar12 = uVar3 + 0x10 & 0xfffffff0;
        iVar6 = FUN_0c689664(uVar12);
        uStack_34 = uVar12 | 1;
        uStack_30 = uVar3;
        iStack_2c = iVar6;
LAB_0c8cc022:
        iVar6 = func_0x0ca00680(iVar6,pbVar8,uVar3);
      }
      *(undefined1 *)(iVar6 + uVar3) = 0;
      iVar6 = FUN_0c8cb4f8(&uStack_34,&uStack_4c,param_1);
      if ((int)(uStack_34 << 0x1f) < 0) {
        FUN_0c688864(iStack_2c,uStack_34 & 0xfffffffe);
      }
      if (iVar6 == 0) {
        uVar4 = func_0x0ca00c88(pbVar8);
        FUN_0c15cef4(&uStack_34,pbVar8,uVar4);
        iVar6 = FUN_0c8c7b70(&uStack_34);
        if ((int)(uStack_34 << 0x1f) < 0) {
          FUN_0c688864(iStack_2c,uStack_34 & 0xfffffffe);
        }
        if (iVar6 == 0) goto LAB_0c8cbe28;
        if (iVar6 != 0x10) goto LAB_0c8cbbfe;
        iVar9 = 2;
        uStack_4c._1_3_ = (undefined3)(uStack_4c >> 8);
        uStack_4c = CONCAT31(uStack_4c._1_3_,1);
        uStack_44 = 0x32;
      }
      else {
        iVar6 = 1;
LAB_0c8cbbfe:
        iVar9 = 1;
        uStack_4c = CONCAT31(uStack_4c._1_3_,(char)iVar6);
      }
      uVar3 = func_0x0ca00c88(pbVar10);
      if (uVar3 < 0xb) {
        uStack_34 = CONCAT31(uStack_34._1_3_,(char)(uVar3 << 1));
        iVar6 = (int)&uStack_34 + 1;
        if (uVar3 != 0) goto LAB_0c8cc126;
      }
      else {
        uVar12 = uVar3 + 0x10 & 0xfffffff0;
        iVar6 = FUN_0c689664(uVar12);
        uStack_34 = uVar12 | 1;
        uStack_30 = uVar3;
        iStack_2c = iVar6;
LAB_0c8cc126:
        iVar6 = func_0x0ca00680(iVar6,pbVar10,uVar3);
      }
      *(undefined1 *)(iVar6 + uVar3) = 0;
      iVar6 = FUN_0c8cb4f8(&uStack_34,&uStack_40,param_1);
      if ((int)(uStack_34 << 0x1f) < 0) {
        FUN_0c688864(iStack_2c,uStack_34 & 0xfffffffe);
      }
      if (iVar6 == 0) {
        uVar4 = func_0x0ca00c88(pbVar10);
        FUN_0c15cef4(&uStack_34,pbVar10,uVar4);
        uVar3 = FUN_0c8c7b70(&uStack_34);
        if ((int)(uStack_34 << 0x1f) < 0) {
          FUN_0c688864(iStack_2c,uStack_34 & 0xfffffffe);
        }
        if (uVar3 == 0) goto LAB_0c8cbe28;
        if (uVar3 != 0x10) goto LAB_0c8cbc50;
        uStack_40._1_3_ = (undefined3)(uStack_40 >> 8);
        uStack_40 = CONCAT31(uStack_40._1_3_,1);
        *(undefined4 *)(param_2 + 4) = uStack_48;
        *(undefined4 *)(param_2 + 8) = uStack_44;
        *(undefined4 *)(param_2 + 0xc) = uStack_3c;
        uStack_38 = 0x32;
        param_2[0x10] = 0x32;
        param_2[0x11] = 0;
        param_2[0x12] = 0;
        param_2[0x13] = 0;
        *param_2 = (byte)uStack_4c | 1;
        if (iVar9 == 1) {
          if ((uStack_4c & 3) == 0) {
            *(undefined4 *)(param_2 + 0xc) = uStack_48;
            *(undefined4 *)(param_2 + 0x10) = uStack_44;
            *(undefined4 *)(param_2 + 4) = uStack_3c;
            param_2[8] = 0x32;
            param_2[9] = 0;
            param_2[10] = 0;
            param_2[0xb] = 0;
          }
          else {
            *param_2 = (byte)uStack_4c | 4;
          }
        }
        else {
          *param_2 = 5;
        }
        goto LAB_0c8cbcf2;
      }
      uVar3 = 4;
LAB_0c8cbc50:
      bVar5 = (byte)uVar3;
      *(undefined4 *)(param_2 + 4) = uStack_48;
      *(undefined4 *)(param_2 + 8) = uStack_44;
      uStack_40 = CONCAT31(uStack_40._1_3_,bVar5);
      *(undefined4 *)(param_2 + 0xc) = uStack_3c;
      *(undefined4 *)(param_2 + 0x10) = uStack_38;
      *param_2 = bVar5 | (byte)uStack_4c;
      if (iVar9 != 1) {
        if ((uVar3 & 3) == 0) {
          *param_2 = bVar5 | 1;
        }
        else {
          *(undefined4 *)(param_2 + 4) = uStack_3c;
          *(undefined4 *)(param_2 + 8) = uStack_38;
          *(undefined4 *)(param_2 + 0xc) = uStack_48;
          *(undefined4 *)(param_2 + 0x10) = uStack_44;
          *param_2 = bVar5 | 4;
        }
        goto LAB_0c8cbcf2;
      }
      if (((byte)uStack_4c & 3) == 0) {
        if ((((byte)uStack_4c & 0xc) != 0) && ((uVar3 & 0xc) != 0)) goto LAB_0c8cbf50;
        *(undefined4 *)(param_2 + 4) = uStack_3c;
        *(undefined4 *)(param_2 + 8) = uStack_38;
        *(undefined4 *)(param_2 + 0xc) = uStack_48;
        *(undefined4 *)(param_2 + 0x10) = uStack_44;
        goto LAB_0c8cbcf2;
      }
      if (((uVar3 & 3) == 0) && ((((byte)uStack_4c & 0xc) == 0 || ((uVar3 & 0xc) == 0))))
      goto LAB_0c8cbcf2;
      goto LAB_0c8cbf50;
    }
    if ((int)((uint)(byte)*puStack_58 << 0x1f) < 0) {
      pbVar8 = (byte *)puStack_58[2];
    }
    else {
      pbVar8 = (byte *)((int)puStack_58 + 1);
    }
    uStack_40 = 0;
    uStack_3c = 0;
    uStack_38 = 0;
    uVar3 = func_0x0ca00c88(pbVar8);
    if (uVar3 < 0xb) {
      uStack_34 = CONCAT31(uStack_34._1_3_,(char)(uVar3 << 1));
      iVar6 = (int)&uStack_34 + 1;
      if (uVar3 != 0) goto LAB_0c8cbffa;
    }
    else {
      uVar12 = uVar3 + 0x10 & 0xfffffff0;
      iVar6 = FUN_0c689664(uVar12);
      uStack_34 = uVar12 | 1;
      uStack_30 = uVar3;
      iStack_2c = iVar6;
LAB_0c8cbffa:
      iVar6 = func_0x0ca00680(iVar6,pbVar8,uVar3);
    }
    *(undefined1 *)(iVar6 + uVar3) = 0;
    iVar6 = FUN_0c8cb4f8(&uStack_34,&uStack_40,param_1);
    if ((int)(uStack_34 << 0x1f) < 0) {
      FUN_0c688864(iStack_2c,uStack_34 & 0xfffffffe);
    }
    uVar4 = uStack_38;
    if (iVar6 == 0) {
      uVar4 = func_0x0ca00c88(pbVar8);
      FUN_0c15cef4(&uStack_34,pbVar8,uVar4);
      uVar3 = FUN_0c8c7b70(&uStack_34);
      iVar6 = 0;
      if ((int)(uStack_34 << 0x1f) < 0) {
        FUN_0c688864(iStack_2c,uStack_34 & 0xfffffffe);
      }
      if (uVar3 == 0) goto LAB_0c8cbcf6;
      if (uVar3 == 0x10) {
        uVar4 = 0x32;
        goto LAB_0c8cbce2;
      }
      bVar5 = (byte)uVar3;
      uStack_40._1_3_ = (undefined3)(uStack_40 >> 8);
      uStack_40 = CONCAT31(uStack_40._1_3_,bVar5);
      *(undefined4 *)(param_2 + 4) = uStack_3c;
      *(undefined4 *)(param_2 + 8) = uStack_38;
      *(undefined4 *)(param_2 + 0xc) = uStack_3c;
      *(undefined4 *)(param_2 + 0x10) = uStack_38;
      *param_2 = bVar5;
      if ((uVar3 & 3) == 0) {
        if ((uVar3 & 0xc) != 0) {
          param_2[4] = 0;
          param_2[5] = 0;
          param_2[6] = 0;
          param_2[7] = 0;
          *param_2 = bVar5 | 1;
          param_2[8] = 0x32;
          param_2[9] = 0;
          param_2[10] = 0;
          param_2[0xb] = 0;
        }
        goto LAB_0c8cbcf2;
      }
      bVar5 = bVar5 | 4;
    }
    else {
LAB_0c8cbce2:
      bVar5 = 5;
      *(undefined4 *)(param_2 + 4) = uStack_3c;
      *(undefined4 *)(param_2 + 8) = uVar4;
    }
    param_2[0xc] = 0;
    param_2[0xd] = 0;
    param_2[0xe] = 0;
    param_2[0xf] = 0;
    param_2[0x10] = 0x32;
    param_2[0x11] = 0;
    param_2[0x12] = 0;
    param_2[0x13] = 0;
    *param_2 = bVar5;
    goto LAB_0c8cbcf2;
  }
  if ((int)((uint)(byte)*puStack_58 << 0x1f) < 0) {
    pbVar8 = (byte *)puStack_58[2];
  }
  else {
    pbVar8 = (byte *)((int)puStack_58 + 1);
  }
  if ((int)((uint)(byte)puStack_58[3] << 0x1f) < 0) {
    pbVar10 = (byte *)puStack_58[5];
  }
  else {
    pbVar10 = (byte *)((int)puStack_58 + 0xd);
  }
  if ((int)((uint)(byte)puStack_58[6] << 0x1f) < 0) {
    pbVar11 = (byte *)puStack_58[8];
  }
  else {
    pbVar11 = (byte *)((int)puStack_58 + 0x19);
  }
  uStack_4c = 0;
  uStack_48 = 0;
  uStack_44 = 0;
  uStack_40 = 0;
  uStack_3c = 0;
  uStack_38 = 0;
  uVar3 = func_0x0ca00c88(pbVar8);
  if (uVar3 < 0xb) {
    uStack_34 = CONCAT31(uStack_34._1_3_,(char)(uVar3 << 1));
    iVar6 = (int)&uStack_34 + 1;
    if (uVar3 != 0) goto LAB_0c8cbf98;
  }
  else {
    uVar12 = uVar3 + 0x10 & 0xfffffff0;
    iVar6 = FUN_0c689664(uVar12);
    uStack_34 = uVar12 | 1;
    uStack_30 = uVar3;
    iStack_2c = iVar6;
LAB_0c8cbf98:
    iVar6 = func_0x0ca00680(iVar6,pbVar8,uVar3);
  }
  *(undefined1 *)(iVar6 + uVar3) = 0;
  uVar3 = FUN_0c8c7b70(&uStack_34);
  uStack_4c = CONCAT31(uStack_4c._1_3_,(char)uVar3);
  if ((int)(uStack_34 << 0x1f) < 0) {
    FUN_0c688864(iStack_2c,uStack_34 & 0xfffffffe);
    uVar3 = uStack_4c & 0xff;
  }
  if (uVar3 != 0) {
    if (uVar3 == 0x10) {
      uStack_4c = CONCAT31(uStack_4c._1_3_,1);
      uStack_44 = 0x32;
      uVar4 = func_0x0ca00c88(pbVar10);
      FUN_0c15cef4(&uStack_34,pbVar10,uVar4);
      uVar3 = FUN_0c8c7b70(&uStack_34);
      uStack_40 = CONCAT31(uStack_40._1_3_,(char)uVar3);
      if ((int)(uStack_34 << 0x1f) < 0) {
        FUN_0c688864(iStack_2c,uStack_34 & 0xfffffffe);
        uVar3 = uStack_40 & 0xff;
      }
      if ((uVar3 & 0xef) != 0) {
        uVar4 = func_0x0ca00c88(pbVar11);
        FUN_0c15cef4(&uStack_34,pbVar11,uVar4);
        iVar6 = FUN_0c8cb4f8(&uStack_34,&uStack_40,param_1);
        if ((int)(uStack_34 << 0x1f) < 0) {
          FUN_0c8c76fc(&uStack_34);
        }
        if (iVar6 != 0) {
          *(undefined4 *)(param_2 + 4) = uStack_48;
          *(undefined4 *)(param_2 + 8) = uStack_44;
          *(undefined4 *)(param_2 + 0xc) = uStack_3c;
          *(undefined4 *)(param_2 + 0x10) = uStack_38;
          if ((uStack_40 & 3) == 0) {
            *param_2 = (byte)uStack_40 | 1;
          }
          else {
            *(undefined4 *)(param_2 + 4) = uStack_3c;
            *(undefined4 *)(param_2 + 8) = uStack_38;
            *(undefined4 *)(param_2 + 0xc) = uStack_48;
            *(undefined4 *)(param_2 + 0x10) = uStack_44;
            *param_2 = (byte)uStack_40 | 4;
          }
          goto LAB_0c8cbcf2;
        }
      }
    }
    else {
      uVar3 = func_0x0ca00c88(pbVar10);
      if (uVar3 < 0xb) {
        uStack_34 = CONCAT31(uStack_34._1_3_,(char)(uVar3 << 1));
        iVar6 = (int)&uStack_34 + 1;
        if (uVar3 != 0) goto LAB_0c8cc388;
      }
      else {
        uVar12 = uVar3 + 0x10 & 0xfffffff0;
        iVar6 = FUN_0c689664(uVar12);
        uStack_34 = uVar12 | 1;
        uStack_30 = uVar3;
        iStack_2c = iVar6;
LAB_0c8cc388:
        iVar6 = func_0x0ca00680(iVar6,pbVar10,uVar3);
      }
      *(undefined1 *)(iVar6 + uVar3) = 0;
      uVar3 = FUN_0c8c7b70(&uStack_34);
      uStack_40 = CONCAT31(uStack_40._1_3_,(char)uVar3);
      if ((int)(uStack_34 << 0x1f) < 0) {
        FUN_0c688864(iStack_2c,uStack_34 & 0xfffffffe);
        uVar3 = uStack_40 & 0xff;
      }
      if (uVar3 == 0) {
        uVar4 = func_0x0ca00c88(pbVar10);
        FUN_0c15cef4(&uStack_34,pbVar10,uVar4);
        iVar6 = FUN_0c8cb4f8(&uStack_34,&uStack_4c,param_1);
        if ((int)(uStack_34 << 0x1f) < 0) {
          FUN_0c8c76fc(&uStack_34);
        }
        if (iVar6 != 0) {
          uVar4 = func_0x0ca00c88(pbVar11);
          FUN_0c15cef4(&uStack_34,pbVar11,uVar4);
          uVar3 = FUN_0c8c7b70(&uStack_34);
          uStack_40 = CONCAT31(uStack_40._1_3_,(char)uVar3);
          if ((int)(uStack_34 << 0x1f) < 0) {
            FUN_0c8c76fc(&uStack_34);
            uVar3 = uStack_40 & 0xff;
          }
          if (uVar3 != 0) {
            if (uVar3 == 0x10) {
              uStack_40 = CONCAT31(uStack_40._1_3_,4);
              *(undefined4 *)(param_2 + 4) = uStack_48;
              *(undefined4 *)(param_2 + 8) = uStack_44;
              *(undefined4 *)(param_2 + 0xc) = uStack_3c;
              *param_2 = (byte)uStack_4c | 4;
              uStack_38 = 0x32;
              param_2[0x10] = 0x32;
              param_2[0x11] = 0;
              param_2[0x12] = 0;
              param_2[0x13] = 0;
              if ((uStack_4c & 3) == 0) {
                *(undefined4 *)(param_2 + 0xc) = uStack_48;
                *(undefined4 *)(param_2 + 0x10) = uStack_44;
                *(undefined4 *)(param_2 + 4) = uStack_3c;
                param_2[8] = 0x32;
                param_2[9] = 0;
                param_2[10] = 0;
                param_2[0xb] = 0;
                *param_2 = (byte)uStack_4c | 1;
              }
              goto LAB_0c8cbcf2;
            }
            goto LAB_0c8cbf1e;
          }
        }
      }
      else if (uVar3 != 0x10) {
        uVar4 = func_0x0ca00c88(pbVar11);
        FUN_0c15cef4(&uStack_34,pbVar11,uVar4);
        iVar6 = FUN_0c8cb4f8(&uStack_34,&uStack_40,param_1);
        if ((int)(uStack_34 << 0x1f) < 0) {
          FUN_0c688864(iStack_2c,uStack_34 & 0xfffffffe);
        }
        if (iVar6 != 0) {
          uVar3 = uStack_40 & 0xff;
LAB_0c8cbf1e:
          *param_2 = (byte)uVar3 | (byte)uStack_4c;
          *(undefined4 *)(param_2 + 0xc) = uStack_3c;
          *(undefined4 *)(param_2 + 4) = uStack_48;
          *(undefined4 *)(param_2 + 8) = uStack_44;
          *(undefined4 *)(param_2 + 0x10) = uStack_38;
          if (((byte)uStack_4c & 3) == 0) {
            if ((((byte)uStack_4c & 0xc) != 0) && ((uVar3 & 0xc) != 0)) goto LAB_0c8cbf50;
            *(undefined4 *)(param_2 + 4) = uStack_3c;
            *(undefined4 *)(param_2 + 8) = uStack_38;
            *(undefined4 *)(param_2 + 0xc) = uStack_48;
            *(undefined4 *)(param_2 + 0x10) = uStack_44;
          }
          else if (((uVar3 & 3) != 0) || ((((byte)uStack_4c & 0xc) != 0 && ((uVar3 & 0xc) != 0)))) {
LAB_0c8cbf50:
            param_2[8] = 0;
            param_2[9] = 0;
            param_2[10] = 0;
            param_2[0xb] = 0;
            param_2[0xc] = 0;
            param_2[0xd] = 0;
            param_2[0xe] = 0;
            param_2[0xf] = 0;
            param_2[4] = 0;
            param_2[5] = 0;
            param_2[6] = 0;
            param_2[7] = 0;
            *param_2 = 5;
            param_2[0x10] = 0;
            param_2[0x11] = 0;
            param_2[0x12] = 0;
            param_2[0x13] = 0;
          }
LAB_0c8cbcf2:
          iVar6 = 1;
          goto LAB_0c8cbcf6;
        }
      }
    }
  }
LAB_0c8cbe28:
  iVar6 = 0;
LAB_0c8cbcf6:
  puVar2 = puStack_58;
  puVar1 = puStack_54;
  if (puStack_58 != (uint *)0x0) {
    while (puVar7 = puVar1, puVar1 != puVar2) {
      while (puVar1 = puVar7 + -3, (int)((uint)(byte)*puVar1 << 0x1f) < 0) {
        FUN_0c688864(puVar7[-1],*puVar1 & 0xfffffffe);
        puVar7 = puVar1;
        if (puVar1 == puVar2) goto LAB_0c8cbd10;
      }
    }
LAB_0c8cbd10:
    puStack_54 = puVar2;
    FUN_0c688864(puStack_58,(int)puStack_50 - (int)puStack_58);
  }
  return iVar6;
}


