// FUN_0c0f8e50 @ 0xc0f8e50  (thumb)

byte * FUN_0c0f8e50(byte *param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  byte *pbVar4;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  undefined4 extraout_r1_03;
  undefined4 extraout_r1_04;
  byte bVar5;
  undefined4 uVar7;
  uint uVar8;
  int iVar9;
  int unaff_r5;
  int iVar10;
  ulonglong uVar11;
  undefined8 uVar12;
  undefined4 uVar6;
  
  bVar5 = param_1[1];
  if (bVar5 == 0) {
    FUN_0c124180(0x2cb258c8,0x1fa);
    return (byte *)((uint)**(byte **)(unaff_r5 + param_4) << 3);
  }
  param_1[1] = bVar5 - 1;
  pbVar4 = param_1;
  if (bVar5 == 1) {
LAB_0c0f8e6e:
    uVar8 = (uint)*param_1;
    if (uVar8 != 0) {
      bVar2 = false;
LAB_0c0f8e7c:
      uVar8 = uVar8 - 1;
      iVar10 = uVar8 * 4;
      iVar3 = *(int *)(*(int *)(param_1 + 4) + uVar8 * 4);
      bVar5 = 0;
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        uVar6 = getBasePriority();
        bVar5 = (byte)uVar6;
      }
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        setBasePriority(0x80);
      }
      iVar9 = *(int *)(iVar3 + 0xe4) + -1;
      uVar12 = CONCAT44(param_2,iVar9);
      *(int *)(iVar3 + 0xe4) = iVar9;
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        setBasePriority((uint)bVar5);
      }
      if ((iVar9 == 0) && (uVar12 = FUN_0c10ec54(iVar3 + 0xe0,param_2,(uint)bVar5), (int)uVar12 < 0)) {
        FUN_0c130d20(3,0x2cb258e8,0x2ccbf2c4);
        uVar6 = extraout_r1_00;
      }
      else {
        uVar6 = (undefined4)((ulonglong)uVar12 >> 0x20);
        if (0 < (int)uVar12) {
          bVar2 = true;
        }
      }
      iVar3 = *(int *)(*(int *)(param_1 + 4) + iVar10);
      bVar5 = 0;
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        uVar7 = getBasePriority();
        bVar5 = (byte)uVar7;
      }
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        setBasePriority(0x80);
      }
      iVar9 = *(int *)(iVar3 + 0xc4) + -1;
      uVar12 = CONCAT44(uVar6,iVar9);
      *(int *)(iVar3 + 0xc4) = iVar9;
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        setBasePriority((uint)bVar5);
      }
      if ((iVar9 == 0) && (uVar12 = FUN_0c10ec54(iVar3 + 0xc0,uVar6,(uint)bVar5), (int)uVar12 < 0)) {
        FUN_0c130d20(3,0x2cb258e8,0x2ccbf2c4);
        uVar6 = extraout_r1_01;
      }
      else {
        uVar6 = (undefined4)((ulonglong)uVar12 >> 0x20);
        if (0 < (int)uVar12) {
          bVar2 = true;
        }
      }
      iVar3 = *(int *)(*(int *)(param_1 + 4) + iVar10);
      bVar5 = 0;
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        uVar7 = getBasePriority();
        bVar5 = (byte)uVar7;
      }
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        setBasePriority(0x80);
      }
      iVar9 = *(int *)(iVar3 + 0xa4) + -1;
      uVar12 = CONCAT44(uVar6,iVar9);
      *(int *)(iVar3 + 0xa4) = iVar9;
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        setBasePriority((uint)bVar5);
      }
      if ((iVar9 == 0) && (uVar12 = FUN_0c10ec54(iVar3 + 0xa0,uVar6,(uint)bVar5), (int)uVar12 < 0)) {
        FUN_0c130d20(3,0x2cb258e8,0x2ccbf2c4);
        uVar6 = extraout_r1_02;
      }
      else {
        uVar6 = (undefined4)((ulonglong)uVar12 >> 0x20);
        if (0 < (int)uVar12) {
          bVar2 = true;
        }
      }
      iVar3 = *(int *)(*(int *)(param_1 + 4) + iVar10);
      bVar5 = 0;
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        uVar7 = getBasePriority();
        bVar5 = (byte)uVar7;
      }
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        setBasePriority(0x80);
      }
      iVar9 = *(int *)(iVar3 + 0x84) + -1;
      uVar12 = CONCAT44(uVar6,iVar9);
      *(int *)(iVar3 + 0x84) = iVar9;
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        setBasePriority((uint)bVar5);
      }
      if ((iVar9 == 0) && (uVar12 = FUN_0c10ec54(iVar3 + 0x80,uVar6,(uint)bVar5), (int)uVar12 < 0)) {
        FUN_0c130d20(3,0x2cb258e8,0x2ccbf2c4);
        uVar6 = extraout_r1_03;
      }
      else {
        uVar6 = (undefined4)((ulonglong)uVar12 >> 0x20);
        if (0 < (int)uVar12) {
          bVar2 = true;
        }
      }
      iVar3 = *(int *)(*(int *)(param_1 + 4) + iVar10);
      bVar5 = 0;
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        uVar7 = getBasePriority();
        bVar5 = (byte)uVar7;
      }
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        setBasePriority(0x80);
      }
      iVar9 = *(int *)(iVar3 + 100) + -1;
      uVar12 = CONCAT44(uVar6,iVar9);
      *(int *)(iVar3 + 100) = iVar9;
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        setBasePriority((uint)bVar5);
      }
      if ((iVar9 == 0) && (uVar12 = FUN_0c10ec54(iVar3 + 0x60,uVar6,(uint)bVar5), (int)uVar12 < 0)) {
        FUN_0c130d20(3,0x2cb258e8,0x2ccbf2c4);
        uVar6 = extraout_r1_04;
      }
      else {
        uVar6 = (undefined4)((ulonglong)uVar12 >> 0x20);
        if (0 < (int)uVar12) {
          bVar2 = true;
        }
      }
      iVar3 = *(int *)(*(int *)(param_1 + 4) + iVar10);
      bVar5 = 0;
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        uVar7 = getBasePriority();
        bVar5 = (byte)uVar7;
      }
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        setBasePriority(0x80);
      }
      iVar9 = *(int *)(iVar3 + 0x44) + -1;
      *(int *)(iVar3 + 0x44) = iVar9;
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        setBasePriority((uint)bVar5);
      }
      if ((iVar9 == 0) && (iVar9 = FUN_0c10ec54(iVar3 + 0x40,uVar6,(uint)bVar5), iVar9 < 0)) {
        FUN_0c130d20(3,0x2cb258e8,0x2ccbf2c4);
      }
      else if (0 < iVar9) {
        bVar2 = true;
      }
      iVar3 = *(int *)(*(int *)(param_1 + 4) + iVar10);
      bVar5 = 0;
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        uVar6 = getBasePriority();
        bVar5 = (byte)uVar6;
      }
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        setBasePriority(0x80);
      }
      iVar9 = *(int *)(iVar3 + 0x24) + -1;
      *(int *)(iVar3 + 0x24) = iVar9;
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        setBasePriority((uint)bVar5);
      }
      if (iVar9 == 0) goto LAB_0c0f8ffa;
      do {
        if (0 < iVar9) {
          bVar2 = true;
        }
        while( true ) {
          iVar3 = *(int *)(*(int *)(param_1 + 4) + iVar10);
          if (iVar3 != 0) {
            bVar5 = 0;
            bVar1 = (bool)isCurrentModePrivileged();
            if (bVar1) {
              uVar6 = getBasePriority();
              bVar5 = (byte)uVar6;
            }
            bVar1 = (bool)isCurrentModePrivileged();
            if (bVar1) {
              setBasePriority(0x80);
            }
            iVar10 = *(int *)(iVar3 + 4) + -1;
            uVar11 = (ulonglong)CONCAT14(bVar5,iVar10);
            *(int *)(iVar3 + 4) = iVar10;
            bVar1 = (bool)isCurrentModePrivileged();
            if (bVar1) {
              setBasePriority((uint)bVar5);
            }
            if ((iVar10 == 0) && (uVar11 = FUN_0c10ec54(iVar3,(uint)bVar5), (int)uVar11 < 0)) {
              FUN_0c130d20(3,0x2cb258e8,0x2ccbf2c4);
              param_2 = extraout_r1;
            }
            else {
              param_2 = (undefined4)(uVar11 >> 0x20);
              if (0 < (int)uVar11) {
                bVar2 = true;
              }
            }
            if (uVar8 != 0) goto LAB_0c0f8e7c;
            if (bVar2) goto LAB_0c0f8e6e;
            if (0 < (int)(*param_1 - 1)) {
              iVar3 = (*param_1 - 1) * 4;
              do {
                aod_alarm_cb(*(undefined4 *)(*(int *)(param_1 + 4) + iVar3));
                iVar3 = iVar3 + -4;
              } while (iVar3 != 0);
            }
            goto LAB_0c0f8fe0;
          }
          iVar3 = FUN_0c124180(0x2cb258c8,0x38a);
LAB_0c0f8ffa:
          iVar9 = FUN_0c10ec54(iVar3 + 0x20);
          if (-1 < iVar9) break;
          FUN_0c130d20(3,0x2cb258e8,0x2ccbf2c4);
        }
      } while( true );
    }
LAB_0c0f8fe0:
    pbVar4 = *(byte **)(param_1 + 4);
    if (pbVar4 != param_1 + 8) {
      pbVar4 = (byte *)aod_alarm_cb();
    }
  }
  return pbVar4;
}


