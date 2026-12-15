// FUN_0cb51a58 @ 0xcb51a58  (thumb)

undefined4
FUN_0cb51a58(uint param_1,int param_2,int param_3,short *param_4,int param_5,undefined2 *param_6)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  uint uVar6;
  uint uVar7;
  short sVar8;
  float fVar9;
  undefined8 uVar10;
  float fVar11;
  undefined8 uStack_3c;
  
  iVar3 = 0;
  do {
    uVar2 = uRam2ce9b9c8;
    uVar1 = uRam2ce9b9c4;
    puVar5 = (undefined4 *)(iVar3 * 0xc + param_5);
    iVar3 = iVar3 + 1;
    *puVar5 = uRam2ce9b9c0;
    puVar5[1] = uVar1;
    puVar5[2] = uVar2;
  } while (iVar3 != 0x30);
  iVar3 = *param_4 + 1 >> 1;
  if (iVar3 < 1) {
    iVar3 = 1;
  }
  else if (0xf < iVar3) {
    iVar3 = 0x10;
  }
  sVar8 = 0;
  do {
    uVar6 = (uint)sVar8;
    if (iVar3 <= (int)uVar6) {
      fVar11 = (float)(longlong)param_2 * 0.033333335 * (float)(longlong)param_2 * 0.033333335;
      iVar3 = param_3 + 0xc;
      goto LAB_0cb51ac4;
    }
    sVar8 = sVar8 + 1;
    FUN_0cb51740(param_3,param_1,1,param_5);
    uVar7 = param_1;
  } while ((int)sVar8 < (int)param_1);
  goto LAB_0cb51b4e;
LAB_0cb51ac4:
  do {
    param_4 = param_4 + 1;
    uVar7 = uVar6;
    if (*param_4 == -0x8000) break;
    if ((uVar6 & 0xffff) - 1 < 0x30) {
      iVar4 = 0;
      do {
        uVar10 = FUN_0cb56836(iVar3,iVar4 * 0xc + param_5);
        uStack_3c = uVar10;
        fVar9 = (float)FUN_0cb56882(&uStack_3c);
        if (fVar11 != fVar9 && fVar11 < fVar9 == (NAN(fVar11) || NAN(fVar9))) goto LAB_0cb51b28;
        iVar4 = iVar4 + 1;
      } while ((int)(short)iVar4 < (int)uVar6);
      uVar6 = (uint)(short)((short)uVar6 + 1);
      FUN_0cb51740(iVar3,param_1,1,param_5);
      uVar7 = param_1;
      if ((int)param_1 <= (int)uVar6) break;
    }
LAB_0cb51b28:
    iVar3 = iVar3 + 0xc;
    uVar7 = uVar6;
  } while (iVar3 != param_3 + 0x960);
LAB_0cb51b4e:
  *param_6 = (short)uVar7;
  return 1;
}


