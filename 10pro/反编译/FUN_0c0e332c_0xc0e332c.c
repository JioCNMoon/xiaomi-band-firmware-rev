// FUN_0c0e332c @ 0xc0e332c  (thumb)

ushort * FUN_0c0e332c(ushort *param_1)

{
  longlong lVar1;
  longlong lVar2;
  ushort *puVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  uint *puVar9;
  uint unaff_r4;
  uint unaff_r5;
  int *piVar10;
  uint unaff_r6;
  ushort *puVar11;
  int iVar12;
  uint uVar13;
  int unaff_r8;
  code *pcVar14;
  int iVar15;
  uint uVar16;
  uint in_r12;
  bool bVar17;
  longlong lVar18;
  uint in_stack_00000000;
  uint in_stack_00000004;
  int iStack00000008;
  uint in_stack_0000000c;
  uint in_stack_00000010;
  ushort *in_stack_00000014;
  ushort *in_stack_00000040;
  uint uStack_4;
  
  if (param_1[4] == 0) {
    return param_1;
  }
  q0FR(1,param_1 + 0x14);
  piVar10 = (int *)(uint)param_1[0x2a];
  if (piVar10 != (int *)0x0) {
    pcVar14 = *(code **)(param_1 + 0x2c);
    uVar16 = *(uint *)(param_1 + 0x2e);
    puVar11 = (ushort *)(uint)param_1[5];
    iVar7 = 0;
    puVar3 = puVar11;
    FUN_0c67e758(pcVar14,uVar16);
    if (puVar3 != (ushort *)0x0 || iVar7 != 0) {
      iVar12 = FUN_0c124180(0x2cb243e8,0x92,0);
LAB_0c0e3bd8:
      puVar3 = (ushort *)
               (*pcVar14)(iVar12,in_stack_00000000,in_r12 + in_stack_00000004,
                          iVar7 + in_stack_00000000 + CARRY4(in_r12,in_stack_00000004));
      if ((puVar3 != puVar11) && (puVar3 != (ushort *)0xffffff8b)) {
        uStack_4 = piVar10[0x3a];
        iVar7 = piVar10[0x3b];
        if ((int)((int)param_1 + (-(uint)(uVar16 < uStack_4) - iVar7)) < 0 ==
            (SBORROW4((int)param_1,iVar7) !=
            SBORROW4((int)param_1 - iVar7,(uint)(uVar16 < uStack_4)))) {
          FUN_0c124180(0x2cb24464,0xb7,0);
          puVar3 = in_stack_00000040;
        }
        else {
          iStack00000008 = piVar10[0x39];
LAB_0c0e3c2a:
          piVar10[0x3a] = uStack_4 - 1;
          piVar10[0x3b] = iVar7 + -1 + (uint)(uStack_4 != 0);
          func_0x0c4c7d80(unaff_r8 + iStack00000008,iStack00000008 + (uVar16 + 1) * 8,
                          ((uStack_4 - 1) - unaff_r4) * 8);
LAB_0c0e3c4e:
          if (in_stack_00000040 != in_stack_00000014) {
LAB_0c0e3c62:
            return (ushort *)((int)in_stack_00000040 - (int)in_stack_00000014);
          }
        }
        return puVar3;
      }
      do {
        bVar17 = CARRY4((uint)puVar11,in_stack_00000010);
        in_stack_00000010 = (int)puVar11 + in_stack_00000010;
        in_stack_0000000c = in_stack_0000000c + bVar17;
        in_stack_00000014 = (ushort *)((int)in_stack_00000014 - (int)puVar11);
        if (in_stack_00000014 == (ushort *)0x0) goto LAB_0c0e3c62;
        uVar8 = (uint)*(ushort *)(piVar10 + 0x36);
        lVar18 = FUN_0c67e758(in_stack_00000010,in_stack_0000000c,uVar8,0);
        param_1 = (ushort *)((ulonglong)lVar18 >> 0x20);
        uVar16 = (uint)lVar18;
        uStack_4 = piVar10[0x3a];
        iVar7 = piVar10[0x3b];
        if ((int)((int)param_1 + (-(uint)(uVar16 < uStack_4) - iVar7)) < 0 ==
            (SBORROW4((int)param_1,iVar7) !=
            SBORROW4((int)param_1 - iVar7,(uint)(uVar16 < uStack_4)))) {
          puVar3 = (ushort *)0xffffffe4;
          goto LAB_0c0e3c4e;
        }
        in_stack_00000004 = in_stack_00000010 & unaff_r5;
        in_stack_00000000 = unaff_r6 & in_stack_0000000c;
        uVar4 = FUN_0c67e758((int)in_stack_00000014 + in_stack_00000004 + unaff_r5,
                             unaff_r6 +
                             in_stack_00000000 + CARRY4((uint)in_stack_00000014,in_stack_00000004) +
                             (uint)CARRY4((int)in_stack_00000014 + in_stack_00000004,unaff_r5),uVar8
                             ,0);
        iVar12 = (iVar7 - (int)param_1) - (uint)(uStack_4 < uVar16);
        uVar5 = (uint)(uStack_4 - uVar16 < uVar4);
        if (iVar12 < (int)uVar5) {
          uVar4 = uStack_4 - uVar16;
        }
        iVar15 = 0;
        if (iVar12 < (int)uVar5) {
          iVar15 = iVar12;
        }
        iStack00000008 = piVar10[0x39];
        lVar1 = lVar18 + CONCAT44(iVar15,uVar4) + -1;
        iVar12 = (int)((ulonglong)lVar1 >> 0x20);
        bVar17 = uVar16 < (uint)lVar1;
        if ((int)((int)param_1 + (-(uint)bVar17 - iVar12)) < 0 ==
            (SBORROW4((int)param_1,iVar12) != SBORROW4((int)param_1 - iVar12,(uint)bVar17))) {
          unaff_r8 = uVar16 << 3;
        }
        else {
          puVar9 = (uint *)(iStack00000008 + uVar16 * 8);
          unaff_r8 = uVar16 * 8;
          uVar5 = *(uint *)(iStack00000008 + unaff_r8);
          uVar13 = puVar9[1];
          do {
            uVar6 = puVar9[2];
            if (uVar6 - uVar5 != 1 || puVar9[3] - uVar13 != (uint)(uVar6 < uVar5)) {
              uVar4 = (1 - uVar16) + (int)lVar18;
              break;
            }
            lVar2 = lVar18 + 1;
            lVar18 = lVar18 + 1;
            uVar5 = uVar6;
            uVar13 = puVar9[3];
            puVar9 = puVar9 + 2;
          } while (lVar1 != lVar2);
        }
        puVar11 = (ushort *)(uVar4 * uVar8 - in_stack_00000004);
        iVar12 = *piVar10;
        if ((int)-(-in_stack_00000000 - (uint)(uVar4 * uVar8 < in_stack_00000004)) <
            (int)(uint)(in_stack_00000014 < puVar11)) {
          puVar11 = in_stack_00000014;
        }
        pcVar14 = *(code **)(iVar12 + 4);
        unaff_r4 = uVar16;
        if (pcVar14 != (code *)0x0) goto code_r0x0c0e3bca;
        if (puVar11 != (ushort *)0xffffffda) {
          puVar3 = (ushort *)0xffffffda;
          goto LAB_0c0e3c2a;
        }
      } while( true );
    }
    uVar8 = (int)piVar10 - (int)puVar11 * ((uint)piVar10 / (uint)puVar11) & 0xffff;
    iVar7 = *(int *)(param_1 + 0x28);
    if (uVar8 != 0) {
      iVar12 = (int)puVar11 - uVar8;
      if (iVar12 != 0) {
        (**(code **)(param_1 + 10))
                  (*(undefined4 *)(param_1 + 6),(int)piVar10 * (uint)*param_1 + iVar7,
                   (code *)((int)piVar10 + (int)pcVar14),
                   uVar16 + CARRY4((uint)piVar10,(uint)pcVar14),iVar12);
        pcVar14 = *(code **)(param_1 + 0x2c);
        uVar16 = *(uint *)(param_1 + 0x2e);
        piVar10 = (int *)(uint)param_1[0x2a];
        iVar7 = *(int *)(param_1 + 0x28);
      }
      uVar8 = (int)piVar10 + iVar12;
      piVar10 = (int *)(uVar8 & 0xffff);
      param_1[0x2a] = (ushort)uVar8;
    }
    uVar16 = (**(code **)(param_1 + 8))(*(undefined4 *)(param_1 + 6),iVar7,pcVar14,uVar16,piVar10);
    if (uVar16 != param_1[0x2a]) {
      FUN_0c130d20(3,0x2cb2440c,0x2ccbe3f0,uVar16);
    }
    param_1[0x2c] = 0xffff;
    param_1[0x2d] = 0xffff;
    param_1[0x2e] = 0xffff;
    param_1[0x2f] = 0xffff;
    param_1[0x2a] = 0;
  }
  lv_cache_create(param_1 + 0xc);
  puVar3 = *(ushort **)(param_1 + 0x28);
  if (puVar3 != (ushort *)0x0) {
    puVar3 = (ushort *)aod_alarm_cb();
  }
  return puVar3;
code_r0x0c0e3bca:
  lVar18 = (ulonglong)uVar8 * (ulonglong)*(uint *)(iStack00000008 + unaff_r8);
  in_r12 = (uint)lVar18;
  iVar7 = uVar8 * *(int *)(iStack00000008 + unaff_r8 + 4) + (int)((ulonglong)lVar18 >> 0x20);
  goto LAB_0c0e3bd8;
}


