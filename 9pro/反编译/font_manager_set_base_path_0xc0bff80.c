// font_manager_set_base_path @ 0xc0bff80  (thumb)

undefined4 font_manager_set_base_path(int param_1,int param_2,undefined1 *param_3)

{
  int iVar1;
  uint uVar2;
  short *psVar3;
  uint uVar4;
  short *psVar5;
  short *psVar6;
  uint uVar7;
  ushort *puVar8;
  uint *puVar9;
  int iVar10;
  uint *puVar11;
  int iVar12;
  uint uVar13;
  undefined4 uVar14;
  uint uVar15;
  uint auStack_2c [2];
  
  iVar12 = *(int *)(param_1 + 0x58);
  *param_3 = 0;
  if (*(char *)(param_1 + 0x350) == '\0') {
    uVar14 = *(undefined4 *)(param_1 + 0x68);
    iVar10 = param_1 + 0x33c;
    func_0x0c4349c0(iVar10,0,0x18);
    iVar1 = func_0x0c0cc140(param_1,0x42444620,uVar14,auStack_2c);
    if (((iVar1 == 0) && (7 < auStack_2c[0])) &&
       (iVar1 = FUN_0c0b6d86(uVar14,auStack_2c[0],iVar10), iVar1 == 0)) {
      psVar5 = *(short **)(param_1 + 0x33c);
      *(uint *)(param_1 + 0x340) = (int)psVar5 + auStack_2c[0];
      uVar7 = *(uint *)(psVar5 + 2);
      if (((*psVar5 == 0x100) &&
          (uVar7 = uVar7 << 0x18 | (uVar7 >> 8 & 0xff) << 0x10 | (uVar7 >> 0x10 & 0xff) << 8 |
                   uVar7 >> 0x18, 7 < uVar7)) &&
         ((uVar2 = ((ushort)psVar5[1] & 0xff) << 8 | (uint)((ushort)psVar5[1] >> 8),
          uVar2 <= uVar7 - 8 >> 2 && (uVar7 + 1 <= auStack_2c[0])))) {
        psVar6 = psVar5 + 4;
        *(uint *)(param_1 + 0x34c) = uVar2;
        *(short **)(param_1 + 0x344) = (short *)((int)psVar5 + uVar7);
        *(uint *)(param_1 + 0x348) = auStack_2c[0] - uVar7;
        psVar3 = psVar6 + uVar2 * 2;
        for (; uVar2 != 0; uVar2 = uVar2 - 1) {
          psVar3 = psVar3 + (((ushort)psVar6[1] & 0xff) << 8 | (uint)((ushort)psVar6[1] >> 8)) * 5;
          psVar6 = psVar6 + 2;
        }
        if (psVar3 <= (short *)((int)psVar5 + uVar7)) {
          *(undefined1 *)(param_1 + 0x350) = 1;
          goto LAB_0c0c003e;
        }
      }
      FUN_0c0b6cde(uVar14,iVar10);
      func_0x0c4349c0(iVar10,0,0x18);
    }
    uVar14 = 8;
  }
  else {
LAB_0c0c003e:
    iVar10 = *(int *)(param_1 + 0x34c);
    iVar1 = *(int *)(param_1 + 0x33c);
    if (((iVar12 != 0) && (param_2 != 0)) && (uVar7 = func_0x0c434888(param_2), uVar7 != 0)) {
      puVar8 = (ushort *)(iVar1 + 8);
      puVar11 = (uint *)(puVar8 + iVar10 * 2);
      for (; iVar10 != 0; iVar10 = iVar10 + -1) {
        uVar2 = (puVar8[1] & 0xff) << 8 | (uint)(puVar8[1] >> 8);
        if ((uint)*(ushort *)(iVar12 + 0xe) == ((*puVar8 & 0xff) << 8 | (uint)(*puVar8 >> 8))) {
          puVar9 = (uint *)(uVar2 * 10 + (int)puVar11);
          goto LAB_0c0c00b2;
        }
        puVar11 = (uint *)(uVar2 * 10 + (int)puVar11);
        puVar8 = puVar8 + 2;
      }
    }
LAB_0c0c004c:
    uVar14 = 6;
  }
  return uVar14;
LAB_0c0c00b2:
  if (puVar11 == puVar9) goto LAB_0c0c004c;
  uVar2 = (uint)(ushort)((ushort)puVar11[1] >> 8);
  if ((int)(uVar2 << 0x1b) < 0) {
    uVar4 = *puVar11;
    uVar15 = *(uint *)(param_1 + 0x348);
    uVar4 = uVar4 << 0x18 | (uVar4 >> 8 & 0xff) << 0x10 | (uVar4 >> 0x10 & 0xff) << 8 |
            uVar4 >> 0x18;
    uVar13 = *(uint *)((int)puVar11 + 6);
    if ((uVar4 < uVar15) && (uVar7 < uVar15 - uVar4)) {
      iVar1 = *(int *)(param_1 + 0x344);
      iVar12 = func_0x0c066608(param_2,uVar4 + iVar1);
      if (iVar12 == 0) {
        uVar4 = uVar13 << 0x18 | (uVar13 >> 8 & 0xff) << 0x10 | (uVar13 >> 0x10 & 0xff) << 8 |
                uVar13 >> 0x18;
        uVar2 = uVar2 & 0xf;
        if (uVar2 == 2) {
LAB_0c0c0116:
          *param_3 = (char)uVar2;
          *(uint *)(param_3 + 4) = uVar4;
          return 0;
        }
        if (uVar2 < 3) {
          if (((uVar2 != 2) && (uVar4 < uVar15)) &&
             (iVar12 = func_0x0c434920(iVar1 + uVar4,0,uVar15), iVar12 != 0)) {
            *param_3 = 1;
            *(uint *)(param_3 + 4) = *(int *)(param_1 + 0x344) + uVar4;
            return 0;
          }
        }
        else if (uVar2 == 3) goto LAB_0c0c0116;
      }
    }
  }
  puVar11 = (uint *)((int)puVar11 + 10);
  goto LAB_0c0c00b2;
}


