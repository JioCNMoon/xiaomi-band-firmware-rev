// FUN_0c34dae0 @ 0xc34dae0  (thumb)

void FUN_0c34dae0(int param_1)

{
  char cVar1;
  int *piVar2;
  undefined4 uVar3;
  char cVar4;
  char cVar5;
  byte bVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  uint *puVar12;
  char cVar13;
  float fVar14;
  int iStack_34;
  
  iVar10 = 0;
  FUN_0c351f74(*(undefined4 *)(param_1 + 0x1a54));
  *(undefined1 *)(param_1 + 0x1a60) = 0;
  *(undefined1 *)(param_1 + 0x1a5e) = 0;
  *(undefined4 *)(param_1 + 0x1a54) = 0;
  iVar8 = param_1;
  do {
    if (*(char *)(iVar8 + 0x36) == '\0') {
      if (*(char *)(iVar8 + 0x35) == '\0') {
        if (*(char *)(iVar8 + 0x37) == '\0') goto LAB_0c34db40;
      }
      else if (*(char *)(iVar8 + 0x37) == '\0') goto LAB_0c34db82;
      *(undefined1 *)(iVar8 + 0x37) = 0;
      *(undefined1 *)(iVar8 + 0x35) = 0;
      FUN_0c130d20(6,0x2cb6e330,iVar10);
    }
    else {
LAB_0c34db82:
      fVar14 = 1e+06 / (float)*(uint *)(iVar8 + 0x28);
      uVar9 = *(uint *)(iVar10 * 4 + 0x2cd0b288);
      *(uint *)(param_1 + 0x1a54) = *(uint *)(param_1 + 0x1a54) | uVar9;
      uVar11 = (uint)(0.0 < fVar14) * (int)fVar14 & 0xffff;
      outdoor_skating(uVar9,uVar11);
      if (*(char *)(iVar8 + 0x36) != '\0') {
        FUN_0c130d20(6,0x2cb6e314,iVar10,uVar11);
      }
      *(undefined1 *)(iVar8 + 0x37) = 0;
      *(undefined2 *)(iVar8 + 0x35) = 1;
      *(char *)(param_1 + 0x1a5e) = *(char *)(param_1 + 0x1a5e) + '\x01';
    }
LAB_0c34db40:
    iVar10 = iVar10 + 1;
    iVar8 = iVar8 + 0x38;
  } while (iVar10 != 4);
  bVar6 = *(byte *)(param_1 + 0x1a5e);
  if (bVar6 == 0) {
    if (*(short *)(param_1 + 0x1a58) == 0) {
      q0FR(0,param_1 + 0x118);
    }
    else {
      piVar2 = *(int **)(*(int *)(param_1 + 0x140) + 0x18);
      (**(code **)(*piVar2 + 4))(piVar2,*(undefined1 *)(*(int *)(param_1 + 0x140) + 4),2);
    }
    latin_dance();
    FUN_0c130d20(6,0x2cb6e3a8);
    return;
  }
  cVar4 = *(char *)(param_1 + 0x35);
  if (cVar4 == '\0') {
    uVar9 = 0xffffffff;
  }
  else {
    uVar9 = *(uint *)(param_1 + 0x2c);
  }
  cVar1 = *(char *)(param_1 + 0x6d);
  if ((cVar1 != '\0') && (*(uint *)(param_1 + 100) <= uVar9)) {
    uVar9 = *(uint *)(param_1 + 100);
  }
  cVar13 = *(char *)(param_1 + 0xa5);
  if ((cVar13 != '\0') && (*(uint *)(param_1 + 0x9c) <= uVar9)) {
    uVar9 = *(uint *)(param_1 + 0x9c);
  }
  cVar5 = *(char *)(param_1 + 0xdd);
  if ((cVar5 != '\0') && (*(uint *)(param_1 + 0xd4) <= uVar9)) {
    uVar9 = *(uint *)(param_1 + 0xd4);
  }
  if (uVar9 == 0xffffffff) {
LAB_0c34dc46:
    uVar11 = 0;
  }
  else {
    *(uint *)(param_1 + 0x1a48) = uVar9;
    if (uVar9 == 0) {
      cVar4 = *(char *)(param_1 + 0x35);
      cVar1 = *(char *)(param_1 + 0x6d);
      cVar13 = *(char *)(param_1 + 0xa5);
      cVar5 = *(char *)(param_1 + 0xdd);
      goto LAB_0c34dc46;
    }
    uVar11 = 0;
    puVar12 = (uint *)0x2cd0b288;
    iStack_34 = param_1;
    do {
      if (*(char *)(iStack_34 + 0x35) != '\0') {
        uVar7 = *puVar12;
        if (uVar7 == 8) {
          uVar11 = uVar9 / *(uint *)(iStack_34 + 0x28) + uVar11 & 0xffff;
        }
        else {
          if (uVar7 < 9) {
            if ((uVar7 != 2) && (uVar7 != 4)) {
LAB_0c34de58:
              FUN_0c130d20(3,0x2cb6e184,0x2cd0b230);
              goto LAB_0c34ddd4;
            }
          }
          else if (uVar7 != 0x40) goto LAB_0c34de58;
          uVar11 = uVar11 + (uVar9 / *(uint *)(iStack_34 + 0x28)) * 4 & 0xffff;
        }
      }
LAB_0c34ddd4:
      puVar12 = puVar12 + 1;
      iStack_34 = iStack_34 + 0x38;
    } while (puVar12 != (uint *)0x2cd0b298);
    bVar6 = *(byte *)(param_1 + 0x1a5e);
    cVar4 = *(char *)(param_1 + 0x35);
    cVar1 = *(char *)(param_1 + 0x6d);
    cVar13 = *(char *)(param_1 + 0xa5);
    cVar5 = *(char *)(param_1 + 0xdd);
  }
  if (cVar4 == '\0') {
    uVar9 = 0xffffffff;
  }
  else {
    uVar9 = *(uint *)(param_1 + 0x28);
  }
  if ((cVar1 != '\0') && (*(uint *)(param_1 + 0x60) <= uVar9)) {
    uVar9 = *(uint *)(param_1 + 0x60);
  }
  if ((cVar13 != '\0') && (*(uint *)(param_1 + 0x98) <= uVar9)) {
    uVar9 = *(uint *)(param_1 + 0x98);
  }
  if ((cVar5 != '\0') && (*(uint *)(param_1 + 0xd0) <= uVar9)) {
    uVar9 = *(uint *)(param_1 + 0xd0);
  }
  *(uint *)(param_1 + 0x1a4c) = uVar9;
  if (1 < bVar6) {
    FUN_0c34ec44(0x88,0,0);
    uVar3 = basketball(0x88);
    FUN_0c130d20(6,0x2cb6e344,uVar3);
    bVar6 = *(byte *)(param_1 + 0x1a5e);
  }
  if ((bVar6 == 1) && (*(char *)(param_1 + 0xdd) != '\0')) {
    FUN_0c34ec44(0x88,0);
    uVar3 = basketball(0x88);
    FUN_0c130d20(6,0x2cb6e360,uVar3);
  }
  uVar9 = (uint)*(ushort *)(param_1 + 0x1a58);
  if (uVar11 == 0) {
    if (uVar9 != 0) {
      uVar9 = 1;
      goto LAB_0c34dce4;
    }
  }
  else {
    if (uVar9 == 0) {
LAB_0c34dce4:
      indoor_skating(uVar9);
      FUN_0c351d24();
      if (*(char *)(param_1 + 0x35) != '\0') {
        fVar14 = 1e+06 / (float)*(uint *)(param_1 + 0x28);
        outdoor_skating(2,(uint)(0.0 < fVar14) * (int)fVar14 & 0xffff);
      }
      if (*(char *)(param_1 + 0x6d) != '\0') {
        fVar14 = 1e+06 / (float)*(uint *)(param_1 + 0x60);
        outdoor_skating(0x40,(uint)(0.0 < fVar14) * (int)fVar14 & 0xffff);
      }
      if (*(char *)(param_1 + 0xa5) != '\0') {
        fVar14 = 1e+06 / (float)*(uint *)(param_1 + 0x98);
        outdoor_skating(4,(uint)(0.0 < fVar14) * (int)fVar14 & 0xffff);
      }
      if (*(char *)(param_1 + 0xdd) != '\0') {
        fVar14 = 1e+06 / (float)*(uint *)(param_1 + 0xd0);
        outdoor_skating(8,(uint)(0.0 < fVar14) * (int)fVar14 & 0xffff);
      }
      if (uVar11 == 0) {
        page_setting_ephemeris_sub(*(undefined4 *)(param_1 + 0x1a54));
        piVar2 = *(int **)(*(int *)(param_1 + 0x140) + 0x18);
        (**(code **)(*piVar2 + 4))(piVar2,*(undefined1 *)(*(int *)(param_1 + 0x140) + 4),2,0);
        FUN_0c14a59c(0,param_1 + 0x118,&UNK_0c40deed,param_1,*(uint *)(param_1 + 0x1a4c) / 100,0);
      }
      else {
        sections(uVar11);
        page_setting_ephemeris_sub(*(undefined4 *)(param_1 + 0x1a54));
        piVar2 = *(int **)(*(int *)(param_1 + 0x140) + 0x18);
        (**(code **)(*piVar2 + 4))(piVar2,*(undefined1 *)(*(int *)(param_1 + 0x140) + 4),2,6);
        q0FR(0,param_1 + 0x118);
      }
      goto LAB_0c34dcbe;
    }
    if (uVar11 != uVar9) {
      sections(uVar11);
    }
  }
  page_setting_ephemeris_sub(*(undefined4 *)(param_1 + 0x1a54));
LAB_0c34dcbe:
  FUN_0c130d20(6,0x2cb6e37c,uVar11);
  *(short *)(param_1 + 0x1a58) = (short)uVar11;
  return;
}


