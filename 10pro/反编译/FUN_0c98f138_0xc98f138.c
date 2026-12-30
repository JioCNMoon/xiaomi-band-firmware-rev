// FUN_0c98f138 @ 0xc98f138  (thumb)

float FUN_0c98f138(int param_1)

{
  byte bVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 uVar8;
  ushort uVar9;
  int iVar10;
  short *psVar11;
  short *psVar12;
  float fVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined1 uStack_3a;
  undefined1 uStack_39;
  undefined4 uStack_38;
  undefined4 uStack_34;
  int iStack_30;
  int aiStack_2c [2];
  short *psVar13;
  
  if (*(int *)(param_1 + 0x38) == 0) {
    return -1.0;
  }
  if ((*(int *)(param_1 + 0x68) == 0) || (fVar14 = *(float *)(param_1 + 0x70), fVar14 == 0.0)) {
    iVar3 = func_0x0ca00e08(param_1,0,0x5a);
    aiStack_2c[0] = iVar3;
    iVar4 = func_0x0ca00e08(param_1,0,0x5b);
    bVar1 = *(byte *)(param_1 + 0x5a);
    uVar9 = (ushort)bVar1;
    iVar10 = *(int *)(iVar3 + 0xc);
    if (bVar1 != 0) {
      if (bVar1 == 1) {
        uVar9 = (ushort)(iVar10 / 2);
      }
      else {
        if (bVar1 != 2) {
          iVar10 = 0;
        }
        uVar9 = (ushort)iVar10;
      }
    }
    sVar2 = *(short *)(param_1 + 0x3c);
    uStack_3a = 0;
    uStack_38 = 0;
    aiStack_2c[0] = iVar4;
    if (*(int *)(param_1 + 0x68) == 0) {
      uStack_39 = 0;
      iVar10 = 0;
      uStack_34 = 0;
      while ((func_0x0ca00090(*(undefined4 *)(param_1 + 0x38),&iStack_30,aiStack_2c,&uStack_34),
             iStack_30 != 0 && (iStack_30 != 10))) {
        iVar7 = FUN_0c98e600(&uStack_39);
        if (iVar7 == 0) {
          iVar10 = iVar10 + 1;
        }
      }
      uVar5 = func_0x0ca008e0(iVar10 << 1);
      iVar10 = 0;
      *(undefined4 *)(param_1 + 0x68) = uVar5;
      while ((func_0x0ca00090(*(undefined4 *)(param_1 + 0x38),&iStack_30,aiStack_2c,&uStack_38),
             iStack_30 != 0 && (iStack_30 != 10))) {
        iVar7 = FUN_0c98e600(&uStack_3a);
        if ((iVar7 == 0) && (iVar7 = func_0x0ca01200(iVar3,iStack_30,aiStack_2c[0]), iVar7 != 0)) {
          *(short *)(*(int *)(param_1 + 0x68) + iVar10 * 2) = (short)iVar7;
          iVar10 = iVar10 + 1;
        }
      }
      *(short *)(param_1 + 0x6c) = (short)iVar10;
    }
    uVar15 = FUN_0c67ddd8((int)(short)(sVar2 - uVar9));
    uVar8 = (undefined4)((ulonglong)uVar15 >> 0x20);
    uVar16 = FUN_0c67ddd8((int)(short)iVar4);
    uVar16 = _fusion_async_cb((int)uVar16,(int)((ulonglong)uVar16 >> 0x20),0,0x3fe00000);
    uVar5 = _fusion_center_update_image
                      ((int)uVar16,(int)((ulonglong)uVar16 >> 0x20),(int)uVar15,uVar8);
    uVar16 = FUN_0c6811c8(uVar5);
    uVar16 = fusion_center_subscribe_all((int)uVar16,(int)((ulonglong)uVar16 >> 0x20));
    uVar16 = _fusion_async_cb((int)uVar16,(int)((ulonglong)uVar16 >> 0x20),0,0x40668000);
    uVar16 = _fusion_center_update_image
                       ((int)uVar16,(int)((ulonglong)uVar16 >> 0x20),0x54442d11,0x400921fb);
    uVar5 = (undefined4)((ulonglong)uVar16 >> 0x20);
    uVar9 = *(ushort *)(param_1 + 0x6c);
    if (uVar9 == 0) {
      uVar18 = 0;
    }
    else {
      uVar18 = 0;
      psVar11 = *(short **)(param_1 + 0x68);
      psVar12 = psVar11;
      do {
        psVar13 = psVar12 + 1;
        uVar17 = FUN_0c67ddd8((int)*psVar12);
        uVar17 = _fusion_async_cb((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),0,0x3fe00000);
        uVar6 = _fusion_center_update_image
                          ((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),(int)uVar15,uVar8);
        uVar17 = FUN_0c6811c8(uVar6);
        uVar17 = fusion_center_subscribe_all((int)uVar17,(int)((ulonglong)uVar17 >> 0x20));
        uVar17 = _fusion_async_cb((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),0,0x40668000);
        uVar17 = _fusion_center_update_image
                           ((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),0x54442d11,0x400921fb);
        uVar18 = fusion_center_subscribe_all
                           ((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),(int)uVar18,
                            (int)((ulonglong)uVar18 >> 0x20));
        uVar18 = fusion_center_subscribe_all
                           ((int)uVar16,uVar5,(int)uVar18,(int)((ulonglong)uVar18 >> 0x20));
        psVar12 = psVar13;
      } while (psVar13 != psVar11 + uVar9);
    }
    FUN_0c67db3c((int)uVar18,(int)((ulonglong)uVar18 >> 0x20),(int)uVar16,uVar5);
    fVar14 = (float)FUN_0c67e49c();
    *(float *)(param_1 + 0x70) = fVar14;
  }
  return fVar14;
}


