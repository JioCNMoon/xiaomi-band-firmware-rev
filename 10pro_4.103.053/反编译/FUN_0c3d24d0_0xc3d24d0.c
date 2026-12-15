// FUN_0c3d24d0 @ 0xc3d24d0  (thumb)

undefined4 * FUN_0c3d24d0(undefined4 param_1)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  int extraout_r1_03;
  uint uVar11;
  uint *puVar12;
  uint uVar13;
  byte *pbVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined4 *in_stack_00000000;
  undefined4 uStack_70;
  uint uStack_6c;
  undefined8 uStack_68;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  
  FUN_0c3d2148(1,0x2cc16bf4,0x2cc16bd4,0xb7);
  uVar5 = FUN_0c3a09f4(param_1);
  puVar6 = (undefined4 *)FUN_0c3a05f8(8,0x3a);
  FUN_0c3a0270(&uStack_70,uVar5);
  *puVar6 = uStack_70;
  puVar6[1] = uStack_6c;
  if (in_stack_00000000 == (undefined4 *)0x0) {
    FUN_0c3d2124(3,0x2cc16c24,0x2cc16bd4,0xbd);
    return puVar6;
  }
  iVar7 = FUN_0c3d216c(uVar5,extraout_r1,*in_stack_00000000,in_stack_00000000[1]);
  if (iVar7 == 0) {
    FUN_0c3d2124(3,0x2cc16c68,0x2cc16bd4,0xc2);
    return puVar6;
  }
  uStack_60 = uRam2cda64e8;
  uStack_5c = uRam2cda64ec;
  uStack_58 = uRam2cda64f0;
  uStack_54 = uRam2cda64f4;
  uStack_50 = uRam2cda64f8;
  uStack_4c = uRam2cda64fc;
  uStack_48 = uRam2cda6500;
  uStack_44 = uRam2cda6504;
  uStack_40 = uRam2cda6508;
  uStack_3c = uRam2cda650c;
  uStack_38 = uRam2cda6510;
  uStack_34 = uRam2cda6514;
  pbVar14 = (byte *)0x200d5c70;
  do {
    FUN_0c3a0228(&uStack_70,uVar5,*in_stack_00000000,in_stack_00000000[1],
                 *(undefined4 *)(pbVar14 + -4));
    uVar1 = uStack_6c;
    uVar9 = uStack_70;
    uVar13 = (uint)*pbVar14;
    if (uVar13 == 1) {
      uStack_68 = 0;
      FUN_0c3a01b0(uVar5,extraout_r1_01,uStack_70,uStack_6c,&uStack_68);
      uVar15 = CONCAT44(extraout_r1_02,uStack_34);
      uStack_50 = (undefined4)uStack_68;
      uStack_4c = uStack_68._4_4_;
      uVar10 = uStack_48;
      uVar2 = uStack_44;
      uVar3 = uStack_40;
      uVar4 = uStack_3c;
    }
    else if (uVar13 == 2) {
      uVar15 = FUN_0c3a01e0(uVar5,&uStack_68,uStack_70,uStack_6c);
      uStack_38 = (undefined4)uStack_68;
      uVar10 = uStack_48;
      uVar2 = uStack_44;
      uVar3 = uStack_40;
      uVar4 = uStack_3c;
    }
    else if (uVar13 == 0) {
      uVar11 = uStack_6c;
      uVar8 = FUN_0c3a01d0(uVar5,extraout_r1_01,uStack_70);
      uVar16 = func_0x0c597140(*(undefined4 *)(pbVar14 + -4),0x2cc3c42c);
      uVar15 = CONCAT44((int)((ulonglong)uVar16 >> 0x20),uStack_34);
      uVar10 = uVar8;
      uVar2 = uStack_44;
      uVar3 = uStack_40;
      uVar4 = uStack_3c;
      if ((int)uVar16 != 0) {
        uVar16 = func_0x0c597140(*(undefined4 *)(pbVar14 + -4),0x2cc16b80);
        uVar15 = CONCAT44((int)((ulonglong)uVar16 >> 0x20),uStack_34);
        uVar10 = uStack_48;
        uVar2 = uVar8;
        uVar3 = uStack_40;
        uVar4 = uStack_3c;
        if ((int)uVar16 != 0) {
          uVar16 = func_0x0c597140(*(undefined4 *)(pbVar14 + -4),0x2cc16b88);
          uVar15 = CONCAT44((int)((ulonglong)uVar16 >> 0x20),uStack_34);
          uVar10 = uStack_48;
          uVar2 = uStack_44;
          uVar3 = uVar8;
          uVar4 = uStack_3c;
          if ((int)uVar16 != 0) {
            uVar16 = func_0x0c597140(*(undefined4 *)(pbVar14 + -4),0x2cc16e2c);
            uVar15 = CONCAT44((int)((ulonglong)uVar16 >> 0x20),uStack_34);
            uVar10 = uStack_48;
            uVar2 = uStack_44;
            uVar3 = uStack_40;
            uVar4 = uVar8;
            if ((int)uVar16 != 0) {
              FUN_0ca3dfe4(0x2cc16b94,0xdb);
              puVar12 = (uint *)in_stack_00000000[0xf];
              *puVar12 = uVar13;
              puVar12[1] = uVar11;
              puVar12[2] = 0;
              uRam0000004c = *(undefined4 *)(extraout_r1_03 + 0x38);
              uRam0000000d = uRam2cda6518;
              uRam00000011 = uRam2cda651c;
              uRam00000015 = uRam2cda6520;
              uRam00000019 = uRam2cda6524;
              uRam0000001d = uRam2cda6528;
              uRam00000021 = uRam2cda652c;
              uRam00000025 = uRam2cda6530;
              uRam00000029 = uRam2cda6534;
              puRam0000002d = puRam2cda6538;
              uRam00000031 = uRam2cda653c;
              uRam00000035 = uRam2cda6540;
              uRam00000039 = uRam2cda6544;
              return puRam2cda6538;
            }
          }
        }
      }
    }
    else {
      FUN_0c3d2124(3,0x2cc16960,0x2cc16bd4,0xe7,uVar13);
      uVar15 = CONCAT44(extraout_r1_00,uStack_34);
      uVar10 = uStack_48;
      uVar2 = uStack_44;
      uVar3 = uStack_40;
      uVar4 = uStack_3c;
    }
    uStack_3c = uVar4;
    uStack_40 = uVar3;
    uStack_44 = uVar2;
    uStack_48 = uVar10;
    uStack_34 = (undefined4)uVar15;
    FUN_0c3a0250(uVar5,(int)((ulonglong)uVar15 >> 0x20),uVar9,uVar1);
    pbVar14 = pbVar14 + 8;
  } while (pbVar14 != (byte *)0x200d5ca0);
  uVar9 = FUN_0c3d2714(&uStack_60);
  uVar10 = FUN_0ca57fd4();
  FUN_0c3d2738(&uStack_60,uVar10);
  FUN_0c3a0170(&uStack_70,uVar5,uVar10,uVar9,1);
  FUN_0ca57f88(uVar10);
  *puVar6 = uStack_70;
  puVar6[1] = uStack_6c;
  return puVar6;
}


