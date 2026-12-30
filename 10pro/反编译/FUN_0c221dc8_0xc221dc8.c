// FUN_0c221dc8 @ 0xc221dc8  (thumb)

undefined1 * FUN_0c221dc8(int param_1)

{
  int iVar1;
  undefined1 *puVar2;
  int iVar3;
  int *piVar4;
  undefined1 *puVar5;
  uint uVar6;
  undefined1 *puVar7;
  undefined1 *puVar8;
  undefined1 *puVar9;
  undefined1 *puVar10;
  int iVar11;
  bool bVar12;
  undefined8 uVar13;
  int iStack_234;
  undefined1 *puStack_230;
  undefined1 *puStack_22c;
  undefined1 auStack_228 [8];
  undefined4 uStack_220;
  undefined1 *puStack_208;
  int iStack_204;
  undefined1 auStack_1c0 [32];
  int iStack_1a0;
  int iStack_19c;
  undefined1 auStack_158 [4];
  undefined1 uStack_154;
  char cStack_138;
  undefined1 *puStack_134;
  undefined1 *puStack_130;
  undefined1 *puStack_12c;
  undefined8 uStack_128;
  undefined1 auStack_120 [128];
  undefined1 *puStack_a0;
  undefined1 *puStack_9c;
  undefined1 *puStack_98;
  undefined4 uStack_94;
  undefined1 *puStack_8c;
  undefined1 *puStack_88;
  int iStack_84;
  undefined1 auStack_68 [20];
  undefined1 auStack_54 [4];
  undefined1 *puStack_50;
  
  puStack_130 = (undefined1 *)0x0;
  puStack_12c = (undefined1 *)0x0;
  puStack_134 = (undefined1 *)0x0;
  uStack_154 = 6;
  cStack_138 = '\x01';
  puStack_a0 = (undefined1 *)0x0;
  puStack_8c = (undefined1 *)0x0;
  if (*(uint *)(param_1 + 0x34) == 0) {
LAB_0c222092:
    uStack_128 = 0;
    cStack_138 = '\x01';
    uStack_154 = 6;
    puStack_134 = puStack_8c;
    puStack_130 = puStack_8c;
    puStack_12c = puStack_8c;
    puStack_a0 = puStack_8c;
    FUN_0c124180(0x2cb3eafc,0x7b0,0);
    param_1 = iStack_234;
    puVar9 = puStack_230;
LAB_0c2220a2:
    puVar2 = (undefined1 *)FUN_0c21bf08(puVar9);
    if (puVar2 != (undefined1 *)0x0) goto LAB_0c2220ac;
    puStack_22c = (undefined1 *)FUN_0c21bf08(puStack_22c);
    if (puStack_22c == (undefined1 *)0x0) {
      return (undefined1 *)0x0;
    }
  }
  else {
    puStack_98 = (undefined1 *)0x1;
    uStack_94 = 0;
    uStack_128 = (ulonglong)*(uint *)(param_1 + 0x34) << 0x20;
    FUN_0c2221ac(auStack_68);
    puVar9 = puStack_12c;
    FUN_0c221d24(auStack_158);
    if ((int)puVar9 < 0) {
      return puVar9;
    }
    puVar2 = (undefined1 *)FUN_0c10ff2c(puVar9,auStack_228);
    if (puVar2 != (undefined1 *)0x0) {
      piVar4 = (int *)FUN_0c1245bc();
      iVar3 = *piVar4;
      puStack_22c = (undefined1 *)FUN_0c21bf08(puVar9);
      puVar9 = (undefined1 *)(-iVar3 & -iVar3 >> 0x1f);
      if (puStack_22c == (undefined1 *)0x0) {
        puStack_22c = puVar9;
        if (iVar3 < 1) {
          return (undefined1 *)0x0;
        }
      }
      else if (0 < iVar3) {
        puStack_22c = puVar9;
      }
      goto LAB_0c222074;
    }
    if ((*(uint *)(param_1 + 0xc0) & 1) == 0) {
      puVar5 = (undefined1 *)0x6;
    }
    else {
      puVar5 = (undefined1 *)0xe;
    }
    uStack_154 = 6;
    cStack_138 = '\x01';
    puStack_8c = puVar2;
    if (*(uint *)(param_1 + 0xb8) == 0) goto LAB_0c222092;
    uStack_94 = uStack_220;
    uStack_128 = (ulonglong)*(uint *)(param_1 + 0xb8) << 0x20;
    puStack_134 = puVar2;
    puStack_130 = puVar2;
    puStack_12c = puVar2;
    puStack_a0 = puVar2;
    puStack_98 = puVar5;
    FUN_0c2221ac(auStack_68);
    puVar2 = puStack_12c;
    puStack_22c = puStack_12c;
    FUN_0c221d24(auStack_158);
    if ((int)puVar2 < 0) {
      FUN_0c21bf08(puVar9);
      goto LAB_0c222074;
    }
    if (-1 < *(int *)(param_1 + 0xc0) << 0x1f) {
      iVar3 = FUN_0c10ff2c(puVar2,auStack_1c0);
      if (iVar3 != 0) goto LAB_0c222150;
      uVar13 = func_0x0c4c9518(*(undefined4 *)(param_1 + 0xb8),*(undefined4 *)(param_1 + 0x34));
      if ((int)uVar13 != 0) {
        iVar3 = FUN_0c112ae8(puVar2,(int)((ulonglong)uVar13 >> 0x20),0,0);
        if (iVar3 != 0) {
          piVar4 = (int *)FUN_0c1245bc();
          iVar3 = *piVar4;
          if (iVar3 != 0xd) goto LAB_0c22215a;
          if ((int)(uint)(iStack_1a0 == 0) <= iStack_19c) {
            FUN_0c21bf08(puVar9);
            FUN_0c21bf08(puVar2);
            puVar5 = (undefined1 *)0xfffffff3;
            goto LAB_0c22213e;
          }
        }
        goto LAB_0c221ea8;
      }
      goto LAB_0c2220a2;
    }
LAB_0c221ea8:
    iVar3 = FUN_0c10fca4(puVar2,uStack_220);
    if (iVar3 == -1) {
LAB_0c222150:
      piVar4 = (int *)FUN_0c1245bc();
      iVar3 = *piVar4;
      goto LAB_0c22215a;
    }
    uVar6 = *(uint *)(param_1 + 0xc0);
    puVar7 = (undefined1 *)(uVar6 & 4);
    if (puVar7 == (undefined1 *)0x0) {
      if (puStack_208 != (undefined1 *)0x0 || iStack_204 != 0) {
        iVar3 = 0;
        puVar8 = (undefined1 *)0x0;
        puVar10 = puStack_208;
        iVar11 = iStack_204;
        do {
          uStack_154 = 6;
          puStack_98 = puVar9;
          puStack_9c = puVar2;
          cStack_138 = '\x05';
          puStack_50 = puVar10;
          if ((int)(uint)(puVar10 < (undefined1 *)0x80000000) <= iVar11) {
            puStack_50 = (undefined1 *)0x7fffffff;
          }
          uStack_128 = 0;
          puStack_134 = puVar7;
          puStack_130 = puVar7;
          puStack_12c = puVar7;
          puStack_a0 = puVar7;
          puStack_8c = puVar7;
          puStack_88 = puVar8;
          iStack_84 = iVar3;
          FUN_0c2221ac(auStack_68);
          puVar5 = puStack_12c;
          iVar1 = (int)puStack_12c >> 0x1f;
          if ((uStack_128._4_4_ != 0) &&
             (((puStack_130 != (undefined1 *)0x0 || (cStack_138 == '\x14')) || (cStack_138 == '#')))
             ) {
            cardBag();
          }
          uStack_128 = CONCAT44(uVar6,(undefined1 *)uStack_128) & 0x4ffffffff;
          puStack_a0 = puVar7;
          if (cStack_138 == ' ') {
            if ((undefined1 *)uStack_128 != (undefined1 *)0x0) {
              FUN_0c21e7c0(auStack_158);
              goto joined_r0x0c221ee0;
            }
          }
          else {
joined_r0x0c221ee0:
            if ((cStack_138 == '\x16') && ((undefined1 *)uStack_128 != (undefined1 *)0x0)) {
              FUN_0c21e6f0(auStack_158);
            }
          }
          if (puStack_8c != auStack_54) {
            cardBag();
          }
          puStack_8c = puVar7;
          if ((cStack_138 != '\x1f') && ((undefined1 *)uStack_128 != auStack_120)) {
            cardBag();
          }
          uStack_128 = CONCAT44(uStack_128._4_4_,uVar6) & 0xffffffff00000004;
          if (iVar1 < 0) {
            iVar3 = FUN_0c21bf08(puVar9);
            if (iVar3 != 0) goto LAB_0c222110;
            FUN_0c21bf08(puVar2);
            goto LAB_0c22213e;
          }
          bVar12 = puVar10 < puVar5;
          puVar10 = puVar10 + -(int)puVar5;
          iVar11 = (iVar11 - iVar1) - (uint)bVar12;
          bVar12 = CARRY4((uint)puVar5,(uint)puVar8);
          puVar8 = puVar5 + (int)puVar8;
          iVar3 = iVar1 + iVar3 + (uint)bVar12;
        } while (puVar10 != (undefined1 *)0x0 || iVar11 != 0);
      }
      goto LAB_0c2220a2;
    }
    iVar3 = FUN_0c21bf08(puVar9);
    if (iVar3 != 0) {
      puVar5 = (undefined1 *)0xffffffda;
      goto LAB_0c222110;
    }
    FUN_0c21bf08(puVar2);
    puStack_22c = (undefined1 *)0xffffffda;
  }
LAB_0c2220b4:
  while( true ) {
    iVar3 = 0;
    cStack_138 = '\x11';
    uStack_154 = 6;
    uStack_128 = 0;
    puStack_12c = (undefined1 *)0x0;
    puStack_134 = (undefined1 *)0x0;
    puStack_a0 = (undefined1 *)0x0;
    puStack_8c = (undefined1 *)0x0;
    puStack_130 = (undefined1 *)0x0;
    if (*(uint *)(param_1 + 0xb8) != 0) break;
    FUN_0c124180(0x2cb3eafc,0x85e);
LAB_0c22215a:
    uVar6 = -iVar3;
    puVar2 = (undefined1 *)FUN_0c21bf08(puVar9);
    puVar5 = (undefined1 *)(uVar6 & (int)uVar6 >> 0x1f);
    if (puVar2 == (undefined1 *)0x0) {
      puStack_22c = (undefined1 *)FUN_0c21bf08(puStack_22c);
      if (puStack_22c != (undefined1 *)0x0) goto code_r0x0c222172;
      if (iVar3 < 1) {
        return (undefined1 *)0x0;
      }
      goto LAB_0c22213e;
    }
    if ((int)uVar6 < 0) {
LAB_0c222110:
      FUN_0c21bf08(puStack_22c);
      puStack_22c = puVar5;
    }
    else {
LAB_0c2220ac:
      FUN_0c21bf08(puStack_22c);
      puStack_22c = puVar2;
    }
  }
  uStack_128 = (ulonglong)*(uint *)(param_1 + 0xb8) << 0x20;
  FUN_0c2221ac(auStack_68);
  FUN_0c221d24(auStack_158);
LAB_0c222074:
  piVar4 = (int *)FUN_0c1245bc();
  *piVar4 = -(int)puStack_22c;
  return (undefined1 *)0xffffffff;
code_r0x0c222172:
  if (0 < iVar3) {
LAB_0c22213e:
    puStack_22c = puVar5;
  }
  goto LAB_0c2220b4;
}


