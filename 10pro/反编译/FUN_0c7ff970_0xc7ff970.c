// FUN_0c7ff970 @ 0xc7ff970  (thumb)

undefined2 * FUN_0c7ff970(undefined2 *param_1,byte *param_2,byte *param_3)

{
  byte bVar1;
  int iVar2;
  uint *puVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  byte *pbVar8;
  undefined4 uStack_4c;
  uint uStack_48;
  uint uStack_44;
  undefined4 uStack_40;
  uint uStack_3c;
  int iStack_38;
  undefined4 uStack_34;
  uint uStack_30;
  uint uStack_2c;
  
  if ((int)((uint)*param_3 << 0x1f) < 0) {
    uVar4 = *(uint *)(param_3 + 4);
  }
  else {
    uVar4 = (uint)(*param_3 >> 1);
  }
  bVar1 = *param_2;
  uVar5 = (uint)bVar1;
  if (uVar4 == 0) {
    if ((bVar1 & 1) == 0) {
      uVar4 = (uint)(bVar1 >> 1);
    }
    else {
      uVar4 = *(uint *)(param_2 + 4);
    }
    if (uVar4 != 0) {
      FUN_0c859980(param_1);
      return param_1;
    }
    *param_1 = 0;
  }
  else {
    uStack_4c = 0;
    uStack_48 = 0;
    uStack_44 = 0;
    if ((bVar1 & 1) == 0) goto LAB_0c7ffa52;
    uVar4 = *(uint *)(param_2 + 4);
    if (uVar4 != 0) goto LAB_0c7ffa58;
    while (iVar2 = FUN_0c15d7d4(param_3,0x2f,0xffffffff), iVar2 != -1) {
      bVar1 = *param_3;
      uVar5 = (uint)bVar1;
      uVar4 = iVar2 + 1;
      if ((int)(uVar5 << 0x1f) < 0) {
        uVar6 = *(uint *)(param_3 + 4);
        if (uVar6 < uVar4) goto LAB_0c7ffa4e;
        pbVar8 = *(byte **)(param_3 + 8);
      }
      else {
        uVar6 = (uint)(bVar1 >> 1);
        if (bVar1 >> 1 < uVar4) goto LAB_0c7ffa4e;
        pbVar8 = param_3 + 1;
      }
      uVar6 = uVar6 - uVar4;
      if (0xffffffef < uVar6) goto LAB_0c7ffa4e;
      if (uVar6 < 0xb) {
        uStack_34 = CONCAT31(uStack_34._1_3_,(char)uVar6 * '\x02');
        uVar5 = (int)&uStack_34 + 1;
        if (uVar6 != 0) goto LAB_0c7ffbb0;
      }
      else {
        uVar7 = uVar6 + 0x10 & 0xfffffff0;
        uVar5 = FUN_0c689664(uVar7);
        uStack_34 = uVar7 | 1;
        uStack_30 = uVar6;
        uStack_2c = uVar5;
LAB_0c7ffbb0:
        uVar5 = func_0x0c4c7d80(uVar5,pbVar8 + uVar4,uVar6);
      }
      *(undefined1 *)(uVar5 + uVar6) = 0;
      if ((int)(uStack_4c << 0x1f) < 0) {
        FUN_0c688864(uStack_44,uStack_4c & 0xfffffffe);
      }
      uStack_4c = uStack_34;
      uStack_48 = uStack_30;
      uStack_44 = uStack_2c;
      uVar4 = uStack_34 & 0xff;
      uVar5 = uVar4 << 0x1f;
      if (-1 < (int)uVar5) {
        uVar6 = uStack_34 >> 1 & 0x7f;
        if (uVar6 == 0) {
LAB_0c7ffb70:
          FUN_0c85475c(3,0x2cc9a120,0x2cc9a0d4,0x4a);
          *param_1 = 0;
        }
        else {
LAB_0c7ffa6c:
          uVar7 = uVar6 + 1;
LAB_0c7ffa70:
          if (uVar7 < 0xb) {
            uStack_3c = 0;
            iStack_38 = 0;
            uStack_40 = (uVar7 & 0x7f) << 1;
          }
          else {
            uVar4 = uVar6 + 0x11 & 0xfffffff0;
            iStack_38 = FUN_0c689664(uVar4);
            uStack_40 = uVar4 | 1;
            uVar4 = uStack_4c & 0xff;
            uStack_3c = uVar7;
          }
          iVar2 = iStack_38;
          if (-1 < (int)(uStack_40 << 0x1f)) {
            iVar2 = (int)&uStack_40 + 1;
          }
          uVar5 = uStack_44;
          if (-1 < (int)(uVar4 << 0x1f)) {
            uVar5 = (int)&uStack_4c + 1;
          }
          if (uVar6 != 0) {
            iVar2 = func_0x0c4c7d80(iVar2,uVar5,uVar6);
          }
          *(undefined1 *)(iVar2 + uVar6) = 0x23;
          *(undefined1 *)(iVar2 + uVar7) = 0;
          if ((int)((uint)*param_3 << 0x1f) < 0) {
            uVar4 = *(uint *)(param_3 + 4);
            pbVar8 = *(byte **)(param_3 + 8);
          }
          else {
            pbVar8 = param_3 + 1;
            uVar4 = (uint)(*param_3 >> 1);
          }
          puVar3 = (uint *)FUN_0c15d1c0(&uStack_40,pbVar8,uVar4);
          uStack_34 = *puVar3;
          uStack_30 = puVar3[1];
          uStack_2c = puVar3[2];
          *puVar3 = 0;
          puVar3[1] = 0;
          puVar3[2] = 0;
          FUN_0c859980(param_1,&uStack_34);
          if ((int)(uStack_34 << 0x1f) < 0) {
            FUN_0c688864(uStack_2c,uStack_34 & 0xfffffffe);
          }
          if ((int)(uStack_40 << 0x1f) < 0) {
            FUN_0c688864(iStack_38,uStack_40 & 0xfffffffe);
          }
        }
        goto LAB_0c7ffae8;
      }
      if (uStack_30 == 0) goto LAB_0c7ffb70;
      while( true ) {
        uVar7 = uStack_48 + 1;
        uVar6 = uStack_48;
        if (uVar7 < 0xfffffff0) goto LAB_0c7ffa70;
LAB_0c7ffa4e:
        heapcheck();
LAB_0c7ffa52:
        uVar4 = uVar5 >> 1;
        if (uVar4 == 0) break;
LAB_0c7ffa58:
        FUN_0c15daf8(&uStack_4c);
        uVar4 = uStack_4c & 0xff;
        if (-1 < (int)(uVar4 << 0x1f)) {
          uVar6 = uStack_4c >> 1 & 0x7f;
          goto LAB_0c7ffa6c;
        }
      }
    }
    FUN_0c85475c(3,0x2cc9a0ec,0x2cc9a0d4,0x45);
    *param_1 = (short)uVar4;
LAB_0c7ffae8:
    if ((int)(uStack_4c << 0x1f) < 0) {
      FUN_0c688864(uStack_44,uStack_4c & 0xfffffffe);
      return param_1;
    }
  }
  return param_1;
}


