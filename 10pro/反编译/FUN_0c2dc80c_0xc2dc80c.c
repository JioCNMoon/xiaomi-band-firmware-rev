// FUN_0c2dc80c @ 0xc2dc80c  (thumb)

/* WARNING: Type propagation algorithm not settling */

uint FUN_0c2dc80c(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  short sVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  bool bVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  byte in_stack_0000003c;
  float in_stack_00000044;
  char in_stack_0000004c;
  int in_stack_00000050;
  float in_stack_000000f4;
  float in_stack_000000f8;
  float in_stack_000000fc;
  float in_stack_00000100;
  undefined4 in_stack_00000104;
  float in_stack_00000108;
  float in_stack_0000010c;
  short sStack_44;
  undefined4 auStack_c [3];
  
  puVar5 = auStack_c;
  auStack_c[0] = param_2;
  auStack_c[1] = param_3;
  auStack_c[2] = param_4;
  puVar6 = param_1;
  puVar7 = puVar5;
  do {
    uVar10 = *puVar6;
    puVar6 = puVar6 + 1;
    uVar11 = *puVar7;
    puVar7 = puVar7 + 1;
    iVar2 = FUN_0c2dc664(uVar10,uVar11);
    if (param_1 + 4 == puVar6) {
      if (((iVar2 != 0) && (iVar2 = FUN_0c2dc664(param_1[4],param_6), iVar2 != 0)) &&
         (iVar2 = FUN_0c2dc664(param_1[5],param_7), iVar2 != 0)) {
        puVar6 = param_1 + 6;
        puVar8 = (undefined4 *)&stack0x0000000c;
        puVar7 = param_1 + 10;
        goto LAB_0c2dc896;
      }
      break;
    }
  } while (iVar2 != 0);
  goto LAB_0c2dc840;
  while (iVar2 != 0) {
LAB_0c2dc896:
    uVar10 = *puVar6;
    puVar6 = puVar6 + 1;
    uVar11 = *puVar8;
    puVar8 = puVar8 + 1;
    iVar2 = FUN_0c2dc664(uVar10,uVar11);
    if (puVar7 == puVar6) {
      if (iVar2 != 0) {
        puVar6 = (undefined4 *)&stack0x0000001c;
        goto LAB_0c2dc93e;
      }
      break;
    }
  }
  goto LAB_0c2dc840;
  while (iVar2 != 0) {
LAB_0c2dc93e:
    uVar10 = *puVar7;
    puVar7 = puVar7 + 1;
    uVar11 = *puVar6;
    puVar6 = puVar6 + 1;
    iVar2 = FUN_0c2dc664(uVar10,uVar11);
    if (puVar7 == param_1 + 0xe) {
      if (iVar2 != 0) {
        puVar6 = (undefined4 *)&stack0x0000002c;
        goto LAB_0c2dc964;
      }
      break;
    }
  }
  goto LAB_0c2dc840;
LAB_0c2dca7c:
  do {
    fVar14 = (float)puVar5[0x19];
    fVar12 = (float)puVar5[0x1b];
    fVar15 = (float)puVar5[0x1c];
    fVar16 = (float)puVar6[0x19];
    fVar13 = (float)puVar6[0x1b];
    sVar1 = *(short *)(param_1 + iVar2 * 5 + 0x1a);
    sStack_44 = (short)puVar5[0x1a];
    uVar4 = uVar3;
    if (NAN((float)puVar6[0x18])) {
      if (!NAN((float)puVar5[0x18])) goto LAB_0c2dcace;
      if (NAN(fVar16)) {
        if (NAN(fVar14)) {
          if (NAN(fVar13)) {
            if (NAN(fVar12)) {
              fVar14 = (float)puVar6[0x1c];
              if (NAN(fVar14)) {
                if (NAN(fVar15)) {
                  uVar4 = (uint)(sVar1 == sStack_44);
                  goto LAB_0c2dcc04;
                }
              }
              else if (sVar1 == sStack_44) goto LAB_0c2dcbf6;
            }
          }
          else if (sVar1 == sStack_44) goto LAB_0c2dcbdc;
          goto LAB_0c2dc840;
        }
      }
      else if (sVar1 == sStack_44) goto LAB_0c2dcbc8;
LAB_0c2dcada:
      if (((!NAN(fVar13)) || (!NAN(fVar12))) || ((!NAN((float)puVar6[0x1c]) || (!NAN(fVar15)))))
      goto LAB_0c2dc840;
      break;
    }
    if ((sVar1 != sStack_44) || ((float)puVar5[0x18] != (float)puVar6[0x18])) {
LAB_0c2dcace:
      if ((!NAN(fVar16)) || (!NAN(fVar14))) goto LAB_0c2dcada;
      if ((((!NAN(fVar13)) || (!NAN(fVar12))) || (!NAN((float)puVar6[0x1c]))) || (!NAN(fVar15)))
      goto LAB_0c2dc840;
      if (iVar2 == 7) {
        uVar4 = 0;
LAB_0c2dc8f0:
        fVar15 = (float)param_1[0x40];
        fVar14 = (float)param_1[0x41];
        if (NAN(fVar15)) goto LAB_0c2dcb26;
        if (uVar4 == 0) goto LAB_0c2dc844;
LAB_0c2dc908:
        if (in_stack_000000f4 != fVar15) goto LAB_0c2dc844;
        if (!NAN(fVar14)) goto LAB_0c2dcb4a;
        goto LAB_0c2dc922;
      }
      break;
    }
    if (NAN(fVar16)) {
      if (!NAN(fVar14)) goto LAB_0c2dcada;
      if (!NAN(fVar13)) goto LAB_0c2dcbdc;
      if (NAN(fVar12)) {
        fVar14 = (float)puVar6[0x1c];
        if (!NAN(fVar14)) goto LAB_0c2dcbf6;
        if (NAN(fVar15)) {
          if (iVar2 != 7) goto LAB_0c2dcc50;
          goto LAB_0c2dc8f0;
        }
      }
      goto LAB_0c2dc840;
    }
LAB_0c2dcbc8:
    if (fVar16 != fVar14) goto LAB_0c2dcada;
    if (NAN(fVar13)) {
      if (!NAN(fVar12)) goto LAB_0c2dc840;
    }
    else {
LAB_0c2dcbdc:
      if (fVar12 != fVar13) goto LAB_0c2dc840;
    }
    fVar14 = (float)puVar6[0x1c];
    if (NAN(fVar14)) {
      if (!NAN(fVar15)) goto LAB_0c2dc840;
      if (iVar2 == 7) {
        fVar15 = (float)param_1[0x40];
        fVar14 = (float)param_1[0x41];
        if (!NAN(fVar15)) goto LAB_0c2dc908;
        goto LAB_0c2dcb26;
      }
LAB_0c2dcc50:
      iVar2 = iVar2 + 1;
      puVar5 = puVar5 + 5;
      puVar6 = puVar6 + 5;
      goto LAB_0c2dca7c;
    }
LAB_0c2dcbf6:
    if (fVar15 == fVar14) {
      uVar4 = 1;
    }
    else {
      uVar4 = 0;
    }
LAB_0c2dcc04:
    iVar2 = iVar2 + 1;
    if (iVar2 == 8) goto LAB_0c2dc8f0;
    puVar5 = puVar5 + 5;
    puVar6 = puVar6 + 5;
  } while (uVar4 != 0);
  if (!NAN((float)param_1[0x40])) goto LAB_0c2dc840;
  fVar14 = (float)param_1[0x41];
  uVar4 = 0;
LAB_0c2dcb26:
  if (!NAN(in_stack_000000f4)) goto LAB_0c2dc844;
  uVar3 = uVar4;
  if (!NAN(fVar14)) {
    if (uVar4 == 0) {
      return 0;
    }
LAB_0c2dcb4a:
    return (uint)(in_stack_000000f8 == fVar14);
  }
  goto LAB_0c2dc922;
  while (uVar3 != 0) {
LAB_0c2dc964:
    uVar10 = *puVar7;
    puVar7 = puVar7 + 1;
    uVar11 = *puVar6;
    puVar6 = puVar6 + 1;
    uVar3 = FUN_0c2dc664(uVar10,uVar11);
    if (puVar7 == param_1 + 0x12) {
      if (uVar3 == 0) break;
      if (((((*(byte *)(param_1 + 0x12) ^ in_stack_0000003c) & 3) != 0) ||
          (((uint)in_stack_0000003c << 0x1b) >> 0x1f !=
           ((uint)*(byte *)(param_1 + 0x12) << 0x1b) >> 0x1f)) ||
         ((*(char *)(param_1 + 0x16) != in_stack_0000004c || (param_1[0x17] != in_stack_00000050))))
      break;
      sStack_44 = (short)in_stack_00000104;
      if ((NAN((float)param_1[0x42])) && (NAN(in_stack_000000fc))) {
        bVar9 = *(short *)(param_1 + 0x44) == sStack_44;
      }
      else if (*(short *)(param_1 + 0x44) == sStack_44) {
        bVar9 = (float)param_1[0x42] == in_stack_000000fc;
      }
      else {
        bVar9 = false;
      }
      if ((NAN((float)param_1[0x43])) && (NAN(in_stack_00000100))) {
LAB_0c2dca1e:
        fVar15 = (float)param_1[0x45];
        if (NAN(fVar15)) goto LAB_0c2dcb96;
LAB_0c2dca2e:
        if (!bVar9) break;
        if (in_stack_00000108 == fVar15) {
          bVar9 = true;
        }
        else {
          bVar9 = false;
        }
      }
      else {
        if (bVar9) {
          if ((float)param_1[0x43] == in_stack_00000100) {
            bVar9 = true;
          }
          else {
            bVar9 = false;
          }
          goto LAB_0c2dca1e;
        }
        fVar15 = (float)param_1[0x45];
        if (!NAN(fVar15)) break;
LAB_0c2dcb96:
        if (!NAN(in_stack_00000108)) goto LAB_0c2dca2e;
      }
      if (NAN((float)param_1[0x46])) {
        if ((!NAN(in_stack_0000010c)) || (!bVar9)) break;
      }
      else if ((!bVar9) || (in_stack_0000010c != (float)param_1[0x46])) break;
      if (((float)param_1[0x14] == in_stack_00000044) ||
         ((NAN((float)param_1[0x14]) && (NAN(in_stack_00000044))))) {
        iVar2 = 0;
        puVar6 = param_1;
        goto LAB_0c2dca7c;
      }
      break;
    }
  }
LAB_0c2dc840:
  fVar14 = (float)param_1[0x41];
LAB_0c2dc844:
  if (NAN(fVar14)) {
    uVar3 = 0;
LAB_0c2dc922:
    if (NAN(in_stack_000000f8)) {
      return uVar3;
    }
  }
  return 0;
}


