// start_boot_loader_lowbattery @ 0xc1753cc  (thumb)

longlong start_boot_loader_lowbattery
                   (int param_1,undefined4 param_2,undefined4 param_3,int param_4,undefined4 param_5
                   ,undefined4 *param_6)

{
  undefined8 *puVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined4 extraout_r1;
  uint uVar7;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  undefined4 extraout_r1_03;
  undefined4 uVar8;
  int iVar9;
  longlong lVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  longlong lVar16;
  undefined4 *puVar17;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  int iStack_48;
  int iStack_44;
  undefined4 uStack_40;
  int iStack_3c;
  undefined8 uStack_38;
  
  if (param_4 != -1) {
    lVar10 = func_0x0c14d2cc();
    return lVar10;
  }
  uVar11 = func_0x0c156764(param_1,param_2,*param_6,param_6[1]);
  iVar3 = (int)((ulonglong)uVar11 >> 0x20);
  if (iVar3 == 6) {
    iVar9 = 3;
    uVar12 = 0x300000000;
    uVar13 = 0x300000000;
    uVar14 = 0x300000000;
    lVar10 = 0x600000000;
  }
  else {
    uVar8 = *(undefined4 *)(param_1 + 0x54);
    uVar12 = func_0x0c16ca1c(param_1,iVar3,param_3,0xffffffff,*(undefined4 *)(param_1 + 0x50),uVar8)
    ;
    iVar4 = (int)((ulonglong)uVar12 >> 0x20);
    if (iVar4 == 6) {
      iVar9 = 3;
      uVar13 = 0x300000000;
      uVar14 = 0x300000000;
      lVar10 = 0x600000000;
    }
    else {
      uVar13 = func_0x0c14ec14(param_1,iVar4,param_3,0xffffffff,0x6f,uVar8,param_3,0xffffffff,0);
      uVar8 = (undefined4)((ulonglong)uVar13 >> 0x20);
      uVar14 = func_0x0c156776(param_1,uVar8,(int)uVar13,uVar8);
      iVar5 = (int)((ulonglong)uVar14 >> 0x20);
      uVar8 = (undefined4)uVar14;
      if (iVar5 == 6) {
        iVar9 = 3;
        uVar13 = 0x300000000;
        lVar10 = 0x600000000;
      }
      else {
        puVar17 = &uStack_40;
        uStack_40 = param_3;
        iStack_3c = param_4;
        uStack_38 = uVar14;
        uVar13 = func_0x0c15e66c(param_1,iVar5,(int)uVar12,iVar4,2,puVar17);
        uVar6 = (uint)((ulonglong)uVar13 >> 0x20);
        uVar2 = uVar6;
        if (uVar6 != 6) {
          uVar15 = func_0x0c14ec14(param_1,uVar6,param_3,0xffffffff,0x57,puVar17,param_3,0xffffffff,
                                   0);
          uVar15 = func_0x0c152a20(param_1,&iStack_48,(int)uVar15,(int)((ulonglong)uVar15 >> 0x20));
          uVar2 = (uint)((ulonglong)uVar15 >> 0x20);
          if ((int)uVar15 == 0) {
            if (iStack_44 == iStack_48 >> 0x1f) {
              iVar9 = 0;
            }
            else {
              uVar15 = func_0x0c48607c();
              uVar7 = (uint)((ulonglong)uVar15 >> 0x20);
              iStack_48 = (int)uVar15;
              uVar2 = uVar7 & 0x7fffffff;
              iStack_44 = (0x7ff00000 - uVar2) - (uint)(iStack_48 != 0);
              if (uVar2 < 0x7ff00000 || 0x7ff00000 - uVar2 < (uint)(iStack_48 == 0)) {
                iVar9 = uVar7 + 0x8007fff4;
              }
              else {
                iVar9 = -0xc;
                iStack_48 = 0;
              }
            }
            uVar15 = func_0x0c14ac8a(param_1,iStack_44,(int)uVar13,uVar6,0x57,puVar17,iStack_48,
                                     iVar9);
            uVar2 = (uint)((ulonglong)uVar15 >> 0x20);
            if (-1 < (int)uVar15) {
              lVar16 = func_0x0c14dd54(param_1,0x27);
              iVar9 = (int)((ulonglong)lVar16 >> 0x20);
              lVar10 = lVar16;
              if (iVar9 != 6) {
                uVar15 = func_0x0c14da68(param_1,0x20);
                lVar10 = CONCAT44((int)((ulonglong)uVar15 >> 0x20),(int)lVar16);
                puVar1 = (undefined8 *)uVar15;
                if (puVar1 != (undefined8 *)0x0) {
                  *puVar1 = uVar13;
                  puVar1[1] = uVar11;
                  uVar2 = on_reminder_create(uVar8,0x67,0);
                  *(uint *)(puVar1 + 2) = ~uVar2 >> 0x1f;
                  uVar11 = on_reminder_create(uVar8,0x75,0);
                  *(uint *)((int)puVar1 + 0x14) = ~(uint)uVar11 >> 0x1f;
                  *(undefined4 *)(puVar1 + 3) = 0;
                  if (iVar9 == -1) {
                    *(undefined8 **)((int)lVar16 + 0x28) = puVar1;
                  }
                  func_0x0c14c0d0(param_1,(int)((ulonglong)uVar11 >> 0x20),(int)uVar12,iVar4);
                  func_0x0c14c0d0(param_1,extraout_r1,uVar8,iVar5);
                  return lVar16;
                }
              }
              goto LAB_0c175582;
            }
          }
        }
        lVar10 = (ulonglong)uVar2 << 0x20;
        iVar9 = 3;
      }
    }
  }
LAB_0c175582:
  uStack_4c = (undefined4)((ulonglong)uVar14 >> 0x20);
  uStack_50 = (undefined4)uVar13;
  func_0x0c14c0d0(param_1,(int)((ulonglong)lVar10 >> 0x20),(int)uVar11,iVar3);
  func_0x0c14c0d0(param_1,extraout_r1_00,(int)uVar12,(int)((ulonglong)uVar12 >> 0x20));
  func_0x0c14c0d0(param_1,extraout_r1_01,(int)uVar14,uStack_4c);
  func_0x0c14c0d0(param_1,extraout_r1_02,uStack_50,(int)((ulonglong)uVar13 >> 0x20));
  func_0x0c14c0d0(param_1,extraout_r1_03,(int)lVar10,iVar9);
  return 0x600000000;
}


