// FUN_0c523ac4 @ 0xc523ac4  (thumb)

uint * FUN_0c523ac4(uint *param_1,int *param_2,byte *param_3,int param_4)

{
  ushort uVar1;
  byte *pbVar2;
  int iVar3;
  byte *pbVar4;
  uint uVar5;
  byte **ppbVar6;
  uint uVar7;
  byte *pbVar8;
  byte *pbVar9;
  uint uVar10;
  int iVar11;
  byte *pbStack_30;
  undefined4 uStack_2c;
  byte *pbStack_28;
  undefined2 uStack_24;
  ushort uStack_22;
  
  pbStack_30 = (byte *)(uint)*param_3;
  pbVar8 = param_3;
  if (pbStack_30 != (byte *)0x0) {
    do {
      pbVar8 = pbVar8 + 1;
    } while (*pbVar8 != 0);
    pbStack_30 = pbVar8 + -(int)param_3;
  }
  uStack_24 = 0;
  uStack_2c = 0;
  uStack_22 = 0x405;
  pbVar8 = pbStack_30;
  pbStack_28 = param_3;
  if (*(short *)((int)param_2 + 0xe) == 3) {
    pbVar2 = (byte *)param_2[2];
    iVar11 = *param_2;
    pbVar8 = pbVar2;
LAB_0c523b04:
    do {
      if (pbVar8 == pbVar2 + iVar11 * 0x20) goto LAB_0c523bac;
      if ((uStack_22 & 0x400) == 0) {
        FUN_0ca3dfe4(0x2cc09220,0x7c9);
LAB_0c523b92:
        FUN_0ca3dfe4(0x2cc09220,0x7ca);
        break;
      }
      uVar1 = *(ushort *)(pbVar8 + 0xe);
      if ((uVar1 & 0x400) == 0) goto LAB_0c523b92;
      uVar5 = uStack_22 & 0x1000;
      if ((uStack_22 & 0x1000) == 0) {
        pbVar4 = pbStack_30;
        if ((int)((uint)uVar1 << 0x13) < 0) goto LAB_0c523b2c;
        ppbVar6 = (byte **)pbStack_28;
        if (pbStack_30 == *(byte **)pbVar8) goto LAB_0c523b42;
      }
      else {
        pbVar4 = (byte *)(0xd - (uint)uStack_24._1_1_);
        if ((int)((uint)uVar1 << 0x13) < 0) {
LAB_0c523b2c:
          pbVar9 = pbVar8;
          if ((byte *)(0xd - (uint)pbVar8[0xd]) == pbVar4) {
            while( true ) {
              ppbVar6 = &pbStack_30;
              pbVar8 = pbVar9;
              if (uVar5 == 0) {
                ppbVar6 = (byte **)pbStack_28;
              }
LAB_0c523b44:
              if (ppbVar6 == (byte **)pbVar9) goto LAB_0c523bac;
              iVar3 = FUN_0ca4ed90(ppbVar6);
              uVar5 = (uint)*(ushort *)((int)param_2 + 0xe);
              if (iVar3 == 0) {
                if (uVar5 == 3) goto LAB_0c523ba6;
                pbVar2 = (byte *)FUN_0ca3dfe4(0x2cc09220,0x437,0);
                goto LAB_0c523c2e;
              }
              pbVar9 = pbVar8 + 0x20;
              if (uVar5 == 3) break;
              pbVar2 = (byte *)FUN_0ca3dfe4(0x2cc09220,0x43d,0);
            }
            pbVar2 = (byte *)param_2[2];
            iVar11 = *param_2;
            pbVar8 = pbVar9;
            goto LAB_0c523b04;
          }
        }
        else {
          ppbVar6 = &pbStack_30;
          if ((byte *)(0xd - (uint)uStack_24._1_1_) == *(byte **)pbVar8) {
LAB_0c523b42:
            pbVar9 = *(byte **)(pbVar8 + 8);
            goto LAB_0c523b44;
          }
        }
      }
      pbVar8 = pbVar8 + 0x20;
    } while( true );
  }
  FUN_0ca3dfe4(0x2cc09220,0x483);
LAB_0c523ba6:
  pbVar2 = (byte *)param_2[2];
  iVar11 = *param_2;
LAB_0c523bac:
  if (pbVar8 == pbVar2 + iVar11 * 0x20) {
LAB_0c523bea:
    *(undefined2 *)param_1 = 0;
    return param_1;
  }
  iVar11 = FUN_0c384214(param_2,param_3);
  if (-1 < (int)((uint)*(ushort *)(iVar11 + 0xe) << 0x15)) {
    if (param_4 == 0) goto LAB_0c523bea;
    pbVar2 = (byte *)func_0x0c5975d8(param_4);
    pbVar8 = pbVar2;
    if (pbVar2 < (byte *)0xb) {
      uVar5 = (int)param_1 + 1;
      *(char *)param_1 = (char)((int)pbVar2 << 1);
      if (pbVar2 == (byte *)0x0) goto LAB_0c523bde;
    }
    else {
LAB_0c523c2e:
      uVar5 = FUN_0c9c1e5c((uint)(pbVar2 + 0x10) & 0xfffffff0);
      *param_1 = (uint)(pbVar2 + 0x10) & 0xfffffff0 | 1;
      param_1[1] = (uint)pbVar8;
      param_1[2] = uVar5;
      pbVar2 = pbVar8;
    }
    uVar5 = func_0x0c595c58(uVar5,param_4,pbVar2);
LAB_0c523bde:
    pbVar2[uVar5] = 0;
    return param_1;
  }
  if (-1 < (int)((uint)*(ushort *)(iVar11 + 0xe) << 0x13)) {
    iVar11 = *(int *)(iVar11 + 8);
  }
  uVar5 = func_0x0c5975d8(iVar11);
  if (uVar5 < 0xb) {
    uVar7 = (int)param_1 + 1;
    *(char *)param_1 = (char)(uVar5 << 1);
    if (uVar5 == 0) goto LAB_0c523c18;
  }
  else {
    uVar10 = uVar5 + 0x10 & 0xfffffff0;
    uVar7 = FUN_0c9c1e5c(uVar10);
    *param_1 = uVar10 | 1;
    param_1[1] = uVar5;
    param_1[2] = uVar7;
  }
  uVar7 = func_0x0c595c58(uVar7,iVar11,uVar5);
LAB_0c523c18:
  *(undefined1 *)(uVar7 + uVar5) = 0;
  return param_1;
}


