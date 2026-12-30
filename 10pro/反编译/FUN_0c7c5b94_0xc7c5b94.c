// FUN_0c7c5b94 @ 0xc7c5b94  (thumb)

void FUN_0c7c5b94(int param_1,undefined4 param_2,int param_3,uint param_4)

{
  undefined4 uVar1;
  float fVar2;
  int *piVar3;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  int *piVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  undefined4 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined1 auStack_70 [8];
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  int iStack_40;
  undefined4 *puStack_3c;
  
  iVar8 = *(int *)(param_1 + 0xa4);
  if (param_3 == 0) {
    FUN_0c7c5b70(3,0x2cc915ac,0x2cc92034,0x6d,0x2cc92034);
  }
  else {
    uVar9 = *(undefined4 *)(iVar8 + 0xb8);
    if (0x47 < param_4) {
      uVar7 = 0;
      iVar6 = iVar8 + 0xac;
      do {
        if (((NAN(*(float *)(param_3 + 0x18))) || (NAN(*(float *)(param_3 + 0x10)))) ||
           (NAN(*(float *)(param_3 + 0x14)))) {
          if (*(int *)(iVar8 + 0xb0) != iVar6) {
            FUN_0c7c5b70(3,0x2cc9205c,0x2cc92034,0x79,0x2cc92088,0x2cc92034);
          }
        }
        else {
          BLE_DISABLE_TIMEOUT(&uStack_68,uVar9);
          uVar1 = FUN_0c67ddfc(*(float *)(param_3 + 0x20) * 100000.0);
          uVar10 = FUN_0c685550(uVar1);
          fVar2 = (float)FUN_0c67e49c((int)uVar10,(int)((ulonglong)uVar10 >> 0x20));
          uVar1 = FUN_0c67ddfc(fVar2 / 100000.0);
          SYSTEM_OPRATION(uVar1,auStack_70,uVar9);
          uVar1 = FUN_0c67ddfc(*(float *)(param_3 + 0x24) * 100000.0);
          uVar10 = FUN_0c685550(uVar1);
          fVar2 = (float)FUN_0c67e49c((int)uVar10,(int)((ulonglong)uVar10 >> 0x20));
          uVar1 = FUN_0c67ddfc(fVar2 / 100000.0);
          SYSTEM_OPRATION(uVar1,auStack_70,uVar9);
          BLE_DISABLE_PROFILE_TIMEOUT(uVar9,extraout_r1,uStack_68,uStack_64,0x2cc92044);
          BLE_DISABLE_PROFILE_TIMEOUT(uVar9,extraout_r1_00,uStack_68,uStack_64,0x2cc92050);
          uVar1 = FUN_0c67ddfc(*(float *)(param_3 + 0x10) * 100000.0);
          uVar10 = FUN_0c685550(uVar1);
          fVar2 = (float)FUN_0c67e49c((int)uVar10,(int)((ulonglong)uVar10 >> 0x20));
          uVar10 = FUN_0c67ddfc(fVar2 / 100000.0);
          uStack_58 = uVar10;
          uVar1 = FUN_0c67ddfc(*(float *)(param_3 + 0x14) * 100000.0);
          uVar10 = FUN_0c685550(uVar1);
          fVar2 = (float)FUN_0c67e49c((int)uVar10,(int)((ulonglong)uVar10 >> 0x20));
          uVar10 = FUN_0c67ddfc(fVar2 / 100000.0);
          uStack_60 = uVar10;
          uVar1 = FUN_0c67ddfc(*(float *)(param_3 + 0x18) * 100000.0);
          uVar10 = FUN_0c685550(uVar1);
          fVar2 = (float)FUN_0c67e49c((int)uVar10,(int)((ulonglong)uVar10 >> 0x20));
          uVar10 = FUN_0c67ddfc(fVar2 / 100000.0);
          iStack_40 = (int)*(float *)(param_3 + 0x20);
          uStack_50 = uVar10;
          uVar1 = FUN_0c67ddfc(*(float *)(param_3 + 0x34) * 100000.0);
          uVar10 = FUN_0c685550(uVar1);
          fVar2 = (float)FUN_0c67e49c((int)uVar10,(int)((ulonglong)uVar10 >> 0x20));
          uVar10 = FUN_0c67ddfc(fVar2 / 100000.0);
          uStack_48._4_4_ = (undefined4)((ulonglong)uVar10 >> 0x20);
          puStack_3c = &uStack_68;
          if ((param_4 / 0x48 - 1 == uVar7) && (*(int *)(iVar8 + 0xa8) != 0)) {
            uStack_48 = uVar10;
            FUN_0c7a21a8(*(undefined4 *)(*(int *)(iVar8 + 0xa4) + 8),
                         *(undefined4 *)(*(int *)(iVar8 + 0xa4) + 0x14),&uStack_60);
            piVar3 = *(int **)(iVar8 + 0xa4);
            piVar4 = (int *)piVar3[1];
            *(int **)(*piVar3 + 4) = piVar4;
            *piVar4 = *piVar3;
            *(int *)(iVar8 + 0xa8) = *(int *)(iVar8 + 0xa8) + -1;
            FUN_0c688864(piVar3,0x30);
            uVar10 = CONCAT44(extraout_r1_02,(undefined4)uStack_48);
          }
          uStack_48._0_4_ = (undefined4)uVar10;
          for (iVar5 = *(int *)(iVar8 + 0xb0); iVar6 != iVar5; iVar5 = *(int *)(iVar5 + 4)) {
            while( true ) {
              uVar11 = FUN_0c7a20a0(*(undefined4 *)(iVar5 + 8),*(undefined4 *)(iVar5 + 0xc),
                                    &uStack_60);
              uVar10 = CONCAT44((int)((ulonglong)uVar11 >> 0x20),(undefined4)uStack_48);
              if ((int)uVar11 == 0) break;
              iVar5 = *(int *)(iVar5 + 4);
              if (iVar6 == iVar5) goto LAB_0c7c5dae;
            }
            FUN_0c7c5b70(3,0x2cc8d518,0x2cc92034,0x8f);
            uVar10 = CONCAT44(extraout_r1_01,(undefined4)uStack_48);
          }
LAB_0c7c5dae:
          uStack_48._0_4_ = (undefined4)uVar10;
          BleTurningOff(uVar9,(int)((ulonglong)uVar10 >> 0x20),uStack_68,uStack_64);
        }
        if (((*(int *)(iVar8 + 0xa8) == 0) && (*(int *)(iVar8 + 0xb4) == 0)) &&
           (*(int *)(iVar8 + 0x14) != 0)) {
          FUN_0c7c5b70(3,0x2cc920a8,0x2cc92034,0x95,0x2cc92088,0x2cc92034);
          uVar7 = *(uint *)(iVar8 + 0x10);
          uVar9 = *(undefined4 *)((*(undefined4 **)(iVar8 + 4))[uVar7 >> 10] + (uVar7 & 0x3ff) * 4);
          *(int *)(iVar8 + 0x14) = *(int *)(iVar8 + 0x14) + -1;
          *(uint *)(iVar8 + 0x10) = uVar7 + 1;
          if (0x7ff < uVar7 + 1) {
            FUN_0c688864(**(undefined4 **)(iVar8 + 4),0x1000);
            *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + 4;
            *(int *)(iVar8 + 0x10) = *(int *)(iVar8 + 0x10) + -0x400;
          }
          iVar8 = FUN_0c2266f8(uVar9);
          if (iVar8 < 0) {
            FUN_0c7c5b70(3,0x2cc917c0,0x2cc92034,0x9a,0x2cc92088,0x2cc92034);
          }
          iVar8 = FUN_0c226788(uVar9,&UNK_0c88631d);
          if (-1 < iVar8) {
            return;
          }
          FUN_0c7c5b70(3,0x2cc917f8,0x2cc92034,0x9f,0x2cc92088,0x2cc92034);
          return;
        }
        uVar7 = uVar7 + 1;
        param_3 = param_3 + 0x48;
      } while (uVar7 < param_4 / 0x48);
    }
  }
  return;
}


