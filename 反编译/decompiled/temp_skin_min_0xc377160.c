/* temp_skin_min @ 0xc377160 */

void temp_skin_min(undefined1 *param_1)

{
  uint uVar1;
  undefined1 *puVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint *puVar6;
  uint *puVar7;
  uint *puVar8;
  uint *unaff_r5;
  uint unaff_r6;
  undefined4 *unaff_r7;
  undefined4 unaff_r8;
  uint *puVar9;
  int iVar10;
  uint *puVar11;
  undefined8 uVar12;
  uint uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  if (unaff_r6 < 0xb) {
    puVar2 = param_1 + 1;
    *param_1 = (char)(unaff_r6 << 1);
  }
  else {
    if (0xffffffef < unaff_r6) {
      uVar12 = func_0x0c12bd0c();
      iVar10 = (int)uVar12;
      if (*(char *)((int)((ulonglong)uVar12 >> 0x20) + 0xa0) == '\0') {
        if (*(int *)(iVar10 + 0x3c) != 0) {
          func_0x0c3610b8(iVar10,*(int *)(iVar10 + 0x3c),&stack0x000002ac);
          func_0x0c361078(iVar10,*(undefined4 *)(iVar10 + 0x3c));
          *(undefined4 *)(iVar10 + 0x3c) = 0;
        }
        func_0x0c130d74(7,uRam0c377258,uRam0c37725c,*(undefined4 *)(iVar10 + 0x34));
        if ((*(int *)(iVar10 + 0x34) << 0x1e < 0) && (*(char *)(iRam0c377260 + 0xac) != '\0')) {
          *(undefined4 *)(iVar10 + 0x34) = 0;
          uStack_1c = 0;
          uStack_18 = 0;
          uStack_14 = 0;
          iVar3 = func_0x0c376e54(iVar10,&uStack_1c);
          if (iVar3 < 0) {
            func_0x0c130d74(3,uRam0c37726c,uRam0c37725c);
          }
          else {
            if (*pcRam0c377264 != '\0') {
              func_0x0c130d74(6,uRam0c377268,uRam0c37725c);
              func_0x0c377054(iVar10,&uStack_1c);
            }
            if (*(char *)(iVar10 + 0x39) == '\x01') {
              *(undefined1 *)(iVar10 + 0x39) = 0;
            }
          }
          if ((int)(uStack_1c << 0x1f) < 0) {
            func_0x0c6888b8(uStack_14,uStack_1c & 0xfffffffe);
          }
        }
      }
      return;
    }
    uVar1 = unaff_r6 + 0x10 & 0xfffffff0;
    puVar2 = (undefined1 *)func_0x0c6896b8(uVar1);
    *unaff_r5 = uVar1 | 1;
    unaff_r5[1] = unaff_r6;
    unaff_r5[2] = (uint)puVar2;
  }
  func_0x0c4c7dd4(puVar2);
  puVar7 = (uint *)*unaff_r7;
  puVar9 = (uint *)unaff_r7[1];
  puVar8 = unaff_r5;
  puVar6 = puVar9;
  if (puVar9 == puVar7) {
    *unaff_r7 = unaff_r5;
    unaff_r7[1] = unaff_r8;
    iVar10 = unaff_r7[2];
    unaff_r7[2] = unaff_r8;
code_r0x0c377186:
    if (puVar7 == (uint *)0x0) goto code_r0x0c377100;
  }
  else {
    do {
      puVar11 = puVar6 + -3;
      uVar1 = *puVar11;
      uVar4 = puVar6[-2];
      uVar5 = puVar6[-1];
      puVar6[-3] = 0;
      puVar8[-3] = uVar1;
      puVar8[-2] = uVar4;
      puVar8[-1] = uVar5;
      puVar6[-2] = 0;
      puVar6[-1] = 0;
      puVar8 = puVar8 + -3;
      puVar6 = puVar11;
    } while (puVar7 != puVar11);
    uVar1 = iRam0c3771b0 * ((uint)((int)puVar9 + (-0xc - (int)puVar7)) >> 2);
    puVar7 = (uint *)*unaff_r7;
    puVar8 = (uint *)unaff_r7[1];
    iVar10 = unaff_r7[2];
    unaff_r7[1] = unaff_r8;
    *unaff_r7 = unaff_r5 + ((uVar1 & 0x3fffffff) + 1) * -3;
    unaff_r7[2] = unaff_r8;
    if (puVar7 == puVar8) goto code_r0x0c377186;
    do {
      while (puVar6 = puVar8 + -3, (int)((uint)(byte)*puVar6 << 0x1f) < 0) {
        func_0x0c6888b8(puVar8[-1],*puVar6 & 0xfffffffe);
        puVar8 = puVar6;
        if (puVar6 == puVar7) goto code_r0x0c3770f6;
      }
      puVar8 = puVar6;
    } while (puVar6 != puVar7);
  }
code_r0x0c3770f6:
  func_0x0c6888b8(puVar7,iVar10 - (int)puVar7);
code_r0x0c377100:
  func_0x0c3709a0();
  puVar8 = (uint *)*unaff_r7;
  if (puVar8 != (uint *)0x0) {
    puVar6 = (uint *)unaff_r7[1];
    if (puVar8 != puVar6) {
      do {
        while (puVar7 = puVar6 + -3, (int)((uint)(byte)*puVar7 << 0x1f) < 0) {
          func_0x0c6888b8(puVar6[-1],*puVar7 & 0xfffffffe);
          puVar6 = puVar7;
          if (puVar8 == puVar7) goto code_r0x0c37711e;
        }
        puVar6 = puVar7;
      } while (puVar8 != puVar7);
code_r0x0c37711e:
      puVar6 = (uint *)*unaff_r7;
    }
    unaff_r7[1] = puVar8;
    func_0x0c6888b8(puVar6,unaff_r7[2] - (int)puVar6);
  }
  return;
}

