// FUN_0c4f7530 @ 0xc4f7530  (thumb)

undefined2 * FUN_0c4f7530(undefined2 *param_1,byte *param_2,byte *param_3)

{
  byte bVar1;
  int iVar2;
  uint *puVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  byte *pbVar8;
  bool bVar9;
  undefined4 uStack_4c;
  uint uStack_48;
  uint uStack_44;
  undefined4 uStack_40;
  uint uStack_3c;
  int iStack_38;
  undefined4 uStack_34;
  uint uStack_30;
  uint uStack_2c;
  
  uVar5 = (uint)*param_3;
  bVar9 = (int)(uVar5 << 0x1f) < 0;
  if (bVar9) {
    uVar5 = *(uint *)(param_3 + 4);
  }
  bVar1 = *param_2;
  uVar4 = (uint)bVar1;
  if (!bVar9) {
    uVar5 = uVar5 >> 1;
  }
  if (uVar5 == 0) {
    if ((bVar1 & 1) == 0) {
      uVar5 = (uint)(bVar1 >> 1);
    }
    else {
      uVar5 = *(uint *)(param_2 + 4);
    }
    if (uVar5 != 0) {
      FUN_0c530dd4(param_1);
      return param_1;
    }
    *param_1 = 0;
  }
  else {
    uStack_4c = 0;
    uStack_48 = 0;
    uStack_44 = 0;
    if ((bVar1 & 1) == 0) goto LAB_0c4f7614;
    uVar5 = *(uint *)(param_2 + 4);
    if (uVar5 != 0) goto LAB_0c4f761a;
    while( true ) {
      uVar4 = 0xffffffff;
      iVar2 = FUN_0c9c2bd0(param_3,0x2f);
      if (iVar2 == -1) break;
      bVar1 = *param_3;
      uVar5 = iVar2 + 1;
      if ((int)((uint)bVar1 << 0x1f) < 0) {
        uVar6 = *(uint *)(param_3 + 4);
        if (uVar6 < uVar5) goto LAB_0c4f7610;
        pbVar8 = *(byte **)(param_3 + 8);
      }
      else {
        uVar6 = (uint)(bVar1 >> 1);
        if (bVar1 >> 1 < uVar5) goto LAB_0c4f7610;
        pbVar8 = param_3 + 1;
      }
      uVar6 = uVar6 - uVar5;
      if (0xffffffef < uVar6) goto LAB_0c4f7610;
      if (uVar6 < 0xb) {
        uStack_34 = CONCAT31(uStack_34._1_3_,(char)uVar6 * '\x02');
        uVar4 = (int)&uStack_34 + 1;
        if (uVar6 != 0) goto LAB_0c4f777a;
      }
      else {
        uVar7 = uVar6 + 0x10 & 0xfffffff0;
        uVar4 = FUN_0c9c1e5c(uVar7);
        uStack_34 = uVar7 | 1;
        uStack_30 = uVar6;
        uStack_2c = uVar4;
LAB_0c4f777a:
        uVar4 = func_0x0c595c58(uVar4,pbVar8 + uVar5,uVar6);
      }
      *(undefined1 *)(uVar4 + uVar6) = 0;
      if ((int)(uStack_4c << 0x1f) < 0) {
        FUN_0c9c1eac(uStack_44,uStack_4c & 0xfffffffe);
      }
      uStack_4c = uStack_34;
      uStack_48 = uStack_30;
      uStack_44 = uStack_2c;
      uVar5 = uStack_34 & 0xff;
      if (-1 < (int)(uVar5 << 0x1f)) {
        uVar6 = uStack_34 >> 1 & 0x7f;
        if (uVar6 == 0) {
LAB_0c4f7736:
          FUN_0ca4ef40(3,0,0x2cc25b10,0x2cc25ac4,0x4a);
          *param_1 = 0;
        }
        else {
LAB_0c4f762e:
          uVar7 = uVar6 + 1;
LAB_0c4f7632:
          if (uVar7 < 0xb) {
            uStack_3c = 0;
            iStack_38 = 0;
            uStack_40 = (uVar7 & 0x7f) << 1;
          }
          else {
            uVar5 = uVar6 + 0x11 & 0xfffffff0;
            iStack_38 = FUN_0c9c1e5c(uVar5);
            uStack_40 = uVar5 | 1;
            uVar5 = uStack_4c & 0xff;
            uStack_3c = uVar7;
          }
          iVar2 = iStack_38;
          if (-1 < (int)(uStack_40 << 0x1f)) {
            iVar2 = (int)&uStack_40 + 1;
          }
          uVar4 = uStack_44;
          if (-1 < (int)(uVar5 << 0x1f)) {
            uVar4 = (int)&uStack_4c + 1;
          }
          if (uVar6 != 0) {
            iVar2 = func_0x0c595c58(iVar2,uVar4,uVar6);
          }
          *(undefined1 *)(iVar2 + uVar6) = 0x23;
          *(undefined1 *)(iVar2 + uVar7) = 0;
          if ((int)((uint)*param_3 << 0x1f) < 0) {
            uVar5 = *(uint *)(param_3 + 4);
            pbVar8 = *(byte **)(param_3 + 8);
          }
          else {
            pbVar8 = param_3 + 1;
            uVar5 = (uint)(*param_3 >> 1);
          }
          puVar3 = (uint *)FUN_0c9c25bc(&uStack_40,pbVar8,uVar5);
          uStack_34 = *puVar3;
          uStack_30 = puVar3[1];
          uStack_2c = puVar3[2];
          *puVar3 = 0;
          puVar3[1] = 0;
          puVar3[2] = 0;
          FUN_0c530dd4(param_1,&uStack_34);
          if ((int)(uStack_34 << 0x1f) < 0) {
            FUN_0c9c1eac(uStack_2c,uStack_34 & 0xfffffffe);
          }
          if ((int)(uStack_40 << 0x1f) < 0) {
            FUN_0c9c1eac(iStack_38,uStack_40 & 0xfffffffe);
          }
        }
        goto LAB_0c4f76aa;
      }
      uVar4 = uStack_2c;
      if (uStack_30 == 0) goto LAB_0c4f7736;
      while( true ) {
        uVar7 = uStack_48 + 1;
        uVar6 = uStack_48;
        if (uVar7 < 0xfffffff0) goto LAB_0c4f7632;
LAB_0c4f7610:
        FUN_0ca47fd4();
LAB_0c4f7614:
        uVar5 = uVar4 >> 1;
        if (uVar5 == 0) break;
LAB_0c4f761a:
        FUN_0c9c2ef4(&uStack_4c);
        uVar5 = uStack_4c & 0xff;
        if (-1 < (int)(uVar5 << 0x1f)) {
          uVar6 = uStack_4c >> 1 & 0x7f;
          goto LAB_0c4f762e;
        }
      }
    }
    FUN_0ca4ef40(3,0,0x2cc25adc,0x2cc25ac4,0x45);
    *param_1 = (short)uVar5;
LAB_0c4f76aa:
    if ((int)(uStack_4c << 0x1f) < 0) {
      FUN_0c9c1eac(uStack_44,uStack_4c & 0xfffffffe);
      return param_1;
    }
  }
  return param_1;
}


