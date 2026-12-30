// FUN_0c8cb4f8 @ 0xc8cb4f8  (thumb)

int FUN_0c8cb4f8(uint *param_1,int param_2,int param_3)

{
  byte bVar1;
  byte bVar2;
  byte *pbVar3;
  uint *puVar4;
  uint uVar5;
  uint *puVar6;
  uint uVar7;
  byte *pbVar8;
  int iVar9;
  int iVar10;
  byte *pbVar11;
  byte *pbVar12;
  int iVar13;
  int iVar14;
  uint uVar15;
  uint uVar16;
  uint *puVar17;
  int iStack_64;
  undefined8 uStack_60;
  int iStack_58;
  undefined4 uStack_54;
  uint uStack_50;
  uint uStack_4c;
  undefined4 uStack_48;
  uint uStack_44;
  uint uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_34;
  
  bVar1 = (byte)*param_1;
  if ((bVar1 & 1) == 0) {
    uVar16 = (uint)(bVar1 >> 1);
    pbVar12 = (byte *)((int)param_1 + 1);
  }
  else {
    uVar16 = param_1[1];
    pbVar12 = (byte *)param_1[2];
  }
  if (0 < (int)uVar16) {
    pbVar8 = pbVar12 + uVar16;
    pbVar3 = pbVar12;
    uVar15 = uVar16;
    while (pbVar3 = (byte *)func_0x0ca011a0(pbVar3,0x25,uVar15), pbVar3 != (byte *)0x0) {
      if (*pbVar3 == 0x25) {
        if ((pbVar8 != pbVar3) && ((int)pbVar3 - (int)pbVar12 != -1)) {
          pbVar12 = (byte *)func_0x0ca011a0(pbVar12,0x25,uVar16);
          pbVar3 = pbVar8;
          bVar2 = bVar1 & 1;
          if ((pbVar12 != (byte *)0x0) &&
             ((pbVar8 != pbVar12 && (pbVar3 = pbVar12, bVar2 = bVar1 & 1, pbVar8 != pbVar12 + 1))))
          {
            pbVar11 = pbVar12;
            do {
              pbVar12 = pbVar12 + 1;
              pbVar3 = pbVar11;
              if (*pbVar12 != 0x25) {
                pbVar3 = pbVar11 + 1;
                *pbVar11 = *pbVar12;
              }
              pbVar11 = pbVar3;
            } while (pbVar12 != pbVar8 + -1);
            bVar2 = (byte)*param_1 & 1;
          }
          if (bVar2 == 0) {
            pbVar12 = (byte *)((int)param_1 + 1);
            pbVar8 = pbVar12 + (byte)((byte)*param_1 >> 1);
          }
          else {
            pbVar12 = (byte *)param_1[2];
            pbVar8 = pbVar12 + param_1[1];
          }
          FUN_0c15d810(param_1,(int)pbVar3 - (int)pbVar12,(int)pbVar8 - (int)pbVar3);
          if ((int)((uint)(byte)*param_1 << 0x1f) < 0) {
            uVar16 = param_1[1];
            uVar15 = param_1[2];
            if (uVar16 < 0xb) {
              uStack_48 = CONCAT31(uStack_48._1_3_,(char)(uVar16 << 1));
              uVar5 = (int)&uStack_48 + 1;
            }
            else {
              if (0xffffffef < uVar16) {
LAB_0c8cb880:
                heapcheck();
                return 0x2013d3ac;
              }
              uVar7 = uVar16 + 0x10 & 0xfffffff0;
              uVar5 = FUN_0c689664(uVar7);
              uStack_48 = uVar7 | 1;
              uStack_44 = uVar16;
              uStack_40 = uVar5;
            }
            func_0x0ca00680(uVar5,uVar15,uVar16 + 1);
          }
          else {
            uStack_48 = *param_1;
            uStack_44 = param_1[1];
            uStack_40 = param_1[2];
          }
          iVar13 = FUN_0c96fc58(&uStack_48,param_2 + 8);
joined_r0x0c8cb6b6:
          if (-1 < (int)(uStack_48 << 0x1f)) {
            return iVar13;
          }
          FUN_0c688864(uStack_40,uStack_48 & 0xfffffffe);
          return iVar13;
        }
        break;
      }
      pbVar3 = pbVar3 + 1;
      uVar15 = (int)pbVar8 - (int)pbVar3;
      if ((int)uVar15 < 1) break;
    }
  }
  iVar9 = 0;
  iVar13 = 2;
  uStack_3c = (uint)CONCAT21(uRam2cca7290,4);
  uStack_48 = (uint)CONCAT21(uRam2cca72fc,4);
  iVar10 = iVar9;
  iVar14 = iVar13;
  if ((bVar1 & 1) != 0) goto LAB_0c8cb602;
LAB_0c8cb588:
  uStack_60 = 0;
  iStack_58 = 0;
  uStack_54 = *param_1;
  uStack_50 = param_1[1];
  uStack_4c = param_1[2];
  iVar10 = iVar9;
  iVar14 = iVar13;
  do {
    iVar13 = FUN_0c965e4c(&uStack_54,&uStack_60,(int)&uStack_48 + (-iVar10 & 0xcU));
    if ((int)(uStack_54 << 0x1f) < 0) {
      FUN_0c688864(uStack_4c,uStack_54 & 0xfffffffe);
    }
    puVar17 = (uint *)uStack_60;
    if (iVar13 != 0) {
      if ((int)uStack_60._4_4_ - (int)(uint *)uStack_60 == 0xc) {
        iStack_64 = 0;
        if ((int)((uint)(byte)*(uint *)uStack_60 << 0x1f) < 0) {
          uVar16 = ((uint *)uStack_60)[1];
          uVar15 = ((uint *)uStack_60)[2];
          if (uVar16 < 0xb) {
            uStack_54 = CONCAT31(uStack_54._1_3_,(char)(uVar16 << 1));
            uVar5 = (int)&uStack_54 + 1;
          }
          else {
            if (0xffffffef < uVar16) goto LAB_0c8cb880;
            uVar7 = uVar16 + 0x10 & 0xfffffff0;
            uVar5 = FUN_0c689664(uVar7);
            uStack_54 = uVar7 | 1;
            uStack_50 = uVar16;
            uStack_4c = uVar5;
          }
          func_0x0ca00680(uVar5,uVar15,uVar16 + 1);
        }
        else {
          uStack_54 = *(uint *)uStack_60;
          uStack_50 = ((uint *)uStack_60)[1];
          uStack_4c = ((uint *)uStack_60)[2];
        }
        iVar13 = FUN_0c96fc58(&uStack_54,&iStack_64);
        if ((int)(uStack_54 << 0x1f) < 0) {
          FUN_0c688864(uStack_4c,uStack_54 & 0xfffffffe);
        }
        if (iVar13 != 0) {
          if (iVar10 == 0) {
            iVar10 = FUN_0c8ac8c8();
          }
          else {
            iVar10 = (int)((float)(longlong)iStack_64 * *(float *)(*(int *)(param_3 + 4) + 0x280));
          }
          *(int *)(param_2 + 4) = iVar10;
        }
        puVar17 = (uint *)uStack_60;
      }
      else {
        iVar13 = 0;
      }
LAB_0c8cb6e4:
      if (puVar17 != (uint *)0x0) {
        puVar4 = puVar17;
        puVar6 = uStack_60._4_4_;
        if (uStack_60._4_4_ != puVar17) {
          do {
            puVar4 = puVar6 + -3;
            if ((int)((uint)(byte)*puVar4 << 0x1f) < 0) {
              FUN_0c688864(puVar6[-1],*puVar4 & 0xfffffffe);
            }
            puVar6 = puVar4;
          } while (puVar4 != puVar17);
          puVar4 = (uint *)uStack_60;
        }
        uStack_60 = CONCAT44(puVar17,(uint *)uStack_60);
        FUN_0c688864(puVar4,iStack_58 - (int)puVar4);
      }
      if ((int)(uStack_3c << 0x1f) < 0) {
        FUN_0c688864(uStack_34,uStack_3c & 0xfffffffe);
      }
      goto joined_r0x0c8cb6b6;
    }
    if (iVar14 == 1) {
      iVar13 = 0;
      goto LAB_0c8cb6e4;
    }
    if ((uint *)uStack_60 != (uint *)0x0) {
      puVar4 = (uint *)uStack_60;
      puVar6 = uStack_60._4_4_;
      if (uStack_60._4_4_ != (uint *)uStack_60) {
        do {
          while (puVar4 = puVar6 + -3, -1 < (int)((uint)(byte)*puVar4 << 0x1f)) {
            puVar6 = puVar4;
            if (puVar4 == puVar17) goto LAB_0c8cb5dc;
          }
          FUN_0c688864(puVar6[-1],*puVar4 & 0xfffffffe);
          puVar6 = puVar4;
        } while (puVar4 != puVar17);
LAB_0c8cb5dc:
        puVar4 = (uint *)uStack_60;
      }
      uStack_60 = CONCAT44(puVar17,(uint *)uStack_60);
      FUN_0c688864(puVar4,iStack_58 - (int)puVar4);
    }
    iVar13 = 1;
    iVar9 = 1;
    iVar10 = 1;
    iVar14 = iVar9;
    if ((*param_1 & 1) == 0) goto LAB_0c8cb588;
LAB_0c8cb602:
    iStack_58 = 0;
    uStack_60 = 0;
    uVar16 = param_1[1];
    uVar15 = param_1[2];
    if (uVar16 < 0xb) {
      uStack_54 = CONCAT31(uStack_54._1_3_,(char)(uVar16 << 1));
      uVar5 = (int)&uStack_54 + 1;
    }
    else {
      if (0xffffffef < uVar16) goto LAB_0c8cb880;
      uVar7 = uVar16 + 0x10 & 0xfffffff0;
      uVar5 = FUN_0c689664(uVar7);
      uStack_54 = uVar7 | 1;
      uStack_50 = uVar16;
      uStack_4c = uVar5;
    }
    func_0x0ca00680(uVar5,uVar15,uVar16 + 1);
  } while( true );
}


