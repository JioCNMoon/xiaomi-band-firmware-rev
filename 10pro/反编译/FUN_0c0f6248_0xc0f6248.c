// FUN_0c0f6248 @ 0xc0f6248  (thumb)

uint FUN_0c0f6248(int *param_1,undefined4 param_2,uint param_3,uint param_4)

{
  ushort uVar1;
  ushort uVar2;
  longlong lVar3;
  longlong lVar4;
  char cVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  char *pcVar10;
  uint uVar11;
  undefined4 uVar12;
  char *pcVar13;
  uint uVar14;
  int iVar15;
  uint *puVar16;
  uint uVar17;
  uint *puVar18;
  uint *puVar19;
  uint uVar20;
  bool bVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  uint uStack_38;
  uint uStack_34;
  
  if ((((param_1 == (int *)0x0) || (pcVar13 = (char *)*param_1, pcVar13 == (char *)0x0)) ||
      (*pcVar13 == '\0')) ||
     (((short)param_1[1] != *(short *)(pcVar13 + 6) ||
      (iVar6 = FUN_0c0f17cc(pcVar13[1]), iVar6 << 0x1f < 0)))) {
    return 9;
  }
  if (*(byte *)((int)param_1 + 0x31) != 0) {
    return (uint)*(byte *)((int)param_1 + 0x31);
  }
  pcVar13 = (char *)*param_1;
  if (*pcVar13 == '\x04') {
    iVar6 = param_1[7];
    iVar15 = param_1[0x10];
    pcVar10 = pcVar13;
    if (iVar6 == 0) {
      puVar16 = (uint *)param_1[0x17];
      if (puVar16 == (uint *)0x0) goto LAB_0c0f63e8;
      goto LAB_0c0f62a2;
    }
    while( true ) {
      uVar8 = (iVar15 - iVar6) + 1;
      if (iVar6 == 1) {
        iVar6 = -1;
      }
      else {
        iVar6 = (iVar15 - iVar6) + 2;
      }
      if (uVar8 < 2) {
        return 2;
      }
      if (*(uint *)(pcVar10 + 0x20) <= uVar8) {
        return 2;
      }
      uVar8 = FUN_0c0f1cd0(pcVar10,uVar8,iVar6);
      if (uVar8 != 0) {
        return uVar8;
      }
      iVar6 = param_1[7] + -1;
      param_1[7] = iVar6;
      if (iVar6 == 0) break;
      pcVar10 = (char *)*param_1;
    }
    puVar16 = (uint *)param_1[0x17];
    if (puVar16 != (uint *)0x0) goto LAB_0c0f62a2;
    if (*pcVar13 != '\x04') goto LAB_0c0f63d6;
LAB_0c0f63e8:
    iVar6 = param_1[0xe];
    iVar15 = param_1[0xf];
    uStack_34 = param_1[4];
    uStack_38 = param_1[5];
    uVar8 = param_4;
    uVar17 = param_3;
    if ((param_4 < uStack_38 || uStack_38 - param_4 < (uint)(param_3 <= uStack_34)) ||
       (uVar8 = uStack_38, uVar17 = uStack_34, -1 < (int)((uint)*(byte *)(param_1 + 0xc) << 0x1e)))
    {
      param_1[0xe] = 0;
      param_1[0xf] = 0;
      param_4 = uVar8;
      param_3 = uVar17;
      if (uVar17 == 0 && uVar8 == 0) {
        return 0;
      }
    }
    else {
      param_1[0xe] = 0;
      param_1[0xf] = 0;
    }
    uVar8 = (uint)*(ushort *)(pcVar13 + 0xc) * (uint)*(ushort *)(pcVar13 + 10);
    if (iVar6 == 0 && iVar15 == 0) {
LAB_0c0f64e4:
      uVar17 = param_1[2];
      if (uVar17 == 0) {
        uVar17 = FUN_0c0f3524(param_1,0);
        if (uVar17 == 1) goto LAB_0c0f63ae;
        if (uVar17 == 0xffffffff) goto LAB_0c0f658e;
        if (uVar17 == 0) {
LAB_0c0f6678:
          *(undefined1 *)((int)param_1 + 0x31) = 7;
          return 7;
        }
        uVar14 = param_1[0xe];
        uVar7 = param_1[0xf];
        param_1[2] = uVar17;
      }
      else {
        uVar14 = 0;
        uVar7 = 0;
      }
      param_1[0x10] = uVar17;
LAB_0c0f64f8:
      if ((uint)(param_3 <= uVar8) <= -param_4) {
        do {
          bVar21 = param_3 < uVar8;
          param_3 = param_3 - uVar8;
          param_4 = param_4 - bVar21;
          uVar20 = uVar8 + uVar14;
          uVar7 = uVar7 + CARRY4(uVar8,uVar14);
          param_1[0xe] = uVar20;
          param_1[0xf] = uVar7;
          if ((int)((uint)*(byte *)(param_1 + 0xc) << 0x1e) < 0) {
            uVar14 = *(byte *)(param_1 + 0xc) | 0x40;
            uVar9 = param_1[5];
            uVar11 = param_1[4];
            if (uVar9 <= uVar7 && (uint)(uVar20 <= uVar11) <= uVar9 - uVar7) {
              param_1[4] = uVar20;
              param_1[5] = uVar7;
              *(char *)(param_1 + 0xc) = (char)uVar14;
            }
            uVar17 = FUN_0c0f3524(param_1,uVar17,uVar14,(uVar9 - uVar7) - (uint)(uVar20 > uVar11));
            if (uVar17 == 0) goto LAB_0c0f6678;
          }
          else {
            uVar17 = FUN_0c0f1e08(param_1);
          }
          if (uVar17 == 0xffffffff) goto LAB_0c0f658e;
          if ((uVar17 < 2) || (*(uint *)(pcVar13 + 0x20) <= uVar17)) goto LAB_0c0f63ae;
          uVar14 = param_1[0xe];
          uVar7 = param_1[0xf];
          param_1[0x10] = uVar17;
        } while ((uint)(param_3 <= uVar8) <= -param_4);
      }
      bVar21 = CARRY4(param_3,uVar14);
      uVar14 = param_3 + uVar14;
      uVar7 = uVar7 + param_4 + bVar21;
      param_1[0xf] = uVar7;
      param_1[0xe] = uVar14;
      iVar6 = 0;
      uVar8 = (uint)*(ushort *)(pcVar13 + 0xc);
      lVar4 = FUN_0c67e7f8(param_3,param_4);
      lVar3 = CONCAT44(iVar6,uVar8);
      if (iVar6 != 0 || uVar8 != 0) {
        if ((*(int *)(pcVar13 + 0x20) - 2U <= uVar17 - 2) ||
           (lVar3 = (ulonglong)(uVar17 - 2) * (ulonglong)*(ushort *)(pcVar13 + 10) +
                    *(longlong *)(pcVar13 + 0x40), lVar3 == 0)) goto LAB_0c0f63ae;
        lVar3 = lVar3 + lVar4;
      }
      uStack_34 = param_1[4];
      uStack_38 = param_1[5];
    }
    else {
      uVar7 = iVar15 + -1 + (uint)(iVar6 != 0);
      uVar22 = FUN_0c67e7f8(param_3 - 1,param_4 - (param_3 == 0));
      uVar17 = (uint)((ulonglong)uVar22 >> 0x20);
      uVar23 = FUN_0c67e7f8(iVar6 - 1U,uVar7,uVar8,0);
      uVar14 = (uint)((ulonglong)uVar23 >> 0x20);
      if (uVar17 <= uVar14 && (uint)((uint)uVar23 <= (uint)uVar22) <= uVar17 - uVar14)
      goto LAB_0c0f64e4;
      uVar17 = param_1[0x10];
      lVar3 = CONCAT44(uVar17,uVar17);
      uVar14 = -uVar8 & iVar6 - 1U;
      param_1[0xe] = uVar14;
      param_1[0xf] = uVar7;
      if (uVar17 != 0) {
        bVar21 = param_3 < uVar14;
        param_3 = param_3 - uVar14;
        param_4 = (param_4 - uVar7) - (uint)bVar21;
        goto LAB_0c0f64f8;
      }
    }
    if (uStack_38 <= uVar7 && (uint)(uVar14 <= uStack_34) <= uStack_38 - uVar7) {
      param_1[4] = uVar14;
      param_1[5] = uVar7;
      *(byte *)(param_1 + 0xc) = *(byte *)(param_1 + 0xc) | 0x40;
    }
    iVar6 = 0;
    uVar8 = (uint)*(ushort *)(pcVar13 + 0xc);
    FUN_0c67e7f8(uVar14,uVar7);
    if (uVar8 == 0 && iVar6 == 0) {
      return 0;
    }
    uVar12 = (undefined4)*(longlong *)(param_1 + 0x12);
    iVar6 = param_1[0x13];
    if (lVar3 == *(longlong *)(param_1 + 0x12)) {
      return 0;
    }
  }
  else {
    puVar16 = (uint *)param_1[0x17];
    if (puVar16 == (uint *)0x0) {
LAB_0c0f63d6:
      if (param_4 != 0) {
        param_3 = 0xffffffff;
        param_4 = 0;
      }
      goto LAB_0c0f63e8;
    }
LAB_0c0f62a2:
    if (param_4 == 0xffffffff && param_3 == 0xffffffff) {
      uVar14 = 2;
      puVar19 = puVar16 + 1;
      uVar17 = *puVar16;
      uVar8 = param_1[2];
      puVar18 = puVar19;
      if (param_1[2] != 0) {
        do {
          while( true ) {
            uVar20 = 0;
            uVar7 = uVar8;
            do {
              uVar9 = FUN_0c0f1e08(param_1);
              uVar20 = uVar20 + 1;
              uVar11 = uVar7 + 1;
              if (uVar9 < 2) goto LAB_0c0f63ae;
              if (uVar9 == 0xffffffff) goto LAB_0c0f658e;
              uVar7 = uVar9;
            } while (uVar11 == uVar9);
            uVar14 = uVar14 + 2;
            if (uVar17 < uVar14) break;
            puVar19 = puVar18 + 2;
            *puVar18 = uVar20;
            puVar18[1] = uVar8;
            uVar8 = uVar9;
            puVar18 = puVar19;
            if (*(uint *)(pcVar13 + 0x20) <= uVar9) goto LAB_0c0f65e8;
          }
          uVar8 = uVar9;
          puVar19 = puVar18;
        } while (uVar9 < *(uint *)(pcVar13 + 0x20));
LAB_0c0f65e8:
        puVar16 = (uint *)param_1[0x17];
      }
      *puVar16 = uVar14;
      if (uVar14 <= uVar17) {
        *puVar19 = 0;
        return 0;
      }
      return 0x11;
    }
    uVar17 = param_1[5];
    uVar8 = param_1[4];
    if (param_4 <= uVar17 && (uint)((uint)param_1[4] <= param_3) <= param_4 - uVar17) {
      uVar17 = param_4;
      uVar8 = param_3;
    }
    param_1[0xe] = uVar8;
    param_1[0xf] = uVar17;
    if (uVar8 == 0 && uVar17 == 0) {
      return 0;
    }
    iVar15 = *param_1;
    iVar6 = (uVar17 - 1) + (uint)(uVar8 != 0);
    uVar22 = FUN_0c67e7f8(uVar8 - 1,iVar6,*(undefined2 *)(iVar15 + 0xc),0);
    uVar7 = FUN_0c67e7f8((int)uVar22,(int)((ulonglong)uVar22 >> 0x20),*(undefined2 *)(iVar15 + 10),0
                        );
    uVar14 = puVar16[1];
    puVar16 = puVar16 + 1;
    if (uVar14 == 0) {
      uVar14 = 0;
    }
    else {
      do {
        if (uVar7 < uVar14) {
          uVar14 = puVar16[1] + uVar7;
          uVar7 = uVar14 - 2;
          goto LAB_0c0f630a;
        }
        uVar7 = uVar7 - uVar14;
        puVar16 = puVar16 + 2;
        uVar14 = *puVar16;
      } while (uVar14 != 0);
    }
    uVar7 = 0xfffffffe;
LAB_0c0f630a:
    param_1[0x10] = uVar14;
    if (*(int *)(pcVar13 + 0x20) - 2U <= uVar7) {
LAB_0c0f63ae:
      *(undefined1 *)((int)param_1 + 0x31) = 2;
      return 2;
    }
    uVar1 = *(ushort *)(pcVar13 + 10);
    lVar3 = (ulonglong)uVar7 * (ulonglong)(uint)uVar1 + *(longlong *)(pcVar13 + 0x40);
    if (lVar3 == 0) goto LAB_0c0f63ae;
    uVar2 = *(ushort *)(pcVar13 + 0xc);
    iVar15 = 0;
    uVar14 = (uint)uVar2;
    FUN_0c67e7f8(uVar8,uVar17);
    if (uVar14 == 0 && iVar15 == 0) {
      return 0;
    }
    uVar8 = FUN_0c67e7f8(uVar8 - 1,iVar6,(uint)uVar2,0);
    uVar12 = (undefined4)*(longlong *)(param_1 + 0x12);
    iVar6 = param_1[0x13];
    lVar3 = lVar3 + (ulonglong)(uVar8 & uVar1 - 1);
    if (lVar3 == *(longlong *)(param_1 + 0x12)) {
      return 0;
    }
  }
  cVar5 = pcVar13[1];
  if ((char)param_1[0xc] < '\0') {
    iVar6 = FUN_0c0f1894(cVar5,param_1 + 0x18,uVar12,iVar6,1);
    if (iVar6 != 0) goto LAB_0c0f658e;
    *(byte *)(param_1 + 0xc) = *(byte *)(param_1 + 0xc) & 0x7f;
    cVar5 = pcVar13[1];
  }
  iVar6 = FUN_0c0f1824(cVar5,param_1 + 0x18,(int)lVar3,(int)((ulonglong)lVar3 >> 0x20),1);
  if (iVar6 == 0) {
    *(longlong *)(param_1 + 0x12) = lVar3;
    return 0;
  }
LAB_0c0f658e:
  *(undefined1 *)((int)param_1 + 0x31) = 1;
  return 1;
}


