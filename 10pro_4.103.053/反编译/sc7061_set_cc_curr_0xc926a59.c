// sc7061_set_cc_curr @ 0xc926a59  (thumb)

void sc7061_set_cc_curr(uint param_1,char *param_2)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  int iVar4;
  uint uVar5;
  uint *puVar6;
  int iVar7;
  char cVar8;
  int iVar9;
  uint uVar10;
  undefined4 uVar11;
  uint *puVar12;
  short sVar13;
  int iVar14;
  uint uVar15;
  uint uVar16;
  int iVar17;
  int iVar18;
  uint auStack_ac [34];
  
  iVar14 = (int)*param_2;
  auStack_ac[9] = 1;
  auStack_ac[10] = 0;
  auStack_ac[3] = 0;
  auStack_ac[4] = 0;
  auStack_ac[5] = 0;
  auStack_ac[6] = 0;
  auStack_ac[7] = 0;
  auStack_ac[8] = 0;
  auStack_ac[0xb] = 0;
  auStack_ac[0xc] = 0;
  auStack_ac[0xd] = 0;
  auStack_ac[0xe] = 0;
  auStack_ac[0xf] = 0;
  auStack_ac[0x10] = 0;
  auStack_ac[2] = 0;
  auStack_ac[1] = 1;
  auStack_ac[0] = param_1;
  func_0x0c925f70(auStack_ac + 1,param_2 + 4,auStack_ac + 1,iVar14);
  uVar15 = iVar14 - 1U & 0xff;
  if ((int)((iVar14 - 1U) * 0x1000000) < 0) {
    if (iVar14 != 0) {
      iVar7 = iVar14;
      goto LAB_0c926ad2;
    }
  }
  else {
    puVar6 = auStack_ac + uVar15 + 2;
    uVar10 = uVar15;
    do {
      cVar8 = (char)uVar10;
      puVar6 = puVar6 + -1;
      uVar10 = uVar10 - 1;
      if (*puVar6 != 0) {
        cVar8 = cVar8 + '\x01';
        break;
      }
    } while (-1 < (int)(uVar10 * 0x1000000));
    iVar7 = (int)cVar8;
    if (cVar8 != 0) {
LAB_0c926ad2:
      if (auStack_ac[iVar7] == 0) {
        sVar13 = 0;
      }
      else {
        sVar13 = 0x20 - (short)LZCOUNT(auStack_ac[iVar7]);
      }
      uVar10 = (uint)(short)(sVar13 + (short)(iVar7 << 5) + -0x21);
      if (1 < (int)uVar10) {
        puVar12 = auStack_ac + 0x11;
        puVar6 = auStack_ac + 9;
LAB_0c926b24:
        uVar11 = 0;
        iVar7 = 0;
        iVar9 = *param_2 + -1;
        iVar17 = 0;
LAB_0c926b34:
        iVar18 = 0;
        iVar4 = 0;
        lVar3 = CONCAT44(iVar7,uVar11);
LAB_0c926b42:
        uVar5 = (uint)((ulonglong)lVar3 >> 0x20);
        lVar1 = (ulonglong)*(uint *)((int)puVar6 + iVar18) *
                (ulonglong)*(uint *)((int)puVar6 + (iVar17 - iVar18));
        uVar16 = (uint)((ulonglong)lVar1 >> 0x20);
        lVar2 = lVar1 + lVar3;
        uVar11 = (undefined4)((ulonglong)lVar2 >> 0x20);
        iVar7 = iVar4 + (uint)(CARRY4(uVar5,uVar16) ||
                              CARRY4(uVar5 + uVar16,(uint)CARRY4((uint)lVar3,(uint)lVar1)));
        iVar18 = iVar18 + 4;
        if (iVar18 <= iVar9 * 4) goto code_r0x0c926b66;
        goto LAB_0c926b6a;
      }
    }
LAB_0c926c34:
    if (0 < iVar14) {
      func_0x0c595e30(auStack_ac[0],auStack_ac + 9,(uVar15 + 1) * 4);
    }
  }
  return;
code_r0x0c926b66:
  iVar4 = iVar7;
  lVar3 = lVar2;
  if (iVar17 < iVar18) {
LAB_0c926b6a:
    *(int *)((int)puVar12 + iVar17) = (int)lVar2;
    iVar4 = 0;
    iVar17 = iVar17 + 4;
    if (iVar9 * 4 < iVar17) {
      if (iVar9 * 8 < iVar17) {
        *(undefined4 *)((int)puVar12 + iVar17) = uVar11;
        (**(code **)(param_2 + 0xb0))(puVar6,puVar12);
        if ((1 << (uVar10 & 0x1f) & auStack_ac[((int)uVar10 >> 5) + 1]) != 0) {
          uVar11 = 0;
          iVar7 = 0;
          iVar9 = *param_2 + -1;
          iVar17 = 0;
          goto LAB_0c926bc0;
        }
        sVar13 = (short)uVar10 + -1;
        uVar10 = (uint)sVar13;
        if (sVar13 != 1) goto LAB_0c926b24;
        goto LAB_0c926c34;
      }
      iVar18 = iVar17 + iVar9 * -4;
      lVar3 = CONCAT44(iVar7,uVar11);
      goto LAB_0c926b42;
    }
    goto LAB_0c926b34;
  }
  goto LAB_0c926b42;
LAB_0c926bc0:
  iVar18 = 0;
  iVar4 = 0;
  lVar3 = CONCAT44(iVar7,uVar11);
LAB_0c926bce:
  uVar5 = (uint)((ulonglong)lVar3 >> 0x20);
  lVar1 = (ulonglong)*(uint *)((int)puVar6 + iVar18) *
          (ulonglong)*(uint *)(auStack_ac[0] + (iVar17 - iVar18));
  uVar16 = (uint)((ulonglong)lVar1 >> 0x20);
  lVar2 = lVar1 + lVar3;
  uVar11 = (undefined4)((ulonglong)lVar2 >> 0x20);
  iVar7 = iVar4 + (uint)(CARRY4(uVar5,uVar16) ||
                        CARRY4(uVar5 + uVar16,(uint)CARRY4((uint)lVar3,(uint)lVar1)));
  iVar18 = iVar18 + 4;
  if (iVar18 <= iVar9 * 4) goto code_r0x0c926bf2;
  goto LAB_0c926bf6;
code_r0x0c926bf2:
  iVar4 = iVar7;
  lVar3 = lVar2;
  if (iVar17 < iVar18) {
LAB_0c926bf6:
    *(int *)((int)puVar12 + iVar17) = (int)lVar2;
    iVar4 = 0;
    iVar17 = iVar17 + 4;
    if (iVar9 * 4 < iVar17) {
      if (iVar9 * 8 < iVar17) {
        *(undefined4 *)((int)puVar12 + iVar17) = uVar11;
        sVar13 = (short)uVar10 + -1;
        (**(code **)(param_2 + 0xb0))(puVar6,puVar12);
        uVar10 = (uint)sVar13;
        if (sVar13 == 1) goto LAB_0c926c34;
        goto LAB_0c926b24;
      }
      iVar18 = iVar17 + iVar9 * -4;
      lVar3 = CONCAT44(iVar7,uVar11);
      goto LAB_0c926bce;
    }
    goto LAB_0c926bc0;
  }
  goto LAB_0c926bce;
}


