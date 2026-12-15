// FUN_0cb57c62 @ 0xcb57c62  (thumb)

undefined4
FUN_0cb57c62(short *param_1,int param_2,short *param_3,short *param_4,undefined2 *param_5)

{
  short sVar1;
  short sVar2;
  short sVar3;
  short extraout_var;
  int iVar4;
  uint extraout_r1;
  uint uVar5;
  uint extraout_r1_00;
  uint extraout_r1_01;
  short *psVar6;
  int iVar7;
  short sVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  undefined1 auStack_56 [2];
  short sStack_54;
  short sStack_52;
  undefined1 auStack_4c [8];
  undefined1 auStack_44 [8];
  short sStack_3c;
  short sStack_3a;
  short sStack_34;
  short sStack_32;
  short sStack_2e;
  short sStack_2c;
  
  sStack_2c = param_3[4];
  sVar1 = param_3[8];
  sStack_34 = *param_3;
  sVar2 = param_3[6];
  sVar3 = param_3[5];
  iVar9 = (int)sVar1 * (int)sStack_34 - (int)sVar2 * (int)sVar2;
  iVar10 = (int)sStack_2c * (int)sVar1 - (int)sVar3 * (int)sVar3;
  iVar4 = iVar9;
  if (iVar9 <= iVar10) {
    iVar4 = iVar10;
  }
  sStack_32 = param_3[1];
  iVar11 = iVar10;
  if (iVar9 <= iVar10) {
    iVar11 = 0;
  }
  iVar7 = (int)sStack_2c * (int)sStack_34 - (int)sStack_32 * (int)sStack_32;
  if (iVar10 < iVar9) {
    iVar11 = 1;
  }
  if (iVar4 < iVar7) {
    if (0 < iVar7) {
      sStack_2e = param_3[3];
      sStack_54 = -sVar2;
      sStack_52 = -sVar3;
      iVar4 = FUN_0cb57ac8(&sStack_34,2,auStack_4c,auStack_44);
      if (iVar4 != 0) {
        FUN_0cb57b82(&sStack_34,2,auStack_4c,auStack_44,&sStack_54,&sStack_3c);
        iVar4 = 0x800;
        *param_4 = (short)((int)sStack_3c >> (extraout_r1_01 & 0xff));
        param_4[1] = (short)((int)sStack_3a >> (extraout_r1_01 & 0xff));
        goto LAB_0cb57d1e;
      }
    }
  }
  else if (0 < iVar4) {
    sStack_52 = -sStack_32;
    if (iVar11 == 0) {
      sStack_54 = sStack_52;
      sStack_52 = -sVar2;
      sStack_34 = sStack_2c;
      sStack_32 = sVar3;
      sStack_2e = sVar3;
      sStack_2c = sVar1;
      iVar4 = FUN_0cb57ac8(&sStack_34,2,auStack_4c,auStack_44);
      if (iVar4 == 0) {
        return 0;
      }
      FUN_0cb57b82(&sStack_34,2,auStack_4c,auStack_44,&sStack_54,&sStack_3c);
      *param_4 = 0x800;
      param_4[1] = (short)((int)sStack_3c >> (extraout_r1 & 0xff));
      uVar5 = extraout_r1;
    }
    else {
      sStack_54 = -sVar3;
      sStack_2c = sStack_34;
      sStack_34 = sVar1;
      sStack_32 = sVar2;
      sStack_2e = sVar2;
      iVar4 = FUN_0cb57ac8(&sStack_34,2,auStack_4c,auStack_44);
      if (iVar4 == 0) {
        return 0;
      }
      FUN_0cb57b82(&sStack_34,2,auStack_4c,auStack_44,&sStack_54,&sStack_3c);
      *param_4 = (short)((int)sStack_3a >> (extraout_r1_00 & 0xff));
      param_4[1] = 0x800;
      uVar5 = extraout_r1_00;
      sStack_3a = sStack_3c;
    }
    iVar4 = (int)sStack_3a >> (uVar5 & 0xff);
LAB_0cb57d1e:
    param_4[2] = (short)iVar4;
    FUN_0cb58138(iVar4 * iVar4 + (int)*param_4 * (int)*param_4 + (int)param_4[1] * (int)param_4[1],
                 auStack_56);
    sVar1 = (short)((uint)((int)*param_4 * (int)extraout_var * 0x20) >> 0x10);
    *param_4 = sVar1;
    sVar2 = (short)((uint)((int)param_4[1] * (int)extraout_var * 0x20) >> 0x10);
    param_4[1] = sVar2;
    sVar3 = (short)((uint)((int)param_4[2] * (int)extraout_var * 0x20) >> 0x10);
    param_4[2] = sVar3;
    sVar8 = 0;
    iVar4 = (int)sVar3 * (int)param_1[2] + (int)sVar1 * (int)*param_1 + (int)param_1[1] * (int)sVar2
    ;
    psVar6 = param_1 + 3;
    iVar9 = iVar4;
    iVar10 = iVar4;
    while( true ) {
      sVar8 = sVar8 + 1;
      if (param_2 <= sVar8) break;
      iVar11 = (int)sVar3 * (int)psVar6[2] + (int)sVar1 * (int)*psVar6 + (int)psVar6[1] * (int)sVar2
      ;
      if (iVar4 < iVar11) {
        iVar4 = iVar11;
      }
      if (iVar11 <= iVar10) {
        iVar10 = iVar11;
      }
      iVar9 = iVar9 + iVar11;
      psVar6 = psVar6 + 3;
    }
    *param_5 = (short)(iVar4 - iVar10 >> 0xb);
    iVar4 = FUN_0cb57fa4(1,param_2);
    param_4[3] = -(short)(((iVar9 << 5) >> 0x10) * iVar4 >> 0xf);
    return 1;
  }
  return 0;
}


