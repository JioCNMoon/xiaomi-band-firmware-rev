// FUN_0c7cbd04 @ 0xc7cbd04  (thumb)

void FUN_0c7cbd04(int *param_1)

{
  int iVar1;
  undefined1 *puVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  undefined4 uVar11;
  undefined8 uVar12;
  undefined1 auStack_120 [32];
  undefined4 uStack_100;
  
  iVar8 = *param_1;
  if (iVar8 == 0) {
    return;
  }
  iVar10 = *(int *)(iVar8 + 0x58);
  if (*(int *)(iVar8 + 0x44) == -0x80000000) {
    iVar9 = FUN_0c111e9c(*(undefined4 *)(iVar8 + 0x4c),auStack_120);
    *(undefined4 *)(iVar8 + 0x44) = uStack_100;
    if (iVar9 < 0) {
      uVar5 = *(undefined4 *)(iVar8 + 0x4c);
      puVar4 = (undefined4 *)FUN_0c1245bc();
      uVar6 = FUN_0c1306fc(*puVar4);
      FUN_0c7cb928(3,0x2cc93c1c,0x2cc93c08,0x1fc,uVar5,uVar6);
      piVar3 = (int *)FUN_0c1245bc();
      *(int *)(iVar8 + 0x40) = -*piVar3;
      return;
    }
  }
  else {
    iVar9 = 0;
  }
  if (iVar10 == 1) {
    uVar12 = FUN_0c110a98(*(undefined4 *)(iVar8 + 0x4c),*(undefined4 *)(iVar8 + 0x58),0x1ff);
    iVar1 = (int)uVar12;
    if (iVar1 < 0) goto LAB_0c7cbe36;
LAB_0c7cbd88:
    iVar1 = (int)uVar12;
    iVar10 = FUN_0c110524(iVar1,(int)((ulonglong)uVar12 >> 0x20),*(undefined4 *)(iVar8 + 0x48),0,0);
    *(int *)(iVar8 + 0x40) = iVar10;
    if (iVar10 < 0) {
      piVar3 = (int *)FUN_0c1245bc();
      uVar11 = *(undefined4 *)(iVar8 + 0x4c);
      iVar10 = *piVar3;
      puVar4 = (undefined4 *)FUN_0c1245bc();
      uVar5 = FUN_0c1306fc(*puVar4);
      uVar6 = 0x21e;
      goto LAB_0c7cbe1e;
    }
    uVar6 = charger_chg_proc_plot(*(int *)(iVar8 + 0x44) + 1,0xd);
    *(undefined4 *)(iVar8 + 0x50) = uVar6;
    iVar9 = FUN_0c11129c(iVar1,uVar6,*(undefined4 *)(iVar8 + 0x44));
    *(int *)(iVar8 + 0x44) = iVar9;
    if (iVar9 < 0) {
      piVar3 = (int *)FUN_0c1245bc();
      uVar5 = *(undefined4 *)(iVar8 + 0x4c);
      iVar9 = *piVar3;
      puVar4 = (undefined4 *)FUN_0c1245bc();
      uVar6 = FUN_0c1306fc(*puVar4);
      iVar9 = -iVar9;
      FUN_0c7cb928(3,0x2cc93d20,0x2cc93c08,0x225,uVar5,uVar6);
    }
    goto LAB_0c7cbd66;
  }
  iVar1 = perthousand();
  if (iVar1 == 0) {
    *(undefined4 *)(iVar8 + 0x40) = 0xffffffe4;
    FUN_0c7cb928(3,0x2cc93c58,0x2cc93c08,0x205);
    return;
  }
  iVar1 = FUN_0c110a98(*(undefined4 *)(iVar8 + 0x4c),*(undefined4 *)(iVar8 + 0x58),0x1ff);
  if (iVar1 < 0) {
LAB_0c7cbe36:
    *(undefined4 *)(iVar8 + 0x58) = 1;
    FUN_0c130bd8(auStack_120,*(undefined4 *)(iVar8 + 0x4c),0xff);
    puVar2 = (undefined1 *)FUN_0c130c74(auStack_120,0x2f);
    if (puVar2 != (undefined1 *)0x0) {
      *puVar2 = 0;
      FUN_0c7cbc60(auStack_120,iVar8);
      uVar12 = FUN_0c110a98(*(undefined4 *)(iVar8 + 0x4c),iVar10,0x1ff);
      iVar1 = (int)uVar12;
      if (iVar1 < 0) {
        piVar3 = (int *)FUN_0c1245bc();
        uVar5 = *(undefined4 *)(iVar8 + 0x4c);
        *(int *)(iVar8 + 0x40) = -*piVar3;
        puVar4 = (undefined4 *)FUN_0c1245bc();
        uVar6 = FUN_0c1306fc(*puVar4);
        FUN_0c7cb928(3,0x2cc93cdc,0x2cc93c08,0x215,uVar5,uVar6);
        return;
      }
      if (iVar10 == 1) goto LAB_0c7cbd88;
      iVar10 = perthousand();
      goto joined_r0x0c7cbe7a;
    }
    FUN_0c124180(0x2cc93ca8,0x20f);
LAB_0c7cbf42:
    piVar3 = (int *)FUN_0c1245bc();
    uVar5 = *(undefined4 *)(iVar8 + 0x4c);
    iVar10 = *piVar3;
    puVar4 = (undefined4 *)FUN_0c1245bc();
    uVar6 = FUN_0c1306fc(*puVar4);
    FUN_0c7cb928(3,0x2cc93cdc,0x2cc93c08,0x231,uVar5,uVar6);
    iVar9 = -iVar10;
    if (0 < iVar10) goto LAB_0c7cbd66;
LAB_0c7cbf06:
    iVar10 = *(int *)(iVar8 + 0x50);
    iVar7 = *(int *)(iVar8 + 0x44);
  }
  else {
    iVar10 = perthousand();
joined_r0x0c7cbe7a:
    if (iVar10 == 0) {
      FUN_0c7cb928(3,0x2cc93c58,0x2cc93c08,0x22b);
      FUN_0c0f9e48(iVar1);
      *(undefined4 *)(iVar8 + 0x40) = 0xffffffe4;
      return;
    }
    iVar10 = *(int *)(iVar8 + 0x50);
    if ((iVar10 == 0) || (iVar7 = *(int *)(iVar8 + 0x44), iVar7 == 0)) goto LAB_0c7cbd66;
    if ((*(uint *)(iVar8 + 0x58) & 0x10) == 0) {
      iVar10 = FUN_0c110524(iVar1,iVar10,*(undefined4 *)(iVar8 + 0x48),0,0);
      *(int *)(iVar8 + 0x40) = iVar10;
      if (iVar10 < 0) goto LAB_0c7cbf42;
      goto LAB_0c7cbf06;
    }
  }
  iVar9 = FUN_0c112640(iVar1,iVar10,iVar7);
  if (iVar9 < 0) {
    piVar3 = (int *)FUN_0c1245bc();
    uVar11 = *(undefined4 *)(iVar8 + 0x4c);
    iVar10 = *piVar3;
    puVar4 = (undefined4 *)FUN_0c1245bc();
    uVar5 = FUN_0c1306fc(*puVar4);
    uVar6 = 0x238;
LAB_0c7cbe1e:
    FUN_0c7cb928(3,0x2cc93cdc,0x2cc93c08,uVar6,uVar11,uVar5);
    FUN_0c0f9e48(iVar1);
    *(int *)(iVar8 + 0x40) = -iVar10;
    return;
  }
LAB_0c7cbd66:
  FUN_0c0f9e48(iVar1);
  *(int *)(iVar8 + 0x40) = iVar9;
  return;
}


