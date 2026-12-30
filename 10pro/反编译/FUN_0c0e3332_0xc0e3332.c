// FUN_0c0e3332 @ 0xc0e3332  (thumb)

uint FUN_0c0e3332(ushort *param_1)

{
  longlong lVar1;
  longlong lVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint *puVar7;
  uint unaff_r4;
  uint unaff_r5;
  int *piVar8;
  uint unaff_r6;
  uint uVar9;
  int iVar10;
  uint uVar11;
  int unaff_r8;
  code *pcVar12;
  int iVar13;
  uint uVar14;
  uint in_r12;
  bool bVar15;
  longlong lVar16;
  uint in_stack_00000000;
  uint in_stack_00000004;
  int iStack00000008;
  uint in_stack_0000000c;
  uint in_stack_00000010;
  uint in_stack_00000014;
  uint in_stack_00000040;
  uint uStack_4;
  
  q0FR(1,param_1 + 0x14);
  piVar8 = (int *)(uint)param_1[0x2a];
  if (piVar8 != (int *)0x0) {
    pcVar12 = *(code **)(param_1 + 0x2c);
    uVar14 = *(uint *)(param_1 + 0x2e);
    uVar9 = (uint)param_1[5];
    iVar5 = 0;
    uVar6 = uVar9;
    FUN_0c67e758(pcVar12,uVar14);
    if (uVar6 != 0 || iVar5 != 0) {
      iVar10 = FUN_0c124180(0x2cb243e8,0x92,0);
LAB_0c0e3bd8:
      uVar6 = (*pcVar12)(iVar10,in_stack_00000000,in_r12 + in_stack_00000004,
                         iVar5 + in_stack_00000000 + CARRY4(in_r12,in_stack_00000004));
      if ((uVar6 != uVar9) && (uVar6 != 0xffffff8b)) {
        uStack_4 = piVar8[0x3a];
        iVar5 = piVar8[0x3b];
        if ((int)((int)param_1 + (-(uint)(uVar14 < uStack_4) - iVar5)) < 0 ==
            (SBORROW4((int)param_1,iVar5) !=
            SBORROW4((int)param_1 - iVar5,(uint)(uVar14 < uStack_4)))) {
          FUN_0c124180(0x2cb24464,0xb7,0);
          uVar6 = in_stack_00000040;
        }
        else {
          iStack00000008 = piVar8[0x39];
LAB_0c0e3c2a:
          piVar8[0x3a] = uStack_4 - 1;
          piVar8[0x3b] = iVar5 + -1 + (uint)(uStack_4 != 0);
          func_0x0c4c7d80(unaff_r8 + iStack00000008,iStack00000008 + (uVar14 + 1) * 8,
                          ((uStack_4 - 1) - unaff_r4) * 8);
LAB_0c0e3c4e:
          if (in_stack_00000040 != in_stack_00000014) {
LAB_0c0e3c62:
            return in_stack_00000040 - in_stack_00000014;
          }
        }
        return uVar6;
      }
      do {
        bVar15 = CARRY4(uVar9,in_stack_00000010);
        in_stack_00000010 = uVar9 + in_stack_00000010;
        in_stack_0000000c = in_stack_0000000c + bVar15;
        in_stack_00000014 = in_stack_00000014 - uVar9;
        if (in_stack_00000014 == 0) goto LAB_0c0e3c62;
        uVar6 = (uint)*(ushort *)(piVar8 + 0x36);
        lVar16 = FUN_0c67e758(in_stack_00000010,in_stack_0000000c,uVar6,0);
        param_1 = (ushort *)((ulonglong)lVar16 >> 0x20);
        uVar14 = (uint)lVar16;
        uStack_4 = piVar8[0x3a];
        iVar5 = piVar8[0x3b];
        if ((int)((int)param_1 + (-(uint)(uVar14 < uStack_4) - iVar5)) < 0 ==
            (SBORROW4((int)param_1,iVar5) !=
            SBORROW4((int)param_1 - iVar5,(uint)(uVar14 < uStack_4)))) {
          uVar6 = 0xffffffe4;
          goto LAB_0c0e3c4e;
        }
        in_stack_00000004 = in_stack_00000010 & unaff_r5;
        in_stack_00000000 = unaff_r6 & in_stack_0000000c;
        uVar3 = FUN_0c67e758(in_stack_00000014 + in_stack_00000004 + unaff_r5,
                             unaff_r6 +
                             in_stack_00000000 + CARRY4(in_stack_00000014,in_stack_00000004) +
                             (uint)CARRY4(in_stack_00000014 + in_stack_00000004,unaff_r5),uVar6,0);
        iVar10 = (iVar5 - (int)param_1) - (uint)(uStack_4 < uVar14);
        uVar9 = (uint)(uStack_4 - uVar14 < uVar3);
        if (iVar10 < (int)uVar9) {
          uVar3 = uStack_4 - uVar14;
        }
        iVar13 = 0;
        if (iVar10 < (int)uVar9) {
          iVar13 = iVar10;
        }
        iStack00000008 = piVar8[0x39];
        lVar1 = lVar16 + CONCAT44(iVar13,uVar3) + -1;
        iVar10 = (int)((ulonglong)lVar1 >> 0x20);
        bVar15 = uVar14 < (uint)lVar1;
        if ((int)((int)param_1 + (-(uint)bVar15 - iVar10)) < 0 ==
            (SBORROW4((int)param_1,iVar10) != SBORROW4((int)param_1 - iVar10,(uint)bVar15))) {
          unaff_r8 = uVar14 << 3;
        }
        else {
          puVar7 = (uint *)(iStack00000008 + uVar14 * 8);
          unaff_r8 = uVar14 * 8;
          uVar9 = *(uint *)(iStack00000008 + unaff_r8);
          uVar11 = puVar7[1];
          do {
            uVar4 = puVar7[2];
            if (uVar4 - uVar9 != 1 || puVar7[3] - uVar11 != (uint)(uVar4 < uVar9)) {
              uVar3 = (1 - uVar14) + (int)lVar16;
              break;
            }
            lVar2 = lVar16 + 1;
            lVar16 = lVar16 + 1;
            uVar9 = uVar4;
            uVar11 = puVar7[3];
            puVar7 = puVar7 + 2;
          } while (lVar1 != lVar2);
        }
        uVar9 = uVar3 * uVar6 - in_stack_00000004;
        iVar10 = *piVar8;
        if ((int)-(-in_stack_00000000 - (uint)(uVar3 * uVar6 < in_stack_00000004)) <
            (int)(uint)(in_stack_00000014 < uVar9)) {
          uVar9 = in_stack_00000014;
        }
        pcVar12 = *(code **)(iVar10 + 4);
        unaff_r4 = uVar14;
        if (pcVar12 != (code *)0x0) goto code_r0x0c0e3bca;
        if (uVar9 != 0xffffffda) {
          uVar6 = 0xffffffda;
          goto LAB_0c0e3c2a;
        }
      } while( true );
    }
    uVar6 = (int)piVar8 - uVar9 * ((uint)piVar8 / uVar9) & 0xffff;
    iVar5 = *(int *)(param_1 + 0x28);
    if (uVar6 != 0) {
      iVar10 = uVar9 - uVar6;
      if (iVar10 != 0) {
        (**(code **)(param_1 + 10))
                  (*(undefined4 *)(param_1 + 6),(int)piVar8 * (uint)*param_1 + iVar5,
                   (code *)((int)piVar8 + (int)pcVar12),uVar14 + CARRY4((uint)piVar8,(uint)pcVar12),
                   iVar10);
        pcVar12 = *(code **)(param_1 + 0x2c);
        uVar14 = *(uint *)(param_1 + 0x2e);
        piVar8 = (int *)(uint)param_1[0x2a];
        iVar5 = *(int *)(param_1 + 0x28);
      }
      uVar6 = (int)piVar8 + iVar10;
      piVar8 = (int *)(uVar6 & 0xffff);
      param_1[0x2a] = (ushort)uVar6;
    }
    uVar6 = (**(code **)(param_1 + 8))(*(undefined4 *)(param_1 + 6),iVar5,pcVar12,uVar14,piVar8);
    if (uVar6 != param_1[0x2a]) {
      FUN_0c130d20(3,0x2cb2440c,0x2ccbe3f0,uVar6);
    }
    param_1[0x2c] = 0xffff;
    param_1[0x2d] = 0xffff;
    param_1[0x2e] = 0xffff;
    param_1[0x2f] = 0xffff;
    param_1[0x2a] = 0;
  }
  lv_cache_create(param_1 + 0xc);
  uVar6 = *(uint *)(param_1 + 0x28);
  if (uVar6 != 0) {
    uVar6 = aod_alarm_cb();
  }
  return uVar6;
code_r0x0c0e3bca:
  lVar16 = (ulonglong)uVar6 * (ulonglong)*(uint *)(iStack00000008 + unaff_r8);
  in_r12 = (uint)lVar16;
  iVar5 = uVar6 * *(int *)(iStack00000008 + unaff_r8 + 4) + (int)((ulonglong)lVar16 >> 0x20);
  goto LAB_0c0e3bd8;
}


