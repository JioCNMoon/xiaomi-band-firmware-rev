// sensor_accel_uncal @ 0xc026ac0  (thumb)

void sensor_accel_uncal(int param_1,int *param_2,int *param_3,int *param_4,int param_5,int param_6)

{
  short sVar1;
  int iVar2;
  undefined2 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  short *psVar7;
  int iVar8;
  short *psVar9;
  undefined2 *puStack_2c;
  
  iVar6 = *param_3;
  iVar5 = param_3[1];
  if (0 < param_6) {
    psVar9 = (short *)(param_1 + -2);
    psVar7 = psVar9 + param_6;
    puStack_2c = (undefined2 *)(param_5 + -2);
    do {
      while( true ) {
        psVar9 = psVar9 + 1;
        sVar1 = *psVar9;
        iVar4 = (int)((uint6)((int6)*param_2 * (int6)sVar1 + (int6)*param_4 * 0x10000) >> 0x10) * 4;
        iVar2 = (int)((uint6)((int6)iVar4 * (int6)(short)(-iVar6 >> 0xe) +
                             (int6)(param_4[1] +
                                   (((int)((ulonglong)
                                           ((longlong)iVar4 *
                                           (longlong)
                                           (short)(ushort)((uint)(iVar6 * -0x40000) >> 0x12)) >>
                                          0x10) >> 0xd) + 1 >> 1)) * 0x10000) >> 0x10);
        *param_4 = iVar2;
        iVar8 = (int)((uint6)((int6)iVar4 * (int6)(short)(-iVar5 >> 0xe) +
                             (int6)(((int)((ulonglong)
                                           ((longlong)iVar4 *
                                           (longlong)
                                           (short)(ushort)((uint)(iVar5 * -0x40000) >> 0x12)) >>
                                          0x10) >> 0xd) + 1 >> 1) * 0x10000) >> 0x10);
        *param_4 = (int)((uint6)((int6)param_2[1] * (int6)sVar1 + (int6)iVar2 * 0x10000) >> 0x10);
        param_4[1] = iVar8;
        param_4[1] = (int)((uint6)((int6)param_2[2] * (int6)sVar1 + (int6)iVar8 * 0x10000) >> 0x10);
        iVar2 = iVar4 + 0x3fff >> 0xe;
        if (iVar4 + 0x3fff < 0x20000000) break;
        puStack_2c = puStack_2c + 1;
        *puStack_2c = 0x7fff;
        if (psVar7 == psVar9) {
          return;
        }
      }
      if (iVar2 + 0x8000 < 0 == SCARRY4(iVar2,0x8000)) {
        uVar3 = (undefined2)iVar2;
      }
      else {
        uVar3 = 0x8000;
      }
      puStack_2c = puStack_2c + 1;
      *puStack_2c = uVar3;
    } while (psVar7 != psVar9);
  }
  return;
}


