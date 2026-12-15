// FUN_0c9f4038 @ 0xc9f4038  (thumb)

void FUN_0c9f4038(int param_1,int param_2,int param_3)

{
  int *piVar1;
  uint *puVar2;
  int *piVar3;
  uint *puVar4;
  int *piVar5;
  uint *puVar6;
  int *piVar7;
  int iVar8;
  undefined2 uVar9;
  undefined1 uVar10;
  undefined4 *puVar11;
  undefined4 uVar12;
  int *piVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 *puVar16;
  undefined4 uVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  int iVar22;
  int iVar23;
  int iVar24;
  uint uVar25;
  uint uVar26;
  undefined4 *puVar27;
  int iVar28;
  int iVar29;
  int *piVar30;
  int iVar31;
  undefined4 *puVar32;
  bool bVar33;
  undefined8 uVar34;
  undefined8 uVar35;
  undefined8 uVar36;
  uint uStack_44;
  int iStack_40;
  int iStack_3c;
  uint uStack_38;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  iVar22 = *(int *)(param_1 + 0x14);
  puVar16 = (undefined4 *)(iVar22 + 4);
  puVar27 = (undefined4 *)0x2ccf77ec;
  uStack_30 = *(undefined4 *)(param_1 + 8);
  uStack_2c = *(undefined4 *)(param_1 + 0xc);
  iVar24 = *(int *)(iVar22 + 0x84);
  puVar11 = puVar16;
  do {
    puVar32 = puVar11;
    uVar12 = *puVar27;
    uVar14 = puVar27[1];
    uVar15 = puVar27[2];
    uVar17 = puVar27[3];
    bVar33 = puVar27 != (undefined4 *)0x2ccf780c;
    puVar27 = puVar27 + 4;
    *puVar32 = uVar12;
    puVar32[1] = uVar14;
    puVar32[2] = uVar15;
    puVar32[3] = uVar17;
    uVar12 = uRam2ccf7820;
    puVar11 = puVar32 + 4;
  } while (bVar33);
  uVar14 = *puVar27;
  puVar32[6] = uRam2ccf7824;
  uVar9 = uRam2ccf7828;
  puVar32[5] = uVar12;
  *(undefined2 *)(puVar32 + 7) = uVar9;
  uVar10 = uRam2ccf782a;
  puVar32[4] = uVar14;
  *(undefined1 *)((int)puVar32 + 0x1e) = uVar10;
  uStack_44 = FUN_0ca1f7a0(puVar16,0x3e,param_2,param_3,&uStack_30);
  uVar12 = FUN_0c9f3fd4(*(undefined4 *)(iVar22 + 0x84));
  piVar30 = *(int **)(iVar24 * 0x100 + 0x200ee2cc);
  if (piVar30 != (int *)0x0) {
    uVar18 = 0;
    iVar24 = 0;
    piVar13 = piVar30;
    do {
      piVar1 = piVar13 + 0xd;
      bVar33 = CARRY4(uVar18,piVar13[0xc]);
      uVar19 = uVar18 + piVar13[0xc];
      puVar2 = (uint *)(piVar13 + 0x10);
      uVar20 = uVar19 + *puVar2;
      piVar3 = piVar13 + 0x11;
      puVar4 = (uint *)(piVar13 + 0x14);
      uVar21 = uVar20 + *puVar4;
      piVar5 = piVar13 + 0x15;
      puVar6 = (uint *)(piVar13 + 0x18);
      uVar18 = uVar21 + *puVar6;
      piVar7 = piVar13 + 0x19;
      piVar13 = (int *)*piVar13;
      iVar24 = iVar24 + *piVar1 + (uint)bVar33 + *piVar3 + (uint)CARRY4(uVar19,*puVar2) +
               *piVar5 + (uint)CARRY4(uVar20,*puVar4) + *piVar7 + (uint)CARRY4(uVar21,*puVar6);
    } while (piVar13 != (int *)0x0);
    iStack_40 = param_3;
    iStack_3c = param_2;
    uStack_38 = uStack_44;
    if (uVar18 == 0 && iVar24 == 0) {
      uVar18 = 1;
      iVar24 = 0;
    }
    do {
      while( true ) {
        uVar19 = piVar30[0x10];
        iVar28 = piVar30[0x11];
        uVar25 = piVar30[0x14];
        uVar20 = uVar19 + piVar30[0xc];
        iVar29 = piVar30[0x15];
        uVar26 = piVar30[0x18];
        iVar31 = piVar30[0x19];
        uVar21 = uVar20 + uVar25;
        if (uVar21 + uVar26 != 0 ||
            iVar28 + piVar30[0xd] + (uint)CARRY4(uVar19,piVar30[0xc]) +
            iVar29 + (uint)CARRY4(uVar20,uVar25) + iVar31 + (uint)CARRY4(uVar21,uVar26) != 0) break;
        piVar30 = (int *)*piVar30;
        if (piVar30 == (int *)0x0) goto LAB_0c9f4166;
      }
      iVar8 = iVar31 * 3 + (uint)CARRY4(uVar26,uVar26) + (uint)CARRY4(uVar26 * 2,uVar26);
      uVar34 = FUN_0ca9dcb8(uVar26 * 100,
                            iVar31 + iVar8 + (iVar8 * 0x20 | uVar26 * 3 >> 0x1b) +
                                             (uint)CARRY4(uVar26 * 3,uVar26 * 0x60) +
                                     (uint)CARRY4(uVar26 * 99,uVar26),uVar18,iVar24);
      iVar23 = piVar30[3];
      iVar8 = iVar29 * 3 + (uint)CARRY4(uVar25,uVar25) + (uint)CARRY4(uVar25 * 2,uVar25);
      uVar35 = FUN_0ca9dcb8(uVar25 * 100,
                            iVar29 + iVar8 + (iVar8 * 0x20 | uVar25 * 3 >> 0x1b) +
                                             (uint)CARRY4(uVar25 * 3,uVar25 * 0x60) +
                                     (uint)CARRY4(uVar25 * 99,uVar25),uVar18,iVar24);
      iVar8 = iVar28 * 3 + (uint)CARRY4(uVar19,uVar19) + (uint)CARRY4(uVar19 * 2,uVar19);
      uVar36 = FUN_0ca9dcb8(uVar19 * 100,
                            iVar28 + iVar8 + (iVar8 * 0x20 | uVar19 * 3 >> 0x1b) +
                                             (uint)CARRY4(uVar19 * 3,uVar19 * 0x60) +
                                     (uint)CARRY4(uVar19 * 99,uVar19),uVar18,iVar24);
      uVar14 = FUN_0ca46938(puVar16,0x80,0x2ccf782c,iVar23,uVar19,iVar28,uVar36,uVar25,iVar29,uVar35
                            ,uVar26,iVar31,uVar34);
      iStack_3c = iStack_3c + uStack_38;
      iStack_40 = iStack_40 - uStack_38;
      uStack_38 = FUN_0ca1f7a0(puVar16,uVar14,iStack_3c,iStack_40,&uStack_30);
      piVar30 = (int *)*piVar30;
      uStack_44 = uStack_44 + uStack_38;
    } while (piVar30 != (int *)0x0);
  }
LAB_0c9f4166:
  FUN_0c9f3ffc(*(undefined4 *)(iVar22 + 0x84),uVar12);
  uVar18 = *(uint *)(param_1 + 8);
  *(uint *)(param_1 + 8) = uVar18 + uStack_44;
  *(uint *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + (uint)CARRY4(uVar18,uStack_44);
  return;
}


