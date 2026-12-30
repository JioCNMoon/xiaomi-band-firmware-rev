// FUN_0c0c8244 @ 0xc0c8244  (thumb)

uint FUN_0c0c8244(int param_1,uint param_2,uint param_3,undefined1 *param_4)

{
  undefined1 uVar1;
  undefined1 uVar2;
  ushort uVar3;
  ushort uVar4;
  undefined1 *puVar5;
  uint uVar6;
  undefined4 uVar7;
  undefined1 *puVar8;
  uint uVar9;
  undefined1 *unaff_r4;
  uint unaff_r5;
  undefined4 *unaff_r7;
  undefined1 *unaff_r8;
  uint uVar10;
  uint uVar11;
  uint in_r12;
  undefined1 *puVar12;
  uint uVar13;
  
code_r0x0c0c8244:
  if (unaff_r5 != in_r12) goto LAB_0c0c8184;
LAB_0c0c8248:
  unaff_r7[2] = unaff_r8 + param_2;
  puVar12 = (undefined1 *)0x0;
  uVar13 = 0;
  unaff_r7[1] = unaff_r4 + -1;
  *unaff_r7 = param_4 + param_3;
  uVar11 = 0;
  uVar10 = 0;
  do {
    if (puVar12 == unaff_r4) {
      return uVar13;
    }
    puVar8 = (undefined1 *)unaff_r7[5];
    puVar5 = (undefined1 *)unaff_r7[4];
    uVar1 = *puVar8;
    uVar2 = *unaff_r8;
    unaff_r7[5] = puVar8 + 2;
    uVar3 = CONCAT11(uVar1,puVar8[1]);
    uVar9 = (uint)uVar3;
    uVar1 = *puVar5;
    unaff_r7[4] = puVar5 + 2;
    uVar4 = CONCAT11(uVar1,puVar5[1]);
    uVar6 = (uint)uVar4;
    unaff_r7[3] = unaff_r7[3] + 2;
    param_4 = (undefined1 *)(uint)CONCAT11(uVar2,unaff_r8[1]);
    if (uVar6 < uVar9) goto LAB_0c0c8184;
    if ((uVar9 <= uVar11) && (puVar12 != (undefined1 *)0x0)) {
      if (*(char *)(param_1 + 0x74) != '\0') goto LAB_0c0c8184;
      if ((uVar9 < uVar10) || (uVar6 < uVar11)) {
        uVar13 = uVar13 | 1;
      }
      else {
        uVar13 = uVar13 | 2;
      }
    }
    if (param_4 != (undefined1 *)0x0) {
      if (param_4 == (undefined1 *)0xffff) {
        param_4 = (undefined1 *)(uint)*(byte *)(param_1 + 0x74);
        if ((undefined1 *)0x1 < param_4) goto LAB_0c0c8184;
        param_4 = (undefined1 *)unaff_r7[1];
        if (param_4 != puVar12) goto LAB_0c0c8184;
        param_4 = (undefined1 *)(uint)(uVar3 & uVar4);
        if (param_4 != (undefined1 *)0xffff) goto LAB_0c0c8184;
      }
      else {
        param_4 = param_4 + (int)unaff_r8;
        if (*(char *)(param_1 + 0x74) == '\0') {
          if (((undefined1 *)unaff_r7[1] != puVar12) || ((uVar3 & uVar4) != 0xffff)) {
            if (param_4 < (undefined1 *)unaff_r7[2]) goto LAB_0c0c8184;
            if (*(undefined1 **)(param_1 + 0x70) < param_4 + ((uVar6 + 1) - uVar9) * 2)
            goto LAB_0c0c8184;
          }
        }
        else {
          if (param_4 < (undefined1 *)unaff_r7[2]) goto LAB_0c0c8184;
          if ((undefined1 *)*unaff_r7 < param_4 + ((uVar6 + 1) - uVar9) * 2) goto LAB_0c0c8184;
        }
        if (*(char *)(param_1 + 0x74) != '\0') {
          puVar5 = param_4;
          for (uVar11 = uVar9; uVar11 < uVar6; uVar11 = uVar11 + 1) {
            param_4 = puVar5 + 2;
            if ((CONCAT11(*puVar5,puVar5[1]) != 0) &&
               (*(uint *)(param_1 + 0x7c) <=
                (uint)(ushort)(CONCAT11(*puVar5,puVar5[1]) +
                              CONCAT11(*(undefined1 *)(unaff_r7[3] + -2),
                                       *(undefined1 *)(unaff_r7[3] + -1))))) {
              uVar7 = 0x10;
              goto LAB_0c0c8186;
            }
            puVar5 = param_4;
          }
        }
      }
    }
    puVar12 = puVar12 + 1;
    uVar11 = uVar6;
    unaff_r8 = unaff_r8 + 2;
    uVar10 = uVar9;
  } while( true );
LAB_0c0c8186:
  param_1 = FUN_0c0b57ec(param_1,uVar7);
  uVar3 = (ushort)((*(ushort *)(param_4 + 2) & 0xff) << 8) | *(ushort *)(param_4 + 2) >> 8;
  param_3 = (uint)uVar3;
  if (*(undefined1 **)(param_1 + 0x70) < param_4 + uVar3) {
    if (*(char *)(param_1 + 0x74) == '\0') {
      param_3 = *(int *)(param_1 + 0x70) - (int)param_4;
      goto LAB_0c0c81a6;
    }
  }
  else {
LAB_0c0c81a6:
    if (0xf < param_3) {
      uVar11 = (uint)(*(ushort *)(param_4 + 6) >> 8);
      param_2 = (*(ushort *)(param_4 + 6) & 0xff) << 8;
      if (((*(byte *)(param_1 + 0x74) < 2) || (-1 < (int)(uVar11 << 0x1f))) &&
         (unaff_r4 = (undefined1 *)((param_2 | uVar11) >> 1),
         (uint)((int)(unaff_r4 + 2) * 8) <= param_3)) {
        if (*(byte *)(param_1 + 0x74) < 2) goto LAB_0c0c820e;
        uVar10 = (uint)(*(ushort *)(param_4 + 8) >> 8);
        uVar13 = (*(ushort *)(param_4 + 8) & 0xff) << 8;
        uVar6 = uVar13 | uVar10;
        uVar9 = (*(ushort *)(param_4 + 0xc) & 0xff) << 8 | (uint)(*(ushort *)(param_4 + 0xc) >> 8);
        if (((((uVar6 | uVar9) & 1) == 0) && ((undefined1 *)(uVar6 >> 1) <= unaff_r4)) &&
           ((unaff_r4 <= (undefined1 *)(uVar13 | uVar10 & 0xfffffffe) &&
            (((undefined1 *)((uVar6 >> 1) + (uVar9 >> 1)) == unaff_r4 &&
             (1 << (uint)(*(ushort *)(param_4 + 10) >> 8) == uVar6 >> 1)))))) goto LAB_0c0c820e;
      }
    }
  }
LAB_0c0c8184:
  uVar7 = 8;
  goto LAB_0c0c8186;
LAB_0c0c820e:
  param_2 = param_2 | uVar11 & 0xfffffffe;
  unaff_r7[4] = param_4 + 0xe;
  unaff_r7[5] = param_4 + (int)(unaff_r4 + 8) * 2;
  unaff_r7[3] = param_4 + (int)(unaff_r4 + 8) * 2 + param_2;
  unaff_r8 = (undefined1 *)(unaff_r7[5] + param_2 * 2);
  if (1 < *(byte *)(param_1 + 0x74)) goto code_r0x0c0c8234;
  goto LAB_0c0c8248;
code_r0x0c0c8234:
  in_r12 = 0xffff;
  uVar3 = *(ushort *)(unaff_r7[4] + (int)(unaff_r4 + -1) * 2);
  unaff_r5 = (uVar3 & 0xff) << 8 | (uint)(uVar3 >> 8);
  goto code_r0x0c0c8244;
}


