// workflow_uninit @ 0xc2f00f1  (thumb)

uint workflow_uninit(int param_1,int param_2)

{
  char cVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  ushort uVar4;
  undefined1 *puVar5;
  ushort uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  undefined1 *puVar10;
  uint uVar11;
  uint uVar12;
  undefined1 *puVar13;
  uint uVar14;
  undefined1 *puVar15;
  uint uVar16;
  uint uStack_5c;
  uint uStack_58;
  uint uStack_34;
  undefined1 *puStack_30;
  undefined1 *puStack_2c;
  
  if (*(uint *)(param_2 + 0x70) < param_1 + 4U) {
    func_0x0c2db548(param_2,8);
  }
  uStack_5c = (*(ushort *)(param_1 + 2) & 0xff) << 8 | (uint)(*(ushort *)(param_1 + 2) >> 8);
  if (*(uint *)(param_2 + 0x70) < param_1 + uStack_5c) {
    if (*(char *)(param_2 + 0x74) != '\0') {
      func_0x0c2db548(param_2,8);
    }
    uStack_5c = *(int *)(param_2 + 0x70) - param_1;
  }
  if (uStack_5c < 0x10) {
    func_0x0c2db548(param_2,8);
    uVar6 = *(ushort *)(param_1 + 6) << 8 | *(ushort *)(param_1 + 6) >> 8;
    uVar7 = (uint)uVar6;
    if (1 < *(byte *)(param_2 + 0x74)) goto LAB_0c2f0148;
    uStack_34 = (uint)(uVar6 >> 1);
  }
  else {
    uVar7 = (*(ushort *)(param_1 + 6) & 0xff) << 8 | (uint)(*(ushort *)(param_1 + 6) >> 8);
    uVar6 = (ushort)uVar7;
    if (1 < *(byte *)(param_2 + 0x74)) {
LAB_0c2f0148:
      if ((int)(short)uVar6 << 0x1f < 0) {
        func_0x0c2db548(param_2,8);
      }
    }
    uStack_34 = uVar7 >> 1;
    if ((uStack_34 + 2) * 8 <= uStack_5c) goto LAB_0c2f0160;
  }
  func_0x0c2db548(param_2,8);
LAB_0c2f0160:
  if (1 < *(byte *)(param_2 + 0x74)) {
    uVar16 = (uint)(*(ushort *)(param_1 + 8) >> 8);
    uVar14 = (*(ushort *)(param_1 + 8) & 0xff) << 8;
    uVar11 = uVar14 | uVar16;
    uVar12 = (*(ushort *)(param_1 + 0xc) & 0xff) << 8 | (uint)(*(ushort *)(param_1 + 0xc) >> 8);
    uVar6 = *(ushort *)(param_1 + 10);
    if ((int)((uVar12 | uVar11) << 0x1f) < 0) {
      func_0x0c2db548(param_2,8);
    }
    if ((((uStack_34 < uVar11 >> 1) || ((uVar14 | uVar16 & 0xfffffffe) < uStack_34)) ||
        ((uVar11 >> 1) + (uVar12 >> 1) != uStack_34)) || (1 << (uint)(uVar6 >> 8) != uVar11 >> 1)) {
      func_0x0c2db548(param_2,8);
    }
  }
  puStack_2c = (undefined1 *)(param_1 + (uStack_34 + 8) * 2);
  uVar7 = uVar7 & 0xfffffffe;
  puVar5 = puStack_2c + uVar7 * 2;
  if ((1 < *(byte *)(param_2 + 0x74)) &&
     (*(short *)((undefined1 *)(param_1 + 0xe) + (uStack_34 - 1) * 2) != -1)) {
    func_0x0c2db548(param_2,8);
  }
  if (uStack_34 == 0) {
    return 0;
  }
  uVar11 = 0;
  uStack_58 = 0;
  uVar16 = 0;
  puVar13 = puVar5;
  uVar14 = 0;
  puVar15 = puStack_2c + uVar7;
  puStack_30 = (undefined1 *)(param_1 + 0xe);
  do {
    uVar6 = CONCAT11(*puStack_2c,puStack_2c[1]);
    uVar12 = (uint)uVar6;
    uVar4 = CONCAT11(*puStack_30,puStack_30[1]);
    uVar8 = (uint)uVar4;
    uVar2 = *puVar15;
    uVar9 = (uint)CONCAT11(*puVar13,puVar13[1]);
    uVar3 = puVar15[1];
    if (uVar8 < uVar12) {
      func_0x0c2db548(param_2,8);
    }
    if ((uVar12 <= uVar16) && (uVar11 != 0)) {
      if (*(char *)(param_2 + 0x74) == '\0') {
        if ((uVar12 < uVar14) || (uVar8 < uVar16)) {
          uStack_58 = uStack_58 | 1;
        }
        else {
          uStack_58 = uStack_58 | 2;
        }
      }
      else {
        func_0x0c2db548(param_2,8);
      }
    }
    if (uVar9 != 0) {
      if (uVar9 == 0xffff) {
        if (((1 < *(byte *)(param_2 + 0x74)) || (uStack_34 - 1 != uVar11)) ||
           ((uVar6 & uVar4) != 0xffff)) {
          func_0x0c2db548(param_2,8);
        }
      }
      else {
        puVar10 = puVar13 + uVar9;
        if (*(char *)(param_2 + 0x74) == '\0') {
          if ((uStack_34 - 1 != uVar11) || ((uVar6 & uVar4) != 0xffff)) {
            if ((puVar10 < puVar5 + uVar7) ||
               (*(undefined1 **)(param_2 + 0x70) < puVar10 + ((uVar8 + 1) - uVar12) * 2))
            goto LAB_0c2f02d4;
            goto LAB_0c2f0298;
          }
        }
        else {
          if ((puVar10 < puVar5 + uVar7) ||
             ((undefined1 *)(param_1 + uStack_5c) < puVar10 + ((uVar8 + 1) - uVar12) * 2)) {
LAB_0c2f02d4:
            func_0x0c2db548(param_2,8);
            cVar1 = *(char *)(param_2 + 0x74);
          }
          else {
LAB_0c2f0298:
            cVar1 = *(char *)(param_2 + 0x74);
          }
          if ((cVar1 != '\0') && (uVar12 < uVar8)) {
            uVar16 = uVar12;
            do {
              while( true ) {
                if ((CONCAT11(*puVar10,puVar10[1]) == 0) ||
                   ((uint)(ushort)(CONCAT11(*puVar10,puVar10[1]) + CONCAT11(uVar2,uVar3)) <
                    *(uint *)(param_2 + 0x7c))) break;
                uVar16 = uVar16 + 1;
                func_0x0c2db548(param_2,0x10);
                puVar10 = puVar10 + 2;
                if (uVar8 <= uVar16) goto LAB_0c2f029e;
              }
              uVar16 = uVar16 + 1;
              puVar10 = puVar10 + 2;
            } while (uVar16 < uVar8);
          }
        }
      }
    }
LAB_0c2f029e:
    uVar11 = uVar11 + 1;
    uVar16 = uVar8;
    puVar13 = puVar13 + 2;
    uVar14 = uVar12;
    puVar15 = puVar15 + 2;
    puStack_30 = puStack_30 + 2;
    puStack_2c = puStack_2c + 2;
    if (uVar11 == uStack_34) {
      return uStack_58;
    }
  } while( true );
}


