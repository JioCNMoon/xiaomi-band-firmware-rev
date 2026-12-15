// FUN_0c97e5c4 @ 0xc97e5c4  (thumb)

void FUN_0c97e5c4(int *param_1,undefined4 param_2,undefined4 param_3,int param_4,int param_5,
                 int param_6)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  byte *pbVar5;
  byte bVar6;
  undefined1 uVar7;
  undefined2 uVar8;
  ushort uVar9;
  int iVar10;
  uint uVar11;
  int unaff_r4;
  int unaff_r5;
  char *pcVar12;
  int unaff_r6;
  int unaff_r7;
  ushort uVar13;
  int unaff_r8;
  int iVar14;
  uint unaff_r9;
  int iVar15;
  uint uVar16;
  int iVar17;
  int *in_r12;
  int iVar18;
  int *in_lr;
  uint uVar19;
  int iVar20;
  bool bVar21;
  undefined1 auStack_a8 [120];
  uint uStack_30;
  int iStack_2c;
  uint uStack_28;
  int iStack_24;
  int iStack_20;
  int iStack_1c;
  int iStack_18;
  
  if (param_1 == (int *)0x0) {
    uVar19 = 0xc97e6bb;
    iVar10 = FUN_0ca3dfe4(0x2cceefa8,0x8f6,0);
    iVar3 = 0xbfef04f;
    uVar11 = 0;
    *(short *)(param_4 + 0x28) = (short)&uStack_28;
code_r0x0c97e254:
    *(int *)(*(int *)(param_4 + 0x78) + iVar3 * 8 + 8) = in_r12[0x80];
    *(uint *)(*(int *)(param_4 + 0x78) + *(int *)(param_4 + 0x94) * 0x18 + 0x10) =
         unaff_r8 * (unaff_r9 >> 3);
    iVar14 = *(int *)(param_4 + 0x78) + *(int *)(param_4 + 0x94) * 0x18;
    iVar3 = unaff_r7;
LAB_0c97e1da:
    *(short *)(iVar14 + 0x14) = (short)iVar3;
    *(int *)(param_4 + 0x94) = *(int *)(param_4 + 0x94) + 1;
    do {
      uVar16 = (uint)*(byte *)(*piRam00000064 + 9);
      uVar2 = uRam0000007c;
      do {
        uVar11 = uVar11 + 1;
        if (uVar16 <= (uVar11 & 0xff)) {
          do {
            in_r12 = in_r12 + 1;
            uVar2 = uVar2 + 1;
            uRam0000007c = uVar2;
            if (in_lr == in_r12) {
              return;
            }
            uVar16 = (uint)*(byte *)(*piRam00000064 + 9);
          } while (uVar16 == 0);
          uVar11 = 0;
          iVar10 = 0xd0;
        }
        param_4 = iVar10 * uVar11 + iRam00000060;
      } while ((*(char *)(param_4 + 0xa1) == '\0') ||
              (uVar2 != (uint)(byte)(&stack0x00000010)[uVar11] *
                        (uVar2 / (byte)(&stack0x00000010)[uVar11])));
      uVar2 = *(uint *)(param_4 + 0x94);
      uVar16 = *(uint *)(param_4 + 4);
      bVar21 = uVar16 <= uVar2;
      if (bVar21) {
        uVar2 = uVar16 - 1;
      }
      if (bVar21) {
        *(uint *)(param_4 + 0x94) = uVar2;
      }
      switch(uVar11 & 0xff) {
      case 0:
        goto code_r0x0c97e28c;
      case 1:
        iVar3 = uVar2 * 3;
        unaff_r9 = (uint)((ulonglong)uVar19 * (ulonglong)(uint)(unaff_r6 << 3) >> 0x20);
        goto code_r0x0c97e254;
      case 2:
        *(int *)(*(int *)(param_4 + 0x78) + uVar2 * 0x18 + 8) = in_r12[0xa0];
        *(int *)(*(int *)(param_4 + 0x78) + *(int *)(param_4 + 0x94) * 0x18 + 0x10) = iStack_24;
        iVar14 = *(int *)(param_4 + 0x78) + *(int *)(param_4 + 0x94) * 0x18;
        iVar3 = unaff_r4;
        goto LAB_0c97e1da;
      case 3:
        if (*(int *)(iStack_1c * 4 + 0x688) < *(int *)(iStack_1c * 4 + 0x708)) {
          iVar3 = (in_r12[0xe0] - in_r12[0xc0]) * 0x28 + 0x7fffff;
        }
        else {
          iVar3 = 0x800063;
        }
        *(int *)(*(int *)(param_4 + 0x78) + uVar2 * 0x18 + 8) = iVar3;
        *(int *)(*(int *)(param_4 + 0x78) + *(int *)(param_4 + 0x94) * 0x18 + 0x10) = iStack_20;
        iVar14 = *(int *)(param_4 + 0x78) + *(int *)(param_4 + 0x94) * 0x18;
        iVar3 = iStack_18;
        goto LAB_0c97e1da;
      }
    } while( true );
  }
  FUN_0ca61a5c(2,&uStack_28);
  iVar3 = iStack_24 +
          ((((iStack_24 << 5 | uStack_28 >> 0x1b) - iStack_24) -
           (uint)(uStack_28 * 0x20 < uStack_28)) * 0x200 | uStack_28 * 0x1f >> 0x17) +
          (uint)CARRY4(uStack_28 * 0x3e00,uStack_28);
  uVar11 = iStack_20 / 1000;
  *param_1 = uStack_28 * 1000000 + uVar11;
  param_1[1] = iStack_24 +
               (((iVar3 * 0x40 | uStack_28 * 0x3e01 >> 0x1a) - iVar3) -
               (uint)(uStack_28 * 0xf8040 < uStack_28 * 0x3e01)) +
               (uint)CARRY4(uStack_28 * 999999,uStack_28) +
               ((int)uVar11 >> 0x1f) + (uint)CARRY4(uStack_28 * 1000000,uVar11);
  if (*(char *)((int)param_1 + 0x82) != '\0') {
    uStack_30 = (param_1[0x1d] + 99U) / 100;
    iStack_2c = 0;
    FUN_0ca6c144(0,param_1 + 0xc,0xc97e5c5,param_1);
  }
  if (*(char *)(*(int *)param_1[0x19] + 9) != '\0') {
    iVar10 = 0;
    iVar3 = 0;
    do {
      iVar3 = iVar3 + 1;
      *(undefined4 *)(param_1[0x18] + iVar10 + 0x94) = 0;
      iVar10 = iVar10 + 0xd0;
    } while (iVar3 < (int)(uint)*(byte *)(*(int *)param_1[0x19] + 9));
  }
  FUN_0c97ddc4(param_1);
  if ((*(char *)((int)param_1 + 0x85) != '\0') &&
     (FUN_0c983d1c(0x2ce0f254,0x2ccef460), *(char *)((int)param_1 + 0x85) != '\0')) {
    FUN_0c97e3b0(param_1);
  }
  FUN_0c97d134(param_1);
  if (param_1 == (int *)0x0) {
    func_0x0c596e18(auStack_a8,0,0x80);
    FUN_0ca46ac0(auStack_a8,0x7f,0x2ccef534,&stack0xfffffff8);
    FUN_0ca4ef40(3,0,0x2ccefb80,0x2ce0f254,auStack_a8);
    return;
  }
  pcVar12 = *(char **)(param_1[0x19] + 0xc);
  if (pcVar12 == (char *)0x0) {
    return;
  }
  FUN_0c97e7a4(param_1,param_1 + 0x1f0);
  if ((*(byte *)((int)param_1 + 0x87) & 6) == 2) {
    iVar3 = param_1[0x18];
    if (((*(char *)(iVar3 + 0xa7) != '\0') || (*(char *)(iVar3 + 0x177) != '\0')) ||
       (*(char *)(iVar3 + 0x247) != '\0')) {
      cVar1 = '\x03';
      goto FUN_0c97e8a4;
    }
    if ((((((*pcVar12 == '\0') || (*(char *)(iVar3 + 0xa1) == '\0')) ||
          ((param_1[0x1f1] - 250000U < 0x927c1 && (param_1[499] - 250000U < 0x927c1)))) ||
         (849999 < param_1[0x1f0])) &&
        (((pcVar12[1] == '\0' || (*(char *)(iVar3 + 0x171) == '\0')) ||
         (param_1[500] - 250000U < 0x927c1)))) &&
       ((((pcVar12[2] == '\0' || (*(char *)(iVar3 + 0x241) == '\0')) ||
         (param_1[0x1f5] - 250000U < 0x927c1)) &&
        (((pcVar12[3] == '\0' || (*(char *)(iVar3 + 0x311) == '\0')) ||
         ((param_1[0x1f7] - 250000U < 0x927c1 || (849999 < param_1[0x1f6])))))))) {
      *(undefined1 *)(param_1 + 0x1ef) = 0;
      return;
    }
    bVar6 = (char)param_1[0x1ef] + 1;
    *(byte *)(param_1 + 0x1ef) = bVar6;
    if (bVar6 < (byte)pcVar12[0x18]) {
      return;
    }
    if ((*pcVar12 != '\0') && (*(char *)(iVar3 + 0xa1) != '\0')) {
      if (param_1[0x1f1] < 0xcf851) {
        if (param_1[0x1f1] < 250000) {
          uVar9 = *(ushort *)((int)param_1 + 0x78a);
          if (uVar9 < 0x14) {
            if (uVar9 != 0) {
              *(undefined2 *)((int)param_1 + 0x78a) = 0;
            }
          }
          else {
            *(ushort *)((int)param_1 + 0x78a) = uVar9 - 0x14;
          }
        }
      }
      else if (*(ushort *)((int)param_1 + 0x78a) < 0xdd) {
        *(ushort *)((int)param_1 + 0x78a) = *(ushort *)((int)param_1 + 0x78a) + 0x14;
      }
      else if (0x20 < *(ushort *)((int)param_1 + 0x79e)) {
        *(ushort *)((int)param_1 + 0x79e) = *(ushort *)((int)param_1 + 0x79e) >> 1;
      }
      if (param_1[499] < 0xcf851) {
        if (param_1[499] < 250000) {
          uVar9 = *(ushort *)(param_1 + 0x1e3);
          if (uVar9 < 0x14) {
            if (uVar9 != 0) {
              *(undefined2 *)(param_1 + 0x1e3) = 0;
            }
          }
          else {
            *(ushort *)(param_1 + 0x1e3) = uVar9 - 0x14;
          }
        }
      }
      else if (*(ushort *)(param_1 + 0x1e3) < 0xdd) {
        *(ushort *)(param_1 + 0x1e3) = *(ushort *)(param_1 + 0x1e3) + 0x14;
      }
      else if (0x20 < *(ushort *)((int)param_1 + 0x79e)) {
        *(ushort *)((int)param_1 + 0x79e) = *(ushort *)((int)param_1 + 0x79e) >> 1;
      }
    }
    if ((pcVar12[1] != '\0') && (*(char *)(iVar3 + 0x171) != '\0')) {
      if (param_1[500] < 0xcf851) {
        if (param_1[500] < 250000) {
          uVar9 = *(ushort *)((int)param_1 + 0x78e);
          if (uVar9 < 0x14) {
            if (uVar9 != 0) {
              *(undefined2 *)((int)param_1 + 0x78e) = 0;
            }
          }
          else {
            *(ushort *)((int)param_1 + 0x78e) = uVar9 - 0x14;
          }
        }
      }
      else if (*(ushort *)((int)param_1 + 0x78e) < 0xe7) {
        *(ushort *)((int)param_1 + 0x78e) = *(ushort *)((int)param_1 + 0x78e) + 0x14;
      }
      else if (0x20 < *(ushort *)(param_1 + 0x1e8)) {
        *(ushort *)(param_1 + 0x1e8) = *(ushort *)(param_1 + 0x1e8) >> 1;
      }
    }
    if ((pcVar12[2] != '\0') && (*(char *)(iVar3 + 0x241) != '\0')) {
      if (param_1[0x1f5] < 0xcf851) {
        if (param_1[0x1f5] < 250000) {
          uVar9 = *(ushort *)(param_1 + 0x1e4);
          if (uVar9 < 0x14) {
            if (uVar9 != 0) {
              *(undefined2 *)(param_1 + 0x1e4) = 0;
            }
          }
          else {
            *(ushort *)(param_1 + 0x1e4) = uVar9 - 0x14;
          }
        }
      }
      else if (*(ushort *)(param_1 + 0x1e4) < 0xe7) {
        *(ushort *)(param_1 + 0x1e4) = *(ushort *)(param_1 + 0x1e4) + 0x14;
      }
      else if (0x20 < *(ushort *)((int)param_1 + 0x7a2)) {
        *(ushort *)((int)param_1 + 0x7a2) = *(ushort *)((int)param_1 + 0x7a2) >> 1;
      }
    }
    if ((pcVar12[3] != '\0') && (*(char *)(iVar3 + 0x311) != '\0')) {
      if (param_1[0x1f7] < 0xcf851) {
        if (param_1[0x1f7] < 250000) {
          uVar9 = *(ushort *)((int)param_1 + 0x792);
          if (uVar9 < 0x14) {
            if (uVar9 != 0) {
              *(undefined2 *)((int)param_1 + 0x792) = 0;
            }
          }
          else {
            *(ushort *)((int)param_1 + 0x792) = uVar9 - 0x14;
          }
        }
      }
      else if (*(ushort *)((int)param_1 + 0x792) < 0xe7) {
        *(ushort *)((int)param_1 + 0x792) = *(ushort *)((int)param_1 + 0x792) + 0x14;
      }
      else if (0x20 < *(ushort *)(param_1 + 0x1e9)) {
        *(ushort *)(param_1 + 0x1e9) = *(ushort *)(param_1 + 0x1e9) >> 1;
      }
    }
    pbVar5 = (byte *)(param_1 + 0x1e2);
    *(undefined1 *)(param_1 + 0x1e2) = 3;
    iStack_18 = 3;
    uVar11 = (uint)*pbVar5;
    if ((int)(uVar11 << 0x1f) < 0) {
      if (*pcVar12 == '\0') {
        if (pcVar12[1] == '\0') goto LAB_0c97eec8;
LAB_0c97ef9a:
        FUN_0c97e774(param_1,0x43,4);
        FUN_0c97e774(param_1,0x45,(char)param_1[0x1e8]);
        if (pcVar12[2] != '\0') goto LAB_0c97efb4;
LAB_0c97eece:
        cVar1 = pcVar12[3];
      }
      else {
        FUN_0c97e774(param_1,0x43,1);
        FUN_0c97e774(param_1,0x45,*(undefined1 *)((int)param_1 + 0x79e));
        FUN_0c97e774(param_1,0x43,3);
        FUN_0c97e774(param_1,0x45,*(undefined1 *)((int)param_1 + 0x79e));
        if (pcVar12[1] != '\0') goto LAB_0c97ef9a;
LAB_0c97eec8:
        if (pcVar12[2] == '\0') goto LAB_0c97eece;
LAB_0c97efb4:
        FUN_0c97e774(param_1,0x43,5);
        FUN_0c97e774(param_1,0x45,*(undefined1 *)((int)param_1 + 0x7a2));
        cVar1 = pcVar12[3];
      }
      if (cVar1 != '\0') {
        FUN_0c97e774(param_1,0x43,7);
        FUN_0c97e774(param_1,0x45,(char)param_1[0x1e9]);
      }
      uVar11 = (uint)*pbVar5;
    }
    if (-1 < (int)(uVar11 << 0x1e)) goto LAB_0c97eefc;
    if (*pcVar12 == '\0') {
      if (pcVar12[1] == '\0') goto LAB_0c97eeea;
LAB_0c97f014:
      FUN_0c97e774(param_1,0x43,4);
      FUN_0c97e774(param_1,0x48,*(undefined1 *)((int)param_1 + 0x78e));
      if (pcVar12[2] != '\0') goto LAB_0c97f030;
LAB_0c97eef2:
      cVar1 = pcVar12[3];
    }
    else {
      FUN_0c97e774(param_1,0x43,1);
      FUN_0c97e774(param_1,0x48,*(undefined1 *)((int)param_1 + 0x78a));
      FUN_0c97e774(param_1,0x43,3);
      FUN_0c97e774(param_1,0x48,(char)param_1[0x1e3]);
      if (pcVar12[1] != '\0') goto LAB_0c97f014;
LAB_0c97eeea:
      if (pcVar12[2] == '\0') goto LAB_0c97eef2;
LAB_0c97f030:
      FUN_0c97e774(param_1,0x43,5);
      FUN_0c97e774(param_1,0x48,(char)param_1[0x1e4]);
      cVar1 = pcVar12[3];
    }
    if (cVar1 != '\0') {
      FUN_0c97e774(param_1,0x43,7);
      FUN_0c97e774(param_1,0x48,*(undefined1 *)((int)param_1 + 0x792));
    }
    uVar11 = (uint)*pbVar5;
LAB_0c97eefc:
    if ((int)(uVar11 << 0x1d) < 0) {
      if (*pcVar12 == '\0') {
        cVar1 = pcVar12[3];
      }
      else {
        FUN_0c97e774(param_1,0x43,0);
        FUN_0c97e774(param_1,0x48,(char)param_1[0x1e5]);
        FUN_0c97e774(param_1,0x43,2);
        FUN_0c97e774(param_1,0x48,*(undefined1 *)((int)param_1 + 0x796));
        cVar1 = pcVar12[3];
      }
      if (cVar1 != '\0') {
        FUN_0c97e774(param_1,0x43,6);
        FUN_0c97e774(param_1,0x48,(char)param_1[0x1e7]);
      }
      uVar11 = (uint)*pbVar5;
    }
    if ((int)(uVar11 << 0x1c) < 0) {
      if (*pcVar12 == '\0') {
        cVar1 = pcVar12[1];
      }
      else {
        FUN_0c97e774(param_1,0x43,0);
        FUN_0c97e774(param_1,0x44,*(byte *)((int)param_1 + 0x7a6) | 0x40);
        FUN_0c97e774(param_1,0x43,1);
        FUN_0c97e774(param_1,0x44,*(byte *)((int)param_1 + 0x7a6) | 0x40);
        FUN_0c97e774(param_1,0x43,2);
        FUN_0c97e774(param_1,0x44,*(byte *)((int)param_1 + 0x7a6) | 0x40);
        FUN_0c97e774(param_1,0x43,3);
        FUN_0c97e774(param_1,0x44,*(byte *)((int)param_1 + 0x7a6) | 0x40);
        cVar1 = pcVar12[1];
      }
      if (cVar1 == '\0') {
        cVar1 = pcVar12[2];
      }
      else {
        FUN_0c97e774(param_1,0x43,4);
        FUN_0c97e774(param_1,0x44,*(byte *)((int)param_1 + 0x7a7) | 0x40);
        cVar1 = pcVar12[2];
      }
      if (cVar1 == '\0') {
        cVar1 = pcVar12[3];
      }
      else {
        FUN_0c97e774(param_1,0x43,5);
        FUN_0c97e774(param_1,0x44,*(byte *)(param_1 + 0x1ea) | 0x40);
        cVar1 = pcVar12[3];
      }
      if (cVar1 != '\0') {
        FUN_0c97e774(param_1,0x43,6);
        FUN_0c97e774(param_1,0x44,*(byte *)((int)param_1 + 0x7a9) | 0x40);
        FUN_0c97e774(param_1,0x43,7);
        FUN_0c97d694(param_1,0x44,&stack0xfffffff7);
        return;
      }
      return;
    }
    return;
  }
  iStack_2c = param_1[0x1f5];
  uVar7 = *(undefined1 *)((int)param_1 + 0x7bd);
  iVar14 = param_1[0x1f0];
  iVar10 = param_1[0x1f1];
  iVar17 = param_1[0x1f2];
  iVar20 = param_1[499];
  iVar3 = param_1[500];
  iVar15 = param_1[0x1f6];
  iVar18 = param_1[0x1f7];
  switch(uVar7) {
  case 0:
    *(undefined1 *)((int)param_1 + 0x7bd) = 1;
    break;
  case 1:
    if ((*pcVar12 != '\0') && (*(char *)(param_1[0x18] + 0xa7) != '\0')) {
      uVar11 = 0;
      *(undefined1 *)(param_1[0x18] + 0xa7) = 0;
      if (0x829d8 < iVar14) {
        uVar11 = (uint)((int)((ulonglong)(iVar14 - 0x829d8) * 0xd1b71759 >> 0x20) << 6) >> 0x10;
      }
      *(short *)(param_1 + 0x1e5) = (short)uVar11;
      if (iVar17 < 0x829d9) {
        uVar8 = 0;
      }
      else {
        uVar8 = (undefined2)
                ((uint)((int)((ulonglong)(iVar17 - 0x829d8) * 0xd1b71759 >> 0x20) << 6) >> 0x10);
      }
      *(undefined2 *)((int)param_1 + 0x796) = uVar8;
      if (iVar14 + 0x100 < iVar10) {
        uVar19 = (uint)(iVar10 - iVar14) / (uint)(byte)pcVar12[4];
        param_1[0x1eb] = uVar19;
        if (uVar19 != 0) {
          uVar11 = ((*(ushort *)(pcVar12 + 0x10) + uVar11) * 0x4e2) / uVar19;
          uVar19 = (uint)(byte)pcVar12[8];
          if (uVar11 <= uVar19) {
            uVar19 = uVar11 & 0xffff;
          }
        }
        *(short *)((int)param_1 + 0x79e) = (short)uVar19;
        if ((byte)pcVar12[8] == uVar19) {
          uVar11 = (uint)(*(ushort *)(pcVar12 + 0x10) >> 1);
        }
        else {
          uVar11 = (uint)*(ushort *)(pcVar12 + 0x10) * 3 >> 2;
        }
        *(uint *)((int)param_1 + 0x78a) = uVar11 | uVar11 << 0x10;
      }
      *(char *)((int)param_1 + 0x7a6) = pcVar12[0xc];
    }
    if ((pcVar12[1] != '\0') && (*(char *)(param_1[0x18] + 0x177) != '\0')) {
      *(undefined1 *)(param_1[0x18] + 0x177) = 0;
      if (0x802c8 < iVar3) {
        uVar11 = (iVar3 - 0x7fee0U) / (uint)(byte)pcVar12[5];
        param_1[0x1ec] = uVar11;
        uVar11 = (((uint)*(ushort *)(pcVar12 + 0x12) + (uint)*(ushort *)(param_1 + 0x1e6)) * 0x4e2)
                 / uVar11;
        uVar19 = (uint)(byte)pcVar12[9];
        if (uVar11 <= uVar19) {
          uVar19 = uVar11 & 0xffff;
        }
        *(short *)(param_1 + 0x1e8) = (short)uVar19;
        if ((byte)pcVar12[9] == uVar19) {
          uVar9 = *(ushort *)(pcVar12 + 0x12) >> 1;
        }
        else {
          uVar9 = (ushort)((int)((uint)*(ushort *)(pcVar12 + 0x12) * 3) >> 2);
        }
        *(ushort *)((int)param_1 + 0x78e) = uVar9;
      }
      *(char *)((int)param_1 + 0x7a7) = pcVar12[0xd];
    }
    if ((pcVar12[2] != '\0') && (*(char *)(param_1[0x18] + 0x247) != '\0')) {
      *(undefined1 *)(param_1[0x18] + 0x247) = 0;
      if (0x802c8 < iStack_2c) {
        uVar11 = (iStack_2c - 0x7fee0U) / (uint)(byte)pcVar12[6];
        param_1[0x1ed] = uVar11;
        uVar11 = (((uint)*(ushort *)(pcVar12 + 0x14) + (uint)*(ushort *)((int)param_1 + 0x79a)) *
                 0x4e2) / uVar11;
        uVar19 = (uint)(byte)pcVar12[10];
        if (uVar11 <= uVar19) {
          uVar19 = uVar11 & 0xffff;
        }
        *(short *)((int)param_1 + 0x7a2) = (short)uVar19;
        if ((byte)pcVar12[10] == uVar19) {
          uVar9 = *(ushort *)(pcVar12 + 0x14) >> 1;
        }
        else {
          uVar9 = (ushort)((int)((uint)*(ushort *)(pcVar12 + 0x14) * 3) >> 2);
        }
        *(ushort *)(param_1 + 0x1e4) = uVar9;
      }
      *(char *)(param_1 + 0x1ea) = pcVar12[0xe];
    }
    if ((pcVar12[3] != '\0') && (*(char *)(param_1[0x18] + 0x317) != '\0')) {
      uVar11 = 0;
      *(undefined1 *)(param_1[0x18] + 0x317) = 0;
      if (0x829d8 < iVar15) {
        uVar11 = (uint)((int)((ulonglong)(iVar15 - 0x829d8) * 0xd1b71759 >> 0x20) << 6) >> 0x10;
      }
      *(short *)(param_1 + 0x1e7) = (short)uVar11;
      if (iVar15 + 0x100 < iVar18) {
        uVar19 = (uint)(iVar18 - iVar15) / (uint)(byte)pcVar12[7];
        param_1[0x1ee] = uVar19;
        if (uVar19 != 0) {
          uVar11 = ((uVar11 + *(ushort *)(pcVar12 + 0x16)) * 0x4e2) / uVar19;
          uVar19 = (uint)(byte)pcVar12[0xb];
          if (uVar11 <= uVar19) {
            uVar19 = uVar11 & 0xffff;
          }
        }
        *(short *)(param_1 + 0x1e9) = (short)uVar19;
        if ((byte)pcVar12[0xb] == uVar19) {
          uVar9 = *(ushort *)(pcVar12 + 0x16) >> 1;
        }
        else {
          uVar9 = (ushort)((int)((uint)*(ushort *)(pcVar12 + 0x16) * 3) >> 2);
        }
        *(ushort *)((int)param_1 + 0x792) = uVar9;
      }
      *(char *)((int)param_1 + 0x7a9) = pcVar12[0xf];
    }
    *(undefined1 *)(param_1 + 0x1e2) = 0xf;
    *(undefined1 *)((int)param_1 + 0x7bd) = 2;
    break;
  case 2:
    if ((*pcVar12 != '\0') && (*(char *)(param_1[0x18] + 0xa1) != '\0')) {
      if (850000 < iVar10) {
        uVar9 = *(ushort *)((int)param_1 + 0x78a);
        uVar13 = uVar9;
        if (uVar9 < 0xdc) {
          uVar13 = uVar9 + 10;
        }
        if (uVar9 < 0xdc) {
          *(ushort *)((int)param_1 + 0x78a) = uVar13;
        }
      }
      if (850000 < iVar20) {
        uVar9 = *(ushort *)(param_1 + 0x1e3);
        uVar13 = uVar9;
        if (uVar9 < 0xdc) {
          uVar13 = uVar9 + 10;
        }
        if (uVar9 < 0xdc) {
          *(ushort *)(param_1 + 0x1e3) = uVar13;
        }
      }
    }
    if (((pcVar12[1] != '\0') && (*(char *)(param_1[0x18] + 0x171) != '\0')) && (850000 < iVar3)) {
      uVar9 = *(ushort *)((int)param_1 + 0x78e);
      uVar13 = uVar9;
      if (uVar9 < 0xdc) {
        uVar13 = uVar9 + 10;
      }
      if (uVar9 < 0xdc) {
        *(ushort *)((int)param_1 + 0x78e) = uVar13;
      }
    }
    if (((pcVar12[2] != '\0') && (*(char *)(param_1[0x18] + 0x241) != '\0')) && (850000 < iStack_2c)
       ) {
      uVar9 = *(ushort *)(param_1 + 0x1e4);
      uVar13 = uVar9;
      if (uVar9 < 0xdc) {
        uVar13 = uVar9 + 10;
      }
      if (uVar9 < 0xdc) {
        *(ushort *)(param_1 + 0x1e4) = uVar13;
      }
    }
    if (((pcVar12[3] != '\0') && (*(char *)(param_1[0x18] + 0x311) != '\0')) && (850000 < iVar18)) {
      uVar9 = *(ushort *)((int)param_1 + 0x792);
      uVar13 = uVar9;
      if (uVar9 < 0xdc) {
        uVar13 = uVar9 + 10;
      }
      if (uVar9 < 0xdc) {
        *(ushort *)((int)param_1 + 0x792) = uVar13;
      }
    }
    if ((((((*pcVar12 == '\0') || (*(char *)(param_1[0x18] + 0xa1) == '\0')) ||
          ((iVar10 < 0xcf851 && (iVar20 < 0xcf851)))) &&
         (((pcVar12[1] == '\0' || (*(char *)(param_1[0x18] + 0x171) == '\0')) || (iVar3 < 0xcf851)))
         ) && (((pcVar12[2] == '\0' || (*(char *)(param_1[0x18] + 0x241) == '\0')) ||
               (iStack_2c < 0xcf851)))) &&
       (((pcVar12[3] == '\0' || (*(char *)(param_1[0x18] + 0x311) == '\0')) || (iVar18 < 0xcf851))))
    {
code_r0x0c97f39a:
      uVar7 = 3;
    }
    else if ((((0xdb < *(ushort *)((int)param_1 + 0x78a)) || (0xdb < *(ushort *)(param_1 + 0x1e3)))
             || (0xdb < *(ushort *)((int)param_1 + 0x78e))) ||
            ((0xdb < *(ushort *)(param_1 + 0x1e4) || (0xdb < *(ushort *)((int)param_1 + 0x792))))) {
code_r0x0c97f7ca:
      uVar7 = 5;
    }
    goto code_r0x0c97f39c;
  case 3:
    if ((*pcVar12 != '\0') && (*(char *)(param_1[0x18] + 0xa1) != '\0')) {
      if (iVar10 < 0x9eb11) {
        if (iVar10 < 450000) {
          uVar9 = *(ushort *)((int)param_1 + 0x78a);
          if (uVar9 < 5) {
            if (uVar9 != 0) {
              *(ushort *)((int)param_1 + 0x78a) = uVar9 - 1;
            }
          }
          else {
            *(ushort *)((int)param_1 + 0x78a) = uVar9 - 5;
          }
        }
      }
      else if (*(ushort *)((int)param_1 + 0x78a) < 0xdc) {
        *(ushort *)((int)param_1 + 0x78a) = *(ushort *)((int)param_1 + 0x78a) + 5;
      }
      if (iVar20 < 0x9eb11) {
        if (iVar20 < 450000) {
          uVar9 = *(ushort *)(param_1 + 0x1e3);
          if (uVar9 < 5) {
            if (uVar9 != 0) {
              *(ushort *)(param_1 + 0x1e3) = uVar9 - 1;
            }
          }
          else {
            *(ushort *)(param_1 + 0x1e3) = uVar9 - 5;
          }
        }
      }
      else if (*(ushort *)(param_1 + 0x1e3) < 0xdc) {
        *(ushort *)(param_1 + 0x1e3) = *(ushort *)(param_1 + 0x1e3) + 5;
      }
    }
    if ((pcVar12[1] != '\0') && (*(char *)(param_1[0x18] + 0x171) != '\0')) {
      if (iVar3 < 0x9eb11) {
        if (iVar3 < 450000) {
          uVar9 = *(ushort *)((int)param_1 + 0x78e);
          if (uVar9 < 5) {
            if (uVar9 != 0) {
              *(ushort *)((int)param_1 + 0x78e) = uVar9 - 1;
            }
          }
          else {
            *(ushort *)((int)param_1 + 0x78e) = uVar9 - 5;
          }
        }
      }
      else if (*(ushort *)((int)param_1 + 0x78e) < 0xdc) {
        *(ushort *)((int)param_1 + 0x78e) = *(ushort *)((int)param_1 + 0x78e) + 5;
      }
    }
    if ((pcVar12[2] != '\0') && (*(char *)(param_1[0x18] + 0x241) != '\0')) {
      if (iStack_2c < 0x9eb11) {
        if (iStack_2c < 450000) {
          uVar9 = *(ushort *)(param_1 + 0x1e4);
          if (uVar9 < 5) {
            if (uVar9 != 0) {
              *(ushort *)(param_1 + 0x1e4) = uVar9 - 1;
            }
          }
          else {
            *(ushort *)(param_1 + 0x1e4) = uVar9 - 5;
          }
        }
      }
      else if (*(ushort *)(param_1 + 0x1e4) < 0xdc) {
        *(ushort *)(param_1 + 0x1e4) = *(ushort *)(param_1 + 0x1e4) + 5;
      }
    }
    if ((pcVar12[3] != '\0') && (*(char *)(param_1[0x18] + 0x311) != '\0')) {
      if (iVar18 < 0x9eb11) {
        if (iVar18 < 450000) {
          uVar9 = *(ushort *)((int)param_1 + 0x792);
          if (uVar9 < 5) {
            if (uVar9 != 0) {
              *(ushort *)((int)param_1 + 0x792) = uVar9 - 1;
            }
          }
          else {
            *(ushort *)((int)param_1 + 0x792) = uVar9 - 5;
          }
        }
      }
      else if (*(ushort *)((int)param_1 + 0x792) < 0xdc) {
        *(ushort *)((int)param_1 + 0x792) = *(ushort *)((int)param_1 + 0x792) + 5;
      }
    }
    if (((((*pcVar12 != '\0') && (*(char *)(param_1[0x18] + 0xa1) != '\0')) &&
         ((200000 < iVar10 - 450000U || (200000 < iVar20 - 450000U)))) ||
        ((((pcVar12[1] != '\0' && (*(char *)(param_1[0x18] + 0x171) != '\0')) &&
          (200000 < iVar3 - 450000U)) ||
         (((pcVar12[2] != '\0' && (*(char *)(param_1[0x18] + 0x241) != '\0')) &&
          (200000 < iStack_2c - 450000U)))))) ||
       (((pcVar12[3] != '\0' && (*(char *)(param_1[0x18] + 0x311) != '\0')) &&
        (200000 < iVar18 - 450000U)))) {
      if ((((0xdb < *(ushort *)((int)param_1 + 0x78a)) || (0xdb < *(ushort *)(param_1 + 0x1e3))) ||
          (0xdb < *(ushort *)((int)param_1 + 0x78e))) ||
         ((0xdb < *(ushort *)(param_1 + 0x1e4) || (0xdb < *(ushort *)((int)param_1 + 0x792)))))
      goto code_r0x0c97f7ca;
      goto code_r0x0c97f39a;
    }
    uVar7 = 4;
code_r0x0c97f39c:
    *(undefined1 *)((int)param_1 + 0x7bd) = uVar7;
    *(undefined1 *)(param_1 + 0x1e2) = 2;
    break;
  case 5:
    if ((*pcVar12 != '\0') && (*(char *)(param_1[0x18] + 0xa1) != '\0')) {
      *(undefined4 *)((int)param_1 + 0x78a) = 0;
      param_1[0x1e5] = 0;
      cVar1 = pcVar12[0xc];
      *(undefined2 *)((int)param_1 + 0x79e) = 0xf;
      *(char *)((int)param_1 + 0x7a6) = cVar1;
    }
    if ((pcVar12[1] != '\0') && (*(char *)(param_1[0x18] + 0x171) != '\0')) {
      *(undefined2 *)((int)param_1 + 0x78e) = 0;
      *(undefined2 *)(param_1 + 0x1e6) = 0;
      cVar1 = pcVar12[0xd];
      *(undefined2 *)(param_1 + 0x1e8) = 0x14;
      *(char *)((int)param_1 + 0x7a7) = cVar1;
    }
    if ((pcVar12[2] != '\0') && (*(char *)(param_1[0x18] + 0x241) != '\0')) {
      *(undefined2 *)(param_1 + 0x1e4) = 0;
      *(undefined2 *)((int)param_1 + 0x79a) = 0;
      cVar1 = pcVar12[0xe];
      *(undefined2 *)((int)param_1 + 0x7a2) = 0x14;
      *(char *)(param_1 + 0x1ea) = cVar1;
    }
    if ((pcVar12[3] != '\0') && (*(char *)(param_1[0x18] + 0x311) != '\0')) {
      *(undefined2 *)((int)param_1 + 0x792) = 0;
      *(undefined2 *)(param_1 + 0x1e7) = 0;
      cVar1 = pcVar12[0xf];
      *(undefined2 *)(param_1 + 0x1e9) = 0x14;
      *(char *)((int)param_1 + 0x7a9) = cVar1;
    }
    *(undefined1 *)(param_1 + 0x1e2) = 0xf;
    *(undefined1 *)((int)param_1 + 0x7bd) = 4;
  }
  FUN_0c97eeac(param_1,param_1 + 0x1e2);
  cVar1 = *(char *)((int)param_1 + 0x7bd);
  if (cVar1 != '\x04') {
    return;
  }
FUN_0c97e8a4:
  switch(cVar1) {
  case '\0':
    uVar4 = 0x2ccef384;
    bVar6 = *(byte *)((int)param_1 + 0x87) & 0xf9 | 2;
    break;
  case '\x01':
    FUN_0c97d694(param_1,2);
    uVar4 = 0x2ccef47c;
    bVar6 = *(byte *)((int)param_1 + 0x87) & 0xf9;
    break;
  case '\x02':
    uVar4 = 0x2ccef48c;
    bVar6 = *(byte *)((int)param_1 + 0x87) & 0xf9;
    break;
  case '\x03':
    FUN_0c97fb38();
    uVar4 = 0x2ccef4a0;
    bVar6 = *(byte *)((int)param_1 + 0x87) & 0xf9 | 4;
    break;
  case '\x04':
    FUN_0c97fcac();
    uVar4 = 0x2ccef4c4;
    bVar6 = *(byte *)((int)param_1 + 0x87) & 0xf9 | 2;
    break;
  case '\x05':
    FUN_0c97fc34();
    uVar4 = 0x2ccef4b0;
    bVar6 = *(byte *)((int)param_1 + 0x87) & 0xf9 | 4;
    break;
  default:
    return;
  }
  *(byte *)((int)param_1 + 0x87) = bVar6;
  func_0x0c596e18(auStack_a8,0,0x80);
  FUN_0ca46ac0(auStack_a8,0x7f,uVar4,&stack0xfffffff8);
  FUN_0ca4ef40(6,0,0x2ccefb80,0x2ce0f254,auStack_a8);
  return;
code_r0x0c97e28c:
  *(int *)(*(int *)(param_4 + 0x78) + *(int *)(param_4 + 0x94) * 0x18 + 0xc) =
       (param_5 * 13000 + (in_r12[0x60] - in_r12[0x40])) * 0x10 + 0x7fffff;
  iVar3 = *(int *)(param_4 + 0x78) + *(int *)(param_4 + 0x94) * 0x18;
  if (*(uint *)(iVar3 + 0xc) < 0x800064) {
    *(undefined4 *)(iVar3 + 0xc) = 0x800064;
    iVar3 = *(int *)(param_4 + 0x78) + *(int *)(param_4 + 0x94) * 0x18;
  }
  *(int *)(iVar3 + 8) = (param_6 * 13000 + (in_r12[0x20] - *in_r12)) * 0x10 + 0x7fffff;
  iVar3 = *(int *)(param_4 + 0x78) + *(int *)(param_4 + 0x94) * 0x18;
  if (*(uint *)(iVar3 + 8) < 0x800064) {
    *(undefined4 *)(iVar3 + 8) = 0x800064;
    iVar3 = *(int *)(param_4 + 0x78) + *(int *)(param_4 + 0x94) * 0x18;
  }
  *(uint *)(iVar3 + 0x10) =
       unaff_r8 * (uint)((ulonglong)uVar19 * (ulonglong)(uint)(unaff_r5 << 3) >> 0x23);
  *(short *)(*(int *)(param_4 + 0x78) + *(int *)(param_4 + 0x94) * 0x18 + 0x16) = (short)param_5;
  iVar14 = *(int *)(param_4 + 0x78) + *(int *)(param_4 + 0x94) * 0x18;
  iVar3 = param_6;
  goto LAB_0c97e1da;
}


