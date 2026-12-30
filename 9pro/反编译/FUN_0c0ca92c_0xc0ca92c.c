// FUN_0c0ca92c @ 0xc0ca92c  (thumb)

int FUN_0c0ca92c(int param_1)

{
  byte bVar1;
  undefined2 uVar2;
  int iVar3;
  uint uVar4;
  undefined1 *puVar5;
  uint uVar6;
  int iVar7;
  undefined4 *puVar8;
  int iVar9;
  undefined4 uVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  int *piStack_48;
  int *piStack_44;
  int iStack_38;
  int iStack_30;
  int aiStack_2c [2];
  
  iVar7 = *(int *)(param_1 + 0x68);
  iVar3 = (**(code **)(param_1 + 0x204))(param_1,0x706f7374,iVar7,&iStack_30);
  if (iVar3 != 0) {
    return iVar3;
  }
  iVar11 = *(int *)(iVar7 + 8);
  iVar9 = *(int *)(param_1 + 0x1dc);
  iVar3 = FUN_0c0b61cc(iVar7,0x20);
  if (iVar3 != 0) {
    return iVar3;
  }
  if (iVar9 == 0x20000) {
    uVar10 = *(undefined4 *)(iVar7 + 0x1c);
    uVar4 = FUN_0c0b62d2(iVar7,aiStack_2c);
    if (aiStack_2c[0] != 0) goto LAB_0c0caa2c;
    if (*(ushort *)(param_1 + 0x108) < uVar4) {
LAB_0c0ca98c:
      aiStack_2c[0] = 3;
      goto LAB_0c0caa2c;
    }
    iVar3 = FUN_0c0b6396(uVar10,2,0,uVar4,0,aiStack_2c);
    if ((aiStack_2c[0] == 0) && (aiStack_2c[0] = FUN_0c0b6cf8(iVar7,uVar4 << 1), aiStack_2c[0] == 0)
       ) {
      for (iVar9 = 0; iVar9 < (int)uVar4; iVar9 = iVar9 + 1) {
        uVar2 = FUN_0c0b624c(iVar7);
        *(undefined2 *)(iVar3 + iVar9 * 2) = uVar2;
      }
      FUN_0c0b6dca();
      uVar13 = 0;
      for (iVar9 = 0; iVar9 < (int)uVar4; iVar9 = iVar9 + 1) {
        uVar14 = (uint)*(ushort *)(iVar3 + iVar9 * 2);
        if ((0x101 < uVar14) && (uVar14 = uVar14 - 0x101, (int)uVar13 < (int)uVar14)) {
          uVar13 = uVar14 & 0xffff;
        }
      }
      iStack_38 = FUN_0c0b6396(uVar10,4,0,uVar13,0,aiStack_2c);
      iVar9 = aiStack_2c[0];
      if (aiStack_2c[0] == 0) {
        uVar6 = iStack_30 + iVar11;
        piStack_44 = (int *)(iStack_38 + -4);
        uVar14 = 0;
        piStack_48 = piStack_44;
        while (uVar12 = uVar14 & 0xffff, uVar12 < uVar13) {
          if (uVar6 <= *(uint *)(iVar7 + 8)) {
            puVar8 = (undefined4 *)(iStack_38 + uVar14 * 4);
            goto LAB_0c0cab0e;
          }
          bVar1 = FUN_0c0b628a(iVar7,aiStack_2c);
          uVar12 = (uint)bVar1;
          if (aiStack_2c[0] != 0) goto LAB_0c0caa86;
          if ((uVar6 < uVar12) || (uVar6 - uVar12 < *(uint *)(iVar7 + 8))) {
            uVar12 = uVar6 - *(uint *)(iVar7 + 8);
            uVar12 = uVar12 & ~((int)uVar12 >> 0x1f);
          }
          iVar11 = FUN_0c0b6396(uVar10,1,0,uVar12 + 1,0,aiStack_2c);
          piStack_48[1] = iVar11;
          if (aiStack_2c[0] != 0) goto LAB_0c0caa86;
          aiStack_2c[0] = FUN_0c0b6224(iVar7,iVar11,uVar12);
          uVar14 = uVar14 + 1;
          if (aiStack_2c[0] != 0) goto LAB_0c0caa86;
          piStack_48 = piStack_48 + 1;
          *(undefined1 *)(*piStack_48 + uVar12) = 0;
        }
        goto LAB_0c0caa16;
      }
    }
    else {
      iStack_38 = 0;
    }
    goto LAB_0c0ca9ac;
  }
  if (iVar9 != 0x25000) {
    aiStack_2c[0] = 3;
    goto LAB_0c0caa2c;
  }
  uVar10 = *(undefined4 *)(iVar7 + 0x1c);
  uVar4 = FUN_0c0b62d2(iVar7,aiStack_2c);
  if (aiStack_2c[0] != 0) goto LAB_0c0caa2c;
  if ((*(ushort *)(param_1 + 0x108) < uVar4) || (0x101 < (uVar4 - 1 & 0xffff))) goto LAB_0c0ca98c;
  iVar3 = FUN_0c0b6396(uVar10,1,0,uVar4,0,aiStack_2c);
  if ((aiStack_2c[0] == 0) && (aiStack_2c[0] = FUN_0c0b6224(iVar7,iVar3,uVar4), aiStack_2c[0] == 0))
  {
    iVar7 = 0;
    do {
      if (uVar4 < (uint)(*(char *)(iVar3 + iVar7) + iVar7)) {
        aiStack_2c[0] = 3;
        goto LAB_0c0ca9b8;
      }
      iVar7 = iVar7 + 1;
    } while (iVar7 < (int)uVar4);
    *(short *)(param_1 + 0x27c) = (short)uVar4;
    *(int *)(param_1 + 0x280) = iVar3;
    goto LAB_0c0caa2c;
  }
LAB_0c0ca9b8:
  FUN_0c0b66ba(uVar10,iVar3);
LAB_0c0caa2c:
  *(undefined1 *)(param_1 + 0x278) = 1;
  return aiStack_2c[0];
  while( true ) {
    uVar12 = uVar12 + 1 & 0xffff;
    *puVar5 = 0;
    puVar8 = puVar8 + 1;
    if (uVar13 <= uVar12) break;
LAB_0c0cab0e:
    puVar5 = (undefined1 *)FUN_0c0b6396(uVar10,1,0,1,0,aiStack_2c);
    *puVar8 = puVar5;
    if (aiStack_2c[0] != 0) goto LAB_0c0caa86;
  }
LAB_0c0caa16:
  *(short *)(param_1 + 0x27e) = (short)uVar13;
  *(short *)(param_1 + 0x27c) = (short)uVar4;
  *(int *)(param_1 + 0x280) = iVar3;
  *(int *)(param_1 + 0x284) = iStack_38;
  aiStack_2c[0] = iVar9;
  goto LAB_0c0caa2c;
LAB_0c0caa86:
  uVar4 = 0;
  do {
    piStack_44 = piStack_44 + 1;
    uVar4 = uVar4 + 1 & 0xffff;
    FUN_0c0b66ba(uVar10,*piStack_44);
    *piStack_44 = 0;
  } while (uVar13 != uVar4);
LAB_0c0ca9ac:
  FUN_0c0b66ba(uVar10,iStack_38);
  goto LAB_0c0ca9b8;
}


