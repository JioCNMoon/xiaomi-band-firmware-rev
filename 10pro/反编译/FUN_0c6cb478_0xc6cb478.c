// FUN_0c6cb478 @ 0xc6cb478  (thumb)

/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x0c6cb5c4 */
/* WARNING: Restarted to delay deadcode elimination for space: register */

undefined4 FUN_0c6cb478(float *param_1,uint param_2,float *param_3,float *param_4,float *param_5)

{
  uint uVar1;
  byte bVar2;
  float *pfVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  ushort uVar7;
  float *pfVar8;
  uint uVar9;
  ushort uVar10;
  uint in_fpscr;
  float extraout_s0;
  undefined8 in_d0;
  float fVar11;
  float fVar12;
  undefined8 uVar13;
  
  if (param_1 == (float *)0x0) {
    return 4;
  }
  if (param_2 < 2) {
    return 4;
  }
  FUN_0c695c7c();
  extraout_s0 = (float)in_d0;
  uVar9 = param_2 - 1;
  *param_3 = extraout_s0;
  FUN_0c695cb8(param_1,param_2);
  fVar12 = (float)(longlong)(int)uVar9;
  FUN_0c36f0d8((float)(longlong)(int)param_2 / fVar12);
  uVar5 = 0;
  param_3[1] = extraout_s0 * extraout_s0;
  pfVar3 = param_4;
  pfVar8 = param_1;
  do {
    uVar5 = uVar5 + 1;
    *pfVar3 = pfVar8[1] - *pfVar8;
    pfVar3 = pfVar3 + 1;
    pfVar8 = pfVar8 + 1;
  } while (uVar9 != uVar5);
  uVar9 = uVar9 & 0xffff;
  FUN_0c695cb8(param_4,uVar9);
  iVar6 = 0;
  param_3[2] = extraout_s0;
  uVar7 = 0;
  uVar10 = 0;
  pfVar3 = param_4;
  do {
    while( true ) {
      fVar11 = *pfVar3;
      pfVar3 = pfVar3 + 1;
      uVar5 = in_fpscr & 0xfffffff;
      if (fVar11 != 0.0 && fVar11 < 0.0 == NAN(fVar11)) break;
      in_fpscr = uVar5 | (uint)(fVar11 < -50.0) << 0x1f | (uint)(fVar11 == -50.0) << 0x1e |
                 (uint)(-50.0 <= fVar11) << 0x1d;
      if ((int)in_fpscr < 0) goto LAB_0c6cb6b0;
      in_fpscr = uVar5 | (uint)(fVar11 < -20.0) << 0x1f | (uint)(fVar11 == -20.0) << 0x1e |
                 (uint)(-20.0 <= fVar11) << 0x1d;
      if (-1 < (int)in_fpscr) goto LAB_0c6cb530;
LAB_0c6cb562:
      uVar7 = uVar7 + 1;
      iVar6 = iVar6 + 1;
      if ((int)uVar9 <= iVar6) goto LAB_0c6cb568;
    }
    uVar1 = uVar5 | (uint)(fVar11 < 50.0) << 0x1f | (uint)(fVar11 == 50.0) << 0x1e;
    in_fpscr = uVar1 | (uint)NAN(fVar11) << 0x1c;
    bVar2 = (byte)(uVar1 >> 0x18);
    if (!(bool)(bVar2 >> 6 & 1) && bVar2 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1)) {
LAB_0c6cb6b0:
      uVar10 = uVar10 + 1;
      goto LAB_0c6cb562;
    }
    uVar5 = uVar5 | (uint)(fVar11 < 20.0) << 0x1f | (uint)(fVar11 == 20.0) << 0x1e;
    in_fpscr = uVar5 | (uint)NAN(fVar11) << 0x1c;
    bVar2 = (byte)(uVar5 >> 0x18);
    if (!(bool)(bVar2 >> 6 & 1) && bVar2 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1)) goto LAB_0c6cb562;
LAB_0c6cb530:
    iVar6 = iVar6 + 1;
  } while (iVar6 < (int)uVar9);
LAB_0c6cb568:
  param_3[3] = (float)uVar10;
  param_3[5] = (float)uVar7;
  fVar11 = 0.0;
  param_3[4] = ((float)uVar10 / fVar12) * 100.0;
  param_3[6] = ((float)uVar7 / fVar12) * 100.0;
  pfVar3 = param_4;
  do {
    pfVar8 = pfVar3 + 1;
    uVar4 = FUN_0c67ddfc(*pfVar3);
    in_d0 = msq_poll_start(uVar4,(int)((ulonglong)in_d0 >> 0x20),0,0x40000000);
    fVar12 = (float)in_d0;
    uVar13 = FUN_0c67ddfc(fVar11);
    fusion_center_subscribe_all
              ((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),fVar12,(int)((ulonglong)in_d0 >> 0x20));
    fVar11 = (float)FUN_0c67e49c();
    pfVar3 = pfVar8;
  } while (pfVar8 != param_4 + (param_2 - 2 & 0xffff) + 1);
  FUN_0c36f0d8(fVar11 / (float)(longlong)(int)uVar9);
  param_3[7] = fVar12;
  alarm_list_data_init(param_1,param_2);
  param_3[8] = fVar12;
  FUN_0c695c2c(param_1,param_2);
  FUN_0c695c54(param_1,param_2);
  param_3[10] = param_3[7] / *param_3;
  param_3[9] = fVar12 - fVar12;
  fVar11 = param_3[1];
  FUN_0c695c7c(param_1,param_2);
  param_3[0xb] = fVar11 / fVar12;
  start_btmsg_client(param_5,param_1,param_2 << 2);
  uVar5 = 0;
  pfVar3 = param_5;
  do {
    uVar5 = uVar5 + 1;
    *pfVar3 = 60000.0 / *pfVar3;
    pfVar3 = pfVar3 + 1;
  } while (param_2 != uVar5);
  FUN_0c695c7c(param_5,param_2);
  param_3[0xc] = fVar12;
  FUN_0c695c2c(param_5,param_2);
  param_3[0xd] = fVar12;
  FUN_0c695c54(param_5,param_2);
  param_3[0xe] = fVar12;
  FUN_0c695cb8(param_5,param_2);
  param_3[0xf] = fVar12;
  return 3;
}


