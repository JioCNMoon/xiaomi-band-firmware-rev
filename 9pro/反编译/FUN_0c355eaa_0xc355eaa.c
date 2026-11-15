//  @ 0xc355eaa  (thumb)

ulonglong FUN_0c355eaa(uint param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  undefined4 *puVar8;
  int *piVar9;
  uint uVar10;
  uint *puVar11;
  uint *puVar12;
  uint *puVar13;
  uint uVar14;
  ulonglong uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  int in_stack_00000000;
  undefined4 *in_stack_00000004;
  uint in_stack_00000008;
  undefined8 uStack_48;
  
  uStack_48 = 0;
  if (in_stack_00000000 < 1) {
    uVar4 = 0x2c70a216;
  }
  else {
    piVar9 = (int *)*in_stack_00000004;
    uVar10 = in_stack_00000004[1];
    iVar1 = func_0x0c35c476(param_1,&UNK_0c3561dc,piVar9);
    if (iVar1 != 0) {
      iVar1 = func_0x0c35cd8c(param_1,&uStack_48,in_stack_00000004[2],in_stack_00000004[3]);
      if (iVar1 == 0) {
        return 0x600000000;
      }
      uVar16 = func_0x0c14dd54(param_1,uRam200d59b8);
      puVar13 = (uint *)((ulonglong)uVar16 >> 0x20);
      if (puVar13 != (uint *)0x6) {
        uVar17 = func_0x0c14bbb4(param_1);
        uVar5 = (undefined4)((ulonglong)uVar17 >> 0x20);
        uVar18 = func_0x0c1520f8(param_1,uVar5,(int)uVar17,uVar5);
        puVar12 = (uint *)((ulonglong)uVar18 >> 0x20);
        uVar4 = (undefined4)uVar18;
        if (puVar12 != (uint *)0x3) goto LAB_0c355f8e;
        func_0x0c35e5e0(3,0x2c6aaf8d,0x2c70a223,0xb0);
        uVar6 = 0xb0;
        while( true ) {
          while( true ) {
            while( true ) {
              uVar18 = func_0x0c064b8a(0x2c70a15d,uVar6,0);
LAB_0c355f8e:
              uVar6 = (undefined4)((ulonglong)uVar18 >> 0x20);
              uVar18 = func_0x0c1520f8(param_1,uVar6,(int)uVar18,uVar6);
              iVar1 = (int)((ulonglong)uVar18 >> 0x20);
              if (iVar1 != 3) break;
              func_0x0c35e5e0(3,0x2c6aaf8d,0x2c70a223,0xb2);
              uVar6 = 0xb2;
            }
            uVar15 = func_0x0c15e46c(param_1,iVar1,(int)uVar18,iVar1);
            iVar7 = (int)(uVar15 >> 0x20);
            piVar2 = (int *)uVar15;
            func_0x0c35baf8(param_1,iVar7,(int)uVar16,puVar13);
            func_0x0c35baf8(param_1,extraout_r1,(int)uVar18,iVar1);
            func_0x0c35baf8(param_1,extraout_r1_00,uVar4,puVar12);
            func_0x0c35baf8(param_1,extraout_r1_01,(int)uVar17,uVar5);
            if (iVar7 == 6) {
              func_0x0c35baf8(param_1,extraout_r1_02,piVar2,6);
              return 0x600000000;
            }
            uVar14 = in_stack_00000000 - 2;
            if (in_stack_00000000 == 1) {
              uVar14 = 0;
            }
            uVar18 = func_0x0c07110c(1,(uVar14 + 0x11) * 8);
            puVar12 = (uint *)uVar18;
            if (puVar12 == (uint *)0x0) {
              func_0x0c35baf8(param_1,(int)((ulonglong)uVar18 >> 0x20),piVar2,iVar7);
              return 0x100000000;
            }
            puVar13 = puVar12 + 2;
            *puVar12 = param_1;
            uVar6 = func_0x0c360960(param_1);
            iVar1 = func_0x0c09993c(uVar6,puVar13);
            if (iVar1 == 0) break;
            func_0x0c35e5e0(3,0x2c6aaf8d,0x2c70a223,0xcd);
            uVar6 = 0xcd;
          }
          puVar12[0x1a] = 0;
          puVar12[0x1b] = 0;
          puVar12[0x18] = in_stack_00000008;
          puVar12[2] = (uint)puVar12;
          if (0xfffffff4ffffffff < uVar15) {
            *piVar2 = *piVar2 + 1;
          }
          *(ulonglong *)(puVar12 + 0x1c) = uVar15;
          if (0xfffffff4 < uVar10) {
            *piVar9 = *piVar9 + 1;
          }
          puVar12[0x1e] = (uint)piVar9;
          puVar12[0x1f] = uVar10;
          puVar12[0x20] = uVar14;
          puVar12[0x19] = 0;
          puVar8 = in_stack_00000004 + 2;
          puVar11 = puVar12 + 0x20;
          while (puVar11 != puVar12 + 0x20 + (uVar14 + 0x11) * 2 + -0x22) {
            piVar3 = (int *)puVar8[2];
            param_1 = puVar8[3];
            if (0xfffffff4 < param_1) {
              *piVar3 = *piVar3 + 1;
            }
            puVar11[2] = (uint)piVar3;
            puVar11[3] = param_1;
            puVar8 = puVar8 + 2;
            puVar11 = puVar11 + 2;
          }
          iVar1 = func_0x0c099a74(puVar13,&UNK_0c3d5d15);
          if (iVar1 == 0) break;
          func_0x0c35e5e0(3,0x2c6aaf8d,0x2c70a223,0xd9);
          uVar6 = 0xd9;
        }
        if (iVar7 != -1) {
          return uVar15;
        }
        piVar2[10] = (int)puVar12;
        return uVar15;
      }
      return CONCAT44(6,(int)uVar16);
    }
    uVar4 = 0x2c663784;
  }
  uVar15 = func_0x0c14d222(param_1,uVar4);
  return uVar15;
}


