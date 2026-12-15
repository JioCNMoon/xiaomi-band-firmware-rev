// FUN_0c1d4c88 @ 0xc1d4c88  (thumb)

/* WARNING: Type propagation algorithm not settling */

int FUN_0c1d4c88(void)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  undefined1 *puVar6;
  undefined4 uVar7;
  int iVar8;
  undefined4 auStack_1c0 [2];
  undefined1 auStack_1b8 [4];
  undefined1 *puStack_1b4;
  int iStack_1ac;
  undefined4 auStack_1a8 [2];
  int iStack_1a0;
  undefined1 auStack_198 [8];
  undefined4 uStack_190;
  undefined4 uStack_188;
  undefined4 uStack_184;
  int iStack_174;
  undefined1 auStack_170 [4];
  undefined4 uStack_16c;
  undefined1 auStack_168 [4];
  undefined1 auStack_164 [4];
  undefined4 uStack_160;
  undefined1 auStack_15c [4];
  undefined4 uStack_158;
  undefined1 auStack_154 [16];
  int iStack_144;
  int iStack_140;
  int aiStack_13c [5];
  int aiStack_128 [65];
  
  func_0x0c596e18(&iStack_174,0,0x4c);
  func_0x0c596e18(auStack_198,0);
  cRam200fdeaa = '\0';
  iVar2 = FUN_0ca465ec(2,0xc1d4c3d);
  if (iVar2 == -1) {
    piVar5 = (int *)FUN_0ca40254();
    return -*piVar5;
  }
  iVar2 = FUN_0ca3e1e4(0x2cbca110,&iStack_1ac,0xc1d4c55,0);
  if (-1 < iVar2) {
    iStack_144 = FUN_0ca26f34(0x400);
    iVar4 = iVar2 + -1;
    if (iStack_144 == -1) {
      while (iVar3 = iVar4, iVar2 != 0) {
        FUN_0ca57f88(*(undefined4 *)(iStack_1ac + iVar3 * 4));
        iVar4 = iVar3 + -1;
        iVar2 = iVar3;
      }
      piVar5 = (int *)FUN_0ca40254();
      iVar2 = *piVar5;
      FUN_0ca57f88(iStack_1ac);
      if (0 < iVar2) {
        return -iVar2;
      }
    }
    else {
      func_0x0c596378(aiStack_128,0x2cbca110);
      iVar3 = func_0x0c5975d8(aiStack_128);
      while (iVar8 = iVar4, iVar2 != 0) {
        func_0x0c596378((int)aiStack_128 + iVar3,*(int *)(iStack_1ac + iVar8 * 4) + 1);
        iVar2 = FUN_0ca284b8(aiStack_128,0x401);
        if (iVar2 < 0) {
          FUN_0ca40254();
        }
        else {
          auStack_1a8[0] = 1;
          iStack_1a0 = iVar2;
          iVar4 = FUN_0ca27048(iStack_144,1,iVar2,auStack_1a8);
          if (iVar4 < 0) {
            FUN_0ca40254();
            FUN_0ca2661c(iVar2);
          }
          else {
            iVar4 = iStack_140 + 0xe;
            iStack_140 = iStack_140 + 1;
            *(int *)(auStack_170 + iVar4 * 4 + -4) = iVar2;
          }
        }
        FUN_0ca57f88(*(undefined4 *)(iStack_1ac + iVar8 * 4));
        iVar4 = iVar8 + -1;
        iVar2 = iVar8;
      }
      FUN_0ca57f88(iStack_1ac);
    }
    iVar2 = 0;
    uStack_188 = 0;
    uStack_184 = 0xfa;
    uStack_190 = 0;
    if (0 < iStack_140) {
      piVar5 = &iStack_140;
      do {
        while( true ) {
          piVar5 = piVar5 + 1;
          iVar4 = FUN_0ca27b7c(*piVar5,0xe07,&uStack_160);
          if (iVar4 == 0) {
            uStack_188 = uStack_160;
          }
          iVar4 = FUN_0ca27b7c(*piVar5,0xe0a,&uStack_158);
          if (iVar4 != 0) break;
          iVar2 = iVar2 + 1;
          uStack_184 = uStack_158;
          if (iStack_140 <= iVar2) goto LAB_0c1d4e0a;
        }
        iVar2 = iVar2 + 1;
      } while (iVar2 < iStack_140);
    }
LAB_0c1d4e0a:
    iVar2 = iStack_140 * -0x10;
    puStack_1b4 = (undefined1 *)auStack_1c0;
    auStack_1c0[iStack_140 * -4] = 0;
    iVar4 = FUN_0c287898(0x2cd80ea8,0,0,1);
    if (-1 < iVar4) {
      while (cRam200fdeaa == '\0') {
        iVar3 = FUN_0ca27578(iStack_144,auStack_1b8 + iVar2,iStack_140,0xffffffff);
        iVar8 = iVar3 + -1;
        if (0 < iVar3) {
          puVar6 = auStack_1b8 + iVar2 + iVar3 * 0x10;
          do {
            if (*(int *)(puVar6 + -0x10) << 0x1f < 0) {
              uVar7 = *(undefined4 *)(puVar6 + -8);
              iVar3 = FUN_0ca28e80(uVar7,aiStack_128,4);
              if (-1 < iVar3) {
                if (aiStack_128[0] << 0x1f < 0) {
                  iVar3 = FUN_0ca27b7c(uVar7,0xe01,&iStack_174);
                  if (iVar3 < 0) goto LAB_0c1d4eae;
                  if (iStack_174 - 3U < 2) {
                    uStack_190 = 1;
                  }
                  else if (iStack_174 == 1) {
                    uStack_190 = 2;
                  }
                  else if (iStack_174 == 6) {
                    uStack_190 = 3;
                  }
                  else {
                    uStack_190 = 0;
                  }
                }
                if ((((((-1 < aiStack_128[0] << 0x1e) ||
                       (iVar3 = FUN_0ca27b7c(uVar7,0xe02,auStack_170), -1 < iVar3)) &&
                      ((-1 < aiStack_128[0] << 0x1d ||
                       (iVar3 = FUN_0ca27b7c(uVar7,0xe03,&uStack_16c), -1 < iVar3)))) &&
                     ((-1 < aiStack_128[0] << 0x1c ||
                      (iVar3 = FUN_0ca27b7c(uVar7,0xe04,auStack_168), -1 < iVar3)))) &&
                    ((-1 < aiStack_128[0] << 0x1b ||
                     (iVar3 = FUN_0ca27b7c(uVar7,0xe05,auStack_164), -1 < iVar3)))) &&
                   ((((uVar1 = uStack_188, -1 < aiStack_128[0] << 0x1a ||
                      (iVar3 = FUN_0ca27b7c(uVar7,0xe07,&uStack_160), uVar1 = uStack_160, -1 < iVar3
                      )) && ((uStack_188 = uVar1, -1 < aiStack_128[0] << 0x19 ||
                             (iVar3 = FUN_0ca27b7c(uVar7,0xe09,auStack_15c), -1 < iVar3)))) &&
                    (((uVar1 = uStack_184, -1 < aiStack_128[0] << 0x18 ||
                      (iVar3 = FUN_0ca27b7c(uVar7,0xe0a,&uStack_158), uVar1 = uStack_158, -1 < iVar3
                      )) && (uStack_184 = uVar1, aiStack_128[0] << 0x17 < 0)))))) {
                  FUN_0ca27b7c(uVar7,0xe10,auStack_154);
                }
              }
LAB_0c1d4eae:
              FUN_0c287554(iVar4,auStack_198,uRam2cd80eac);
            }
            iVar8 = iVar8 + -1;
            puVar6 = puVar6 + -0x10;
          } while (iVar8 != -1);
        }
      }
      FUN_0c2874e0(iVar4);
    }
    if (0 < iStack_140) {
      iVar2 = 0;
      piVar5 = &iStack_140;
      do {
        piVar5 = piVar5 + 1;
        iVar4 = *piVar5;
        FUN_0ca27048(iStack_144,2,iVar4,0);
        FUN_0ca2661c(iVar4);
        iVar2 = iVar2 + 1;
      } while (iVar2 < iStack_140);
    }
    FUN_0ca27038(iStack_144);
    iVar2 = 0;
  }
  return iVar2;
}


