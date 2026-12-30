// FUN_0c3ea628 @ 0xc3ea628  (thumb)

void FUN_0c3ea628(int param_1,int param_2,undefined4 param_3,undefined8 *param_4)

{
  uint uVar1;
  uint uVar2;
  undefined4 extraout_r1;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  uint uStack_80;
  int iStack_7c;
  int iStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  uint uStack_58;
  int iStack_54;
  undefined1 uStack_50;
  undefined1 uStack_4f;
  undefined2 uStack_4e;
  undefined2 uStack_4c;
  undefined2 uStack_4a;
  undefined2 uStack_48;
  undefined4 uStack_46;
  
  if (param_2 == 0x2ccf2e2c) {
    *(undefined4 *)(param_1 + 0x40) = *(undefined4 *)(param_4 + 1);
    *(undefined4 *)(param_1 + 0x44) = *(undefined4 *)((int)param_4 + 0xc);
    *(undefined4 *)(param_1 + 0x48) = *(undefined4 *)(param_4 + 2);
    uVar4 = *(undefined4 *)((int)param_4 + 4);
    *(undefined4 *)(param_1 + 0x28) = *(undefined4 *)param_4;
    *(undefined4 *)(param_1 + 0x2c) = uVar4;
    if ((int)((uint)(*(float *)(param_4 + 2) < 8.5) << 0x1f) < 0) {
      fVar8 = *(float *)((int)param_4 + 0xc);
      fVar7 = *(float *)(param_4 + 1);
      fVar6 = (float)FUN_0c6844d4(fVar7 / SQRT(fVar8 * fVar8 + fVar7 * fVar7));
      uVar9 = FUN_0c67ddfc(fVar6 * 180.0);
      _fusion_center_update_image((int)uVar9,(int)((ulonglong)uVar9 >> 0x20),0x4d12d84a,0x400921fb);
      fVar6 = (float)FUN_0c67e49c();
      if (fVar8 == 0.0 || fVar8 < 0.0 != NAN(fVar8)) {
        if (fVar7 == 0.0 || fVar7 < 0.0 != NAN(fVar7)) {
          fVar6 = -fVar6;
        }
        else {
          fVar6 = 360.0 - fVar6;
        }
        *(float *)(param_1 + 0x58) = fVar6;
      }
      else {
        *(float *)(param_1 + 0x58) = fVar6 + 180.0;
      }
    }
    *(float *)(param_1 + 0x5c) =
         SQRT(*(float *)((int)param_4 + 0xc) * *(float *)((int)param_4 + 0xc) +
              *(float *)(param_4 + 1) * *(float *)(param_4 + 1));
    return;
  }
  if (param_2 == 0x2ccf2efc) {
    *(undefined4 *)(param_1 + 0x4c) = *(undefined4 *)(param_4 + 1);
    *(undefined4 *)(param_1 + 0x50) = *(undefined4 *)((int)param_4 + 0xc);
    *(undefined4 *)(param_1 + 0x54) = *(undefined4 *)(param_4 + 2);
    uVar4 = *(undefined4 *)((int)param_4 + 4);
    *(undefined4 *)(param_1 + 0x30) = *(undefined4 *)param_4;
    *(undefined4 *)(param_1 + 0x34) = uVar4;
    return;
  }
  if (param_2 == 0x2ccf2f54) {
    uStack_90 = *(undefined4 *)(param_4 + 2);
    uStack_98 = *(undefined4 *)(param_4 + 1);
    uStack_94 = *(undefined4 *)((int)param_4 + 0xc);
    uStack_ac = 0;
    uStack_a8 = 0;
    uStack_6c = 0;
    uStack_68 = 0;
    uStack_64 = 0;
    uStack_60 = 0;
    uStack_a0 = 0;
    uStack_9c = 0;
    uStack_88 = 0;
    uStack_84 = 0;
    uStack_70 = 0;
    uStack_a4 = 0;
    uStack_8c = 0;
    uStack_5c = 0;
    uVar4 = *(undefined4 *)((int)param_4 + 4);
    *(undefined4 *)(param_1 + 0x38) = *(undefined4 *)param_4;
    *(undefined4 *)(param_1 + 0x3c) = uVar4;
    if (((*(float *)(param_1 + 0x40) == 0.0) && (*(float *)(param_1 + 0x44) == 0.0)) &&
       (*(float *)(param_1 + 0x48) == 0.0)) {
      *(undefined4 *)(param_1 + 0x40) = 0;
      *(undefined4 *)(param_1 + 0x44) = 0;
      *(undefined4 *)(param_1 + 0x48) = 0x411ccccd;
    }
    FUN_0c6e9268(param_1 + 0x40,uStack_94,*(undefined4 *)param_4,*(undefined4 *)((int)param_4 + 4),3
                );
    FUN_0c6e9394(param_1 + 0x4c,extraout_r1,*(undefined4 *)param_4,*(undefined4 *)((int)param_4 + 4)
                 ,3);
    FUN_0c6e93fc(&uStack_98,&uStack_8c,&uStack_70,&uStack_ac,*param_4,&uStack_ac);
    FUN_0c6e9ce4(&uStack_a4,&uStack_a8);
    uStack_58 = 0;
    iStack_54 = 0;
    uStack_50 = 0;
    uStack_4f = 0;
    uStack_4e = 0;
    uStack_4c = 0;
    uStack_4a = 0;
    FUN_0c141fe0(0,&uStack_58);
    uVar2 = CONCAT22(uStack_4e,CONCAT11(uStack_4f,uStack_50)) / 1000000;
    uVar1 = uStack_58 * 0x7d;
    iVar3 = iStack_54 +
            ((((iStack_54 << 5 | uStack_58 >> 0x1b) - iStack_54) -
             (uint)(uStack_58 * 0x20 < uStack_58)) * 4 | uStack_58 * 0x1f >> 0x1e) +
            (uint)CARRY4(uStack_58 * 0x7c,uStack_58);
    uVar5 = uStack_58 * 1000;
    FUN_0c67ddfc(uStack_90);
    FUN_0c67ddfc(uStack_94);
    FUN_0c67ddfc(uStack_98);
    FUN_0c67e758(*(undefined4 *)(param_1 + 0x38),*(undefined4 *)(param_1 + 0x3c),1000,0);
    FUN_0c67ddfc(*(undefined4 *)(param_1 + 0x54));
    FUN_0c67ddfc(*(undefined4 *)(param_1 + 0x50));
    FUN_0c67ddfc(*(undefined4 *)(param_1 + 0x4c));
    FUN_0c67e758(*(undefined4 *)(param_1 + 0x30),*(undefined4 *)(param_1 + 0x34),1000,0);
    FUN_0c67ddfc(*(undefined4 *)(param_1 + 0x48));
    uVar9 = FUN_0c67ddfc(*(undefined4 *)(param_1 + 0x44));
    uVar10 = FUN_0c67ddfc(*(undefined4 *)(param_1 + 0x40));
    uVar11 = FUN_0c67e758(*(undefined4 *)(param_1 + 0x28),*(undefined4 *)(param_1 + 0x2c),1000,0);
    uVar12 = CONCAT44((iVar3 * 8 | uVar1 >> 0x1d) + ((int)uVar2 >> 0x1f) + (uint)CARRY4(uVar5,uVar2)
                      ,uVar5 + uVar2);
    LE_Set_Resolvable_Private_Address_Timeout(param_1,0,0x2cb81020);
    func_0x0c4c8980(&uStack_58,0,0x2e);
    uStack_46 = *(undefined4 *)(param_1 + 0x5c);
    uVar4 = *(undefined4 *)(param_1 + 0x58);
    uStack_50 = (undefined1)uStack_a8;
    uStack_80 = 0;
    iStack_7c = 0;
    iStack_78 = 0;
    uStack_74 = 0;
    uStack_4a = (undefined2)uVar4;
    uStack_48 = (undefined2)((uint)uVar4 >> 0x10);
    uStack_4e = (undefined2)uStack_a4;
    uStack_4c = (undefined2)((uint)uStack_a4 >> 0x10);
    FUN_0c141fe0(0,&uStack_80,uVar4,uStack_a4,uVar12,uVar11,uVar10,uVar9);
    iVar3 = iStack_7c +
            ((((iStack_7c << 5 | uStack_80 >> 0x1b) - iStack_7c) -
             (uint)(uStack_80 * 0x20 < uStack_80)) * 0x200 | uStack_80 * 0x1f >> 0x17) +
            (uint)CARRY4(uStack_80 * 0x3e00,uStack_80);
    uVar1 = iStack_78 / 1000;
    uStack_58 = uStack_80 * 1000000 + uVar1;
    iStack_54 = iStack_7c +
                (((iVar3 * 0x40 | uStack_80 * 0x3e01 >> 0x1a) - iVar3) -
                (uint)(uStack_80 * 0xf8040 < uStack_80 * 0x3e01)) +
                (uint)CARRY4(uStack_80 * 999999,uStack_80) +
                ((int)uVar1 >> 0x1f) + (uint)CARRY4(uStack_80 * 1000000,uVar1);
    FUN_0c2297a0(*(undefined4 *)(param_1 + 0x24),&uStack_58,uRam2ccdb8ec);
    return;
  }
  return;
}


