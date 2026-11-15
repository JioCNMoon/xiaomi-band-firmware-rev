// raltime_refresh_cb @ 0xc16a258  (thumb)

undefined8
raltime_refresh_cb(int param_1,undefined4 param_2,undefined4 param_3,int param_4,int param_5,
                  int param_6,byte param_7)

{
  undefined4 extraout_r1;
  undefined4 uVar1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  uint extraout_r1_02;
  int iVar2;
  uint extraout_r1_03;
  undefined4 extraout_r1_04;
  uint extraout_r1_05;
  uint uVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  undefined4 *puVar7;
  uint uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined1 auStack_40 [28];
  
  uVar3 = (uint)param_7;
  FUN_0c14e910(param_1,auStack_40,0);
  FUN_0c14e63a(auStack_40,0x28);
  if (uVar3 - 2 < 2) {
    FUN_0c14e6e8(auStack_40,0x2c663404);
  }
  FUN_0c14e6e8(auStack_40,0x2c77a2e0);
  if ((uVar3 & 0xfd) == 1) {
    FUN_0c14e63a(auStack_40,0x2a);
  }
  FUN_0c14e6e8(auStack_40,0x2c66340b);
  param_5 = param_5 + -1;
  uVar1 = extraout_r1;
  puVar7 = (undefined4 *)(param_6 + -8);
  for (iVar5 = 0; iVar5 < param_5; iVar5 = iVar5 + 1) {
    if (iVar5 != 0) {
      FUN_0c14e63a(auStack_40,0x2c);
      uVar1 = extraout_r1_01;
    }
    uVar9 = FUN_0c14e7ae(auStack_40,uVar1,puVar7[2],puVar7[3]);
    uVar1 = (undefined4)((ulonglong)uVar9 >> 0x20);
    if ((int)uVar9 != 0) goto LAB_0c16a32e;
    puVar7 = puVar7 + 2;
  }
  FUN_0c14e6e8(auStack_40,0x2c663417);
  if ((param_5 < 0) ||
     (puVar7 = (undefined4 *)(param_6 + param_5 * 8),
     iVar5 = FUN_0c14e7ae(auStack_40,extraout_r1_00,*puVar7,puVar7[1]), iVar5 == 0)) {
    FUN_0c14e6e8(auStack_40,0x2c66341d);
    uVar9 = FUN_0c14efb0(auStack_40);
    iVar5 = (int)((ulonglong)uVar9 >> 0x20);
    if (iVar5 == 6) {
      uVar10 = 0x300000000;
      uVar8 = 6;
    }
    else {
      iVar4 = iVar5;
      uVar10 = render_item_view(param_1,iVar5,*(undefined4 *)(param_1 + 200),
                                *(undefined4 *)(param_1 + 0xcc),uVar9,3,0xffffffff);
      iVar2 = (int)((ulonglong)uVar10 >> 0x20);
      FUN_0c14c0d0(param_1,iVar2,(int)uVar9,iVar5);
      uVar8 = extraout_r1_03;
      if (iVar2 != 6) {
        if (param_4 == 3) {
          return uVar10;
        }
        uVar9 = FUN_0c14ec14(param_1,extraout_r1_03,param_3,param_4,0x3d,iVar4,param_3,param_4,0);
        uVar8 = (uint)((ulonglong)uVar9 >> 0x20);
        if (uVar8 != 6) {
          if (uVar8 != 0xffffffff) {
            FUN_0c14c0d0(param_1,uVar8,(int)uVar9,uVar8);
            uVar9 = go_to_tips_confirm_ecb(param_1,extraout_r1_04,param_3,param_4);
            uVar8 = (uint)((ulonglong)uVar9 >> 0x20);
            if ((int)uVar9 == 0) goto LAB_0c16a3ee;
            uVar3 = (uint)*(ushort *)(uVar3 * 2 + 0x2c6618a2);
            iVar4 = *(int *)((int)uVar9 + 0x30);
            iVar5 = iVar4 + uVar3 * 8;
            uVar8 = *(uint *)(iVar5 + 4);
            piVar6 = *(int **)(iVar4 + uVar3 * 8);
            uVar9 = CONCAT44(iVar5,piVar6);
            if (0xfffffff4 < uVar8) {
              *piVar6 = *piVar6 + 1;
              uVar9 = CONCAT44(iVar5,piVar6);
            }
          }
          uVar11 = FUN_0c14d484(param_1,(int)((ulonglong)uVar9 >> 0x20),(int)uVar10,iVar2,(int)uVar9
                                ,uVar8,1);
          FUN_0c14c0d0(param_1,(int)((ulonglong)uVar11 >> 0x20),(int)uVar9,uVar8);
          uVar8 = extraout_r1_05;
          if (-1 < (int)uVar11) {
            return uVar10;
          }
        }
      }
    }
  }
  else {
LAB_0c16a32e:
    FUN_0c14b038(auStack_40);
    uVar10 = 0x300000000;
    uVar8 = extraout_r1_02;
  }
LAB_0c16a3ee:
  FUN_0c14c0d0(param_1,uVar8,(int)uVar10,(int)((ulonglong)uVar10 >> 0x20));
  return 0x600000000;
}


