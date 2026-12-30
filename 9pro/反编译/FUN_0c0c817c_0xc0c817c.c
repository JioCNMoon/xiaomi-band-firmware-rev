// FUN_0c0c817c @ 0xc0c817c  (thumb)

uint FUN_0c0c817c(int param_1,undefined1 *param_2,undefined4 param_3,undefined1 *param_4)

{
  ushort uVar1;
  ushort uVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined1 *puVar5;
  uint uVar6;
  uint uVar7;
  undefined1 *puVar8;
  undefined1 *puVar9;
  undefined1 *puVar10;
  uint uVar11;
  uint uVar12;
  undefined1 *puVar13;
  undefined1 *puVar14;
  uint uVar15;
  undefined1 *puVar16;
  uint uVar17;
  undefined1 *puStack0000000c;
  undefined1 *puStack00000010;
  undefined1 *puStack00000014;
  
  if (param_4 + 4 <= param_2) goto LAB_0c0c818a;
LAB_0c0c8184:
  uVar3 = 8;
LAB_0c0c8186:
  param_1 = FUN_0c0b57ec(param_1,uVar3);
LAB_0c0c818a:
  uVar1 = (ushort)((*(ushort *)(param_4 + 2) & 0xff) << 8) | *(ushort *)(param_4 + 2) >> 8;
  uVar7 = (uint)uVar1;
  if (*(undefined1 **)(param_1 + 0x70) < param_4 + uVar1) {
    if (*(char *)(param_1 + 0x74) != '\0') goto LAB_0c0c8184;
    uVar7 = *(int *)(param_1 + 0x70) - (int)param_4;
  }
  if (0xf < uVar7) {
    uVar15 = (uint)(*(ushort *)(param_4 + 6) >> 8);
    uVar4 = (*(ushort *)(param_4 + 6) & 0xff) << 8;
    if (((*(byte *)(param_1 + 0x74) < 2) || (-1 < (int)(uVar15 << 0x1f))) &&
       (puVar10 = (undefined1 *)((uVar4 | uVar15) >> 1), (uint)((int)(puVar10 + 2) * 8) <= uVar7)) {
      if (1 < *(byte *)(param_1 + 0x74)) {
        uVar17 = (uint)(*(ushort *)(param_4 + 8) >> 8);
        uVar6 = (*(ushort *)(param_4 + 8) & 0xff) << 8;
        uVar11 = uVar6 | uVar17;
        uVar12 = (*(ushort *)(param_4 + 0xc) & 0xff) << 8 | (uint)(*(ushort *)(param_4 + 0xc) >> 8);
        if (((((uVar11 | uVar12) & 1) != 0) || (puVar10 < (undefined1 *)(uVar11 >> 1))) ||
           (((undefined1 *)(uVar6 | uVar17 & 0xfffffffe) < puVar10 ||
            (((undefined1 *)((uVar11 >> 1) + (uVar12 >> 1)) != puVar10 ||
             (1 << (uint)(*(ushort *)(param_4 + 10) >> 8) != uVar11 >> 1)))))) goto LAB_0c0c8184;
      }
      uVar4 = uVar4 | uVar15 & 0xfffffffe;
      puStack00000014 = param_4 + (int)(puVar10 + 8) * 2;
      puVar13 = puStack00000014 + uVar4 * 2;
      if ((*(byte *)(param_1 + 0x74) < 2) ||
         (uVar1 = *(ushort *)(param_4 + 0xe + (int)(puVar10 + -1) * 2),
         ((uVar1 & 0xff) << 8 | (uint)(uVar1 >> 8)) == 0xffff)) {
        puVar8 = param_4 + uVar7;
        puVar5 = puVar10 + -1;
        puVar16 = (undefined1 *)0x0;
        uVar17 = 0;
        uVar7 = 0;
        puVar14 = puVar13;
        uVar15 = 0;
        puStack0000000c = puStack00000014 + uVar4;
        puStack00000010 = param_4 + 0xe;
        do {
          if (puVar16 == puVar10) {
            return uVar17;
          }
          uVar1 = CONCAT11(*puStack00000014,puStack00000014[1]);
          uVar11 = (uint)uVar1;
          uVar2 = CONCAT11(*puStack00000010,puStack00000010[1]);
          uVar6 = (uint)uVar2;
          param_4 = (undefined1 *)(uint)CONCAT11(*puVar14,puVar14[1]);
          if (uVar6 < uVar11) break;
          if ((uVar11 <= uVar7) && (puVar16 != (undefined1 *)0x0)) {
            if (*(char *)(param_1 + 0x74) != '\0') break;
            if ((uVar11 < uVar15) || (uVar6 < uVar7)) {
              uVar17 = uVar17 | 1;
            }
            else {
              uVar17 = uVar17 | 2;
            }
          }
          if (param_4 != (undefined1 *)0x0) {
            if (param_4 == (undefined1 *)0xffff) {
              param_4 = (undefined1 *)(uint)*(byte *)(param_1 + 0x74);
              if ((((undefined1 *)0x1 < (undefined1 *)(uint)*(byte *)(param_1 + 0x74)) ||
                  (param_4 = puVar5, puVar5 != puVar16)) ||
                 (param_4 = (undefined1 *)(uint)(uVar1 & uVar2), param_4 != (undefined1 *)0xffff))
              break;
            }
            else {
              param_4 = param_4 + (int)puVar14;
              if (*(char *)(param_1 + 0x74) == '\0') {
                if (((puVar5 != puVar16) || ((uVar1 & uVar2) != 0xffff)) &&
                   ((param_4 < puVar13 + uVar4 ||
                    (*(undefined1 **)(param_1 + 0x70) < param_4 + ((uVar6 + 1) - uVar11) * 2))))
                break;
              }
              else if ((param_4 < puVar13 + uVar4) ||
                      (puVar8 < param_4 + ((uVar6 + 1) - uVar11) * 2)) break;
              if (*(char *)(param_1 + 0x74) != '\0') {
                puVar9 = param_4;
                for (uVar7 = uVar11; uVar7 < uVar6; uVar7 = uVar7 + 1) {
                  param_4 = puVar9 + 2;
                  if ((CONCAT11(*puVar9,puVar9[1]) != 0) &&
                     (*(uint *)(param_1 + 0x7c) <=
                      (uint)(ushort)(CONCAT11(*puVar9,puVar9[1]) +
                                    CONCAT11(*puStack0000000c,puStack0000000c[1])))) {
                    uVar3 = 0x10;
                    goto LAB_0c0c8186;
                  }
                  puVar9 = param_4;
                }
              }
            }
          }
          puVar16 = puVar16 + 1;
          uVar7 = uVar6;
          puVar14 = puVar14 + 2;
          uVar15 = uVar11;
          puStack0000000c = puStack0000000c + 2;
          puStack00000010 = puStack00000010 + 2;
          puStack00000014 = puStack00000014 + 2;
        } while( true );
      }
    }
  }
  goto LAB_0c0c8184;
}


