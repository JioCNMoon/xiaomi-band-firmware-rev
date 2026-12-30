// FUN_0c95939c @ 0xc95939c  (thumb)

/* WARNING: Type propagation algorithm not settling */

void FUN_0c95939c(undefined4 param_1,int *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  uint uVar9;
  undefined1 unaff_r4;
  int unaff_r6;
  int iVar10;
  bool bVar11;
  undefined8 uVar12;
  uint uStack_16c;
  uint uStack_160;
  char acStack_158 [8];
  undefined4 uStack_150;
  uint uStack_14c;
  int iStack_148;
  undefined4 uStack_144;
  int iStack_140;
  int iStack_13c;
  undefined4 uStack_138;
  undefined4 uStack_134;
  int aiStack_130 [19];
  uint auStack_e4 [13];
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  
  *(undefined1 *)(unaff_r6 + 5) = unaff_r4;
  iVar1 = *(int *)(param_3 + 0x28);
  FUN_0c971258(&uStack_150,*(undefined4 *)(iVar1 + 0x294));
  uStack_138 = 0x2ccca528;
  aiStack_130[0xe] = 0x2ccca53c;
  uStack_134 = 0;
  FUN_0c14bdb0(aiStack_130 + 0xe,aiStack_130 + 1);
  uStack_b0 = 0;
  uStack_ac = 0xffffffff;
  uStack_138 = 0x2ccca5b4;
  aiStack_130[0xe] = 0x2ccca5dc;
  aiStack_130[0] = 0x2ccca5c8;
  Nfc_NfcID_REMOVE_CARD_SWITCHER_TIME(aiStack_130 + 1);
  aiStack_130[0xd] = 0x18;
  aiStack_130[10] = 0;
  aiStack_130[0xb] = 0;
  aiStack_130[9] = 0;
  aiStack_130[0xc] = 0;
  aiStack_130[1] = 0x2ccca4bc;
  if ((int)(uStack_150 << 0x1f) < 0) {
    uStack_160 = uStack_14c;
    iVar10 = iStack_148;
  }
  else {
    uStack_160 = uStack_150 >> 1 & 0x7f;
    iVar10 = (int)&uStack_150 + 1;
  }
  FUN_0c14d9c0(acStack_158,aiStack_130);
  if (acStack_158[0] == '\0') goto LAB_0c95943a;
  iVar5 = *(int *)(aiStack_130[0] + -0xc);
  iVar3 = iVar10 + uStack_160;
  if ((*(uint *)((int)aiStack_130 + iVar5 + 4U) & 0xb0) != 0x20) {
    iVar3 = iVar10;
  }
  piVar7 = *(int **)((int)aiStack_130 + iVar5 + 0x18U);
  if (*(uint *)((int)auStack_e4 + iVar5) == 0xffffffff) {
    FUN_0c14bd84(&uStack_144,(int)aiStack_130 + iVar5);
    piVar4 = (int *)FUN_0c151908(&uStack_144,0x200f7174);
    uStack_16c = (**(code **)(*piVar4 + 0x1c))(piVar4,0x20);
    FUN_0c150fa0(&uStack_144);
    *(uint *)((int)auStack_e4 + iVar5) = uStack_16c;
  }
  else {
    uStack_16c = *(uint *)((int)auStack_e4 + iVar5) & 0xff;
  }
  if (piVar7 != (int *)0x0) {
    iVar8 = *(int *)((int)aiStack_130 + iVar5 + 0xcU);
    iVar6 = iVar3 - iVar10;
    if ((int)uStack_160 < iVar8) {
      if ((iVar6 < 1) || (iVar2 = (**(code **)(*piVar7 + 0x30))(piVar7,iVar10), iVar2 == iVar6)) {
        iVar8 = iVar8 - uStack_160;
        if (iVar8 < 0xb) {
          uStack_144 = CONCAT31(uStack_144._1_3_,(char)iVar8 * '\x02');
          iVar6 = (int)&uStack_144 + 1;
        }
        else {
          uVar9 = iVar8 + 0x10U & 0xfffffff0;
          iVar6 = FUN_0c689664(uVar9);
          uStack_144 = uVar9 | 1;
          iStack_140 = iVar8;
          iStack_13c = iVar6;
        }
        uVar12 = func_0x0ca00c08(iVar6,uStack_16c,iVar8);
        *(undefined1 *)((int)uVar12 + iVar8) = 0;
        bVar11 = (int)(uStack_144 << 0x1f) < 0;
        iVar6 = (int)((ulonglong)uVar12 >> 0x20);
        if (bVar11) {
          iVar6 = iStack_13c;
        }
        if (!bVar11) {
          iVar6 = (int)&uStack_144 + 1;
        }
        iVar6 = (**(code **)(*piVar7 + 0x30))(piVar7,iVar6,iVar8);
        if (iVar6 == iVar8) {
          if ((int)((uStack_144 & 0xff) << 0x1f) < 0) {
            FUN_0c688864(iStack_13c,uStack_144 & 0xfffffffe);
          }
          goto LAB_0c95958c;
        }
        if ((int)((uStack_144 & 0xff) << 0x1f) < 0) {
          FUN_0c688864(iStack_13c,uStack_144 & 0xfffffffe);
        }
      }
    }
    else if ((iVar6 < 1) || (iVar8 = (**(code **)(*piVar7 + 0x30))(piVar7,iVar10), iVar8 == iVar6))
    {
LAB_0c95958c:
      iVar10 = (iVar10 + uStack_160) - iVar3;
      if ((iVar10 < 1) ||
         (iVar3 = (**(code **)(*piVar7 + 0x30))(piVar7,iVar3,iVar10), iVar10 == iVar3)) {
        *(undefined4 *)((int)aiStack_130 + iVar5 + 0xcU) = 0;
        goto LAB_0c95943a;
      }
    }
  }
  FUN_0c14bd94((int)aiStack_130 + *(int *)(aiStack_130[0] + -0xc),
               *(uint *)((int)aiStack_130 + *(int *)(aiStack_130[0] + -0xc) + 0x10U) | 5);
LAB_0c95943a:
  Nfc_NfcID_OPEN_TAI(acStack_158);
  FUN_0c14e068(&uStack_144,aiStack_130 + 1);
  if ((int)((uint)*(byte *)(iVar1 + 0xd0) << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(iVar1 + 0xd8),*(uint *)(iVar1 + 0xd0) & 0xfffffffe);
  }
  *(uint *)(iVar1 + 0xd0) = uStack_144;
  *(int *)(iVar1 + 0xd4) = iStack_140;
  *(int *)(iVar1 + 0xd8) = iStack_13c;
  if ((int)((uint)*(byte *)(iVar1 + 0xd0) << 0x1f) < 0) {
    iVar1 = *(int *)(iVar1 + 0xd8);
  }
  else {
    iVar1 = iVar1 + 0xd1;
  }
  aiStack_130[1] = 0x2ccca4bc;
  uStack_138 = 0x2ccca5b4;
  aiStack_130[0xe] = 0x2ccca5dc;
  aiStack_130[0] = 0x2ccca5c8;
  if (aiStack_130[9] << 0x1f < 0) {
    FUN_0c688864(aiStack_130[0xb],aiStack_130[9] & 0xfffffffe);
  }
  clearGlobalTimeout(aiStack_130 + 1);
  FUN_0c14e034(&uStack_138,0x2ccca584);
  iIK(aiStack_130 + 0xe);
  *param_2 = iVar1;
  if (-1 < (int)(uStack_150 << 0x1f)) {
    return;
  }
  FUN_0c688864(iStack_148,uStack_150 & 0xfffffffe);
  return;
}


