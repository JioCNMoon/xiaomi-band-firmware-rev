//  @ 0xc355eb8  (thumb)

ulonglong FUN_0c355eb8(uint param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  undefined4 uVar9;
  undefined4 *puVar10;
  int *piVar11;
  uint uVar12;
  uint *puVar13;
  uint *puVar14;
  uint *puVar15;
  uint uVar16;
  ulonglong uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  int in_stack_00000000;
  undefined4 *in_stack_00000004;
  uint in_stack_00000008;
  int *piStack_50;
  uint *puStack_4c;
  undefined8 uStack_48;
  
  uStack_48 = 0;
  if (in_stack_00000000 < 1) {
    uVar5 = 0x2c70a216;
  }
  else {
    piVar11 = (int *)*in_stack_00000004;
    uVar12 = in_stack_00000004[1];
    iVar1 = func_0x0c35c476(param_1,&UNK_0c3561dc,piVar11);
    if (iVar1 != 0) {
      iVar1 = func_0x0c35cd8c(param_1,&uStack_48,in_stack_00000004[2],in_stack_00000004[3]);
      if (iVar1 == 0) {
        return 0x600000000;
      }
      uVar18 = func_0x0c14dd54(param_1,uRam200d59b8);
      puVar15 = (uint *)((ulonglong)uVar18 >> 0x20);
      piVar2 = (int *)uVar18;
      if (puVar15 != (uint *)0x6) {
        uVar19 = func_0x0c14bbb4(param_1);
        uVar6 = (undefined4)((ulonglong)uVar19 >> 0x20);
        uVar18 = func_0x0c1520f8(param_1,uVar6,(int)uVar19,uVar6,0x2c74941b);
        puVar14 = (uint *)((ulonglong)uVar18 >> 0x20);
        uVar5 = (undefined4)uVar18;
        if (puVar14 != (uint *)0x3) goto LAB_0c355f8e;
        func_0x0c35e5e0(3,0x2c6aaf8d,0x2c70a223,0xb0,0x2c70a2bb,0x2c70a25d,0x2c5e8ede,0x2c70a236);
        uVar7 = 0xb0;
        while( true ) {
          while( true ) {
            uVar18 = func_0x0c064b8a(0x2c70a15d,uVar7,0);
LAB_0c355f8e:
            uVar7 = (undefined4)((ulonglong)uVar18 >> 0x20);
            uVar18 = func_0x0c1520f8(param_1,uVar7,(int)uVar18,uVar7,0x2c75d64d);
            iVar1 = (int)((ulonglong)uVar18 >> 0x20);
            if (iVar1 != 3) break;
            func_0x0c35e5e0(3,0x2c6aaf8d,0x2c70a223,0xb2,0x2c70a2f5,0x2c70a25d,0x2c5e8ede,0x2c70a2ce
                           );
            uVar7 = 0xb2;
          }
          piStack_50 = piVar2;
          puStack_4c = puVar15;
          uVar17 = func_0x0c15e46c(param_1,iVar1,(int)uVar18,iVar1,0,3,1,&piStack_50);
          iVar8 = (int)(uVar17 >> 0x20);
          piVar3 = (int *)uVar17;
          func_0x0c35baf8(param_1,iVar8,piVar2,puVar15);
          func_0x0c35baf8(param_1,extraout_r1,(int)uVar18,iVar1);
          func_0x0c35baf8(param_1,extraout_r1_00,uVar5,puVar14);
          func_0x0c35baf8(param_1,extraout_r1_01,(int)uVar19,uVar6);
          if (iVar8 == 6) {
            func_0x0c35baf8(param_1,extraout_r1_02,piVar3,6);
            return 0x600000000;
          }
          uVar16 = in_stack_00000000 - 2;
          if (in_stack_00000000 == 1) {
            uVar16 = 0;
          }
          uVar18 = func_0x0c07110c(1,(uVar16 + 0x11) * 8);
          puVar14 = (uint *)uVar18;
          if (puVar14 == (uint *)0x0) break;
          puVar15 = puVar14 + 2;
          *puVar14 = param_1;
          uVar7 = func_0x0c360960(param_1);
          iVar1 = func_0x0c09993c(uVar7,puVar15);
          if (iVar1 == 0) {
            puVar14[0x1a] = 0;
            puVar14[0x1b] = 0;
            puVar14[0x18] = in_stack_00000008;
            puVar14[2] = (uint)puVar14;
            if (0xfffffff4ffffffff < uVar17) {
              *piVar3 = *piVar3 + 1;
            }
            *(ulonglong *)(puVar14 + 0x1c) = uVar17;
            if (0xfffffff4 < uVar12) {
              *piVar11 = *piVar11 + 1;
            }
            puVar14[0x1e] = (uint)piVar11;
            puVar14[0x1f] = uVar12;
            puVar14[0x20] = uVar16;
            puVar14[0x19] = 0;
            puVar10 = in_stack_00000004 + 2;
            puVar13 = puVar14 + 0x20;
            while (puVar13 != puVar14 + 0x20 + (uVar16 + 0x11) * 2 + -0x22) {
              piVar4 = (int *)puVar10[2];
              param_1 = puVar10[3];
              if (0xfffffff4 < param_1) {
                *piVar4 = *piVar4 + 1;
              }
              puVar13[2] = (uint)piVar4;
              puVar13[3] = param_1;
              puVar10 = puVar10 + 2;
              puVar13 = puVar13 + 2;
            }
            uVar7 = (undefined4)uStack_48;
            uVar9 = uStack_48._4_4_;
            if (in_stack_00000008 == 0) {
              uVar7 = 0;
              uVar9 = 0;
            }
            iVar1 = func_0x0c099a74(puVar15,&UNK_0c3d5d15,(undefined4)uStack_48,uStack_48._4_4_,
                                    uVar7,uVar9);
            if (iVar1 == 0) {
              if (iVar8 != -1) {
                return uVar17;
              }
              piVar3[10] = (int)puVar14;
              return uVar17;
            }
            func_0x0c35e5e0(3,0x2c6aaf8d,0x2c70a223,0xd9,0x2c70a39a,0x2c70a25d,0x2c5e8ede,0x2c70a34c
                           );
            uVar7 = 0xd9;
          }
          else {
            func_0x0c35e5e0(3,0x2c6aaf8d,0x2c70a223,0xcd,0x2c70a339,0x2c70a25d,0x2c5e8ede,0x2c70a308
                           );
            uVar7 = 0xcd;
          }
        }
        func_0x0c35baf8(param_1,(int)((ulonglong)uVar18 >> 0x20),piVar3,iVar8);
        return 0x100000000;
      }
      return CONCAT44(6,piVar2);
    }
    uVar5 = 0x2c663784;
  }
  uVar17 = func_0x0c14d222(param_1,uVar5);
  return uVar17;
}


