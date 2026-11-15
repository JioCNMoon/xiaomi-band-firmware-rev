// closed_app_status @ 0xc89fd90  (FUN_0c3a2658)

void closed_app_status(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined1 *puVar2;
  uint uVar3;
  uint extraout_r1;
  int *piVar4;
  uint uVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  uint uVar10;
  undefined1 uVar11;
  int *piVar12;
  
  piVar6 = (int *)param_1[3];
  piVar9 = (int *)param_1[4];
  if (piVar9 == piVar6) {
    if (*(char *)(param_1 + 8) == '\0') {
      *(undefined1 *)(param_1 + 8) = 1;
      goto LAB_0c89fdda;
    }
    func_0x0c124180(0x2cc8ebc0,0x1c4,0,*(char *)(param_1 + 8),param_4);
LAB_0c89fed6:
    uVar1 = func_0x0c689664(1);
    piVar9 = (int *)param_1[4];
    param_1[1] = uVar1;
    param_1[2] = uVar1;
    iVar7 = param_1[3];
LAB_0c89fea6:
    piVar4 = (int *)param_1[6];
  }
  else {
    if ((uint)((int)piVar9 - (int)piVar6) < 8) {
      piVar4 = (int *)0x0;
      func_0x0c124180(0x2cc8eb74,0x90,0,piVar6,param_4);
    }
    else {
      if (piVar9[-2] == 0) {
        iVar7 = 0;
        iVar8 = 0;
        if ((char)piVar9[-1] == '\0') goto LAB_0c89fe06;
      }
      else {
        uVar1 = *param_1;
        if ((char)piVar9[-1] != '\0') goto LAB_0c89fe12;
        if ((piVar9[-2] & 1U) == 0) {
          uVar11 = 0x2c;
        }
        else {
          uVar11 = 0x3a;
        }
        puVar2 = (undefined1 *)render_sport_end_anim_view(uVar1);
        *puVar2 = uVar11;
        while ((iVar7 = piVar9[-2], (char)piVar9[-1] == '\0' && (iVar8 = iVar7, -1 < iVar7 << 0x1f))
              ) {
LAB_0c89fe06:
          uVar1 = func_0x0c124180(0x2cc8ebc0,0x1c0,0,iVar8,param_4);
LAB_0c89fe12:
          puVar2 = (undefined1 *)render_sport_end_anim_view(uVar1);
          *puVar2 = 0x2c;
        }
      }
      piVar9[-2] = iVar7 + 1;
      piVar9 = (int *)param_1[4];
LAB_0c89fdda:
      piVar4 = (int *)param_1[5];
      piVar6 = piVar9 + 2;
      if (piVar6 <= piVar4) goto LAB_0c89fde4;
    }
    iVar7 = param_1[3];
    if (iVar7 == 0) {
      if (param_1[1] == 0) goto LAB_0c89fed6;
      goto LAB_0c89fea6;
    }
    piVar4 = (int *)((int)piVar4 + (((uint)((int)piVar4 + (1 - iVar7)) >> 1) - iVar7));
  }
  piVar9 = (int *)((int)piVar9 - iVar7);
  piVar12 = piVar9 + 2;
  if (piVar9 + 2 < piVar4) {
    piVar12 = piVar4;
  }
  if (piVar12 == (int *)0x0) {
    func_0x0c138ff8();
    param_1[3] = 0;
    param_1[4] = piVar9;
    param_1[5] = 0;
    piVar12 = (int *)0x0;
    goto LAB_0c89fe68;
  }
  iVar7 = func_0x0c139090(iVar7,piVar12);
  piVar9 = (int *)((int)piVar9 + iVar7);
  piVar12 = (int *)((int)piVar12 + iVar7);
  piVar6 = piVar9 + 2;
  param_1[3] = iVar7;
  param_1[4] = piVar9;
  param_1[5] = piVar12;
  if (piVar12 < piVar6) goto LAB_0c89fe68;
LAB_0c89fde4:
  param_1[4] = piVar6;
  if (piVar9 != (int *)0x0) {
    *piVar9 = 0;
    *(undefined1 *)(piVar9 + 1) = 0;
  }
  piVar9 = (int *)*param_1;
  piVar12 = (int *)piVar9[3];
  uVar3 = piVar9[4];
  uVar5 = (int)piVar12 + 1;
  if (uVar5 <= uVar3) {
LAB_0c89fdfa:
    piVar9[3] = uVar5;
    *(undefined1 *)piVar12 = 0x7b;
    return;
  }
  do {
    iVar7 = piVar9[2];
    if (iVar7 == 0) {
      if (*piVar9 == 0) {
        iVar7 = func_0x0c689664(1);
        piVar12 = (int *)piVar9[3];
        *piVar9 = iVar7;
        piVar9[1] = iVar7;
        iVar7 = piVar9[2];
      }
      uVar3 = piVar9[5];
    }
    else {
      uVar3 = (uVar3 - iVar7) + ((uVar3 - iVar7) + 1 >> 1);
    }
    piVar12 = (int *)((int)piVar12 - iVar7);
    uVar10 = (int)piVar12 + 1U;
    if ((int)piVar12 + 1U < uVar3) {
      uVar10 = uVar3;
    }
    if (uVar10 == 0) {
      func_0x0c138ff8();
      piVar9[2] = 0;
      piVar9[3] = (int)piVar12;
      piVar9[4] = 0;
    }
    else {
      iVar7 = func_0x0c139090(iVar7,uVar10);
      piVar12 = (int *)((int)piVar12 + iVar7);
      uVar5 = (int)piVar12 + 1;
      piVar9[2] = iVar7;
      piVar9[3] = (int)piVar12;
      piVar9[4] = uVar10 + iVar7;
      if (uVar5 <= uVar10 + iVar7) goto LAB_0c89fdfa;
    }
LAB_0c89fe68:
    func_0x0c124180(0x2cc8eb74,0x81,0);
    uVar3 = extraout_r1;
  } while( true );
}


