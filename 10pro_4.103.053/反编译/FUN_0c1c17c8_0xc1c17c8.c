// FUN_0c1c17c8 @ 0xc1c17c8  (thumb)

int FUN_0c1c17c8(undefined4 param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  int iStack_3cc;
  int iStack_3c4;
  int iStack_3c0;
  undefined1 uStack_3b5;
  undefined4 uStack_3b4;
  undefined4 uStack_3b0;
  int iStack_3ac;
  int iStack_3a8;
  uint uStack_3a4;
  undefined1 auStack_388 [12];
  code *pcStack_37c;
  code *pcStack_378;
  undefined1 auStack_368 [12];
  code *pcStack_35c;
  code *pcStack_358;
  code *pcStack_354;
  undefined1 auStack_340 [32];
  uint uStack_320;
  undefined1 auStack_2d8 [168];
  uint uStack_230;
  undefined1 auStack_228 [12];
  code *pcStack_21c;
  code *pcStack_218;
  
  iVar1 = FUN_0ca284b8(0x2cbbf078,0x401);
  if (iVar1 < 0) {
    piVar5 = (int *)FUN_0ca40254();
    return -*piVar5;
  }
  iVar2 = FUN_0ca28e80(iVar1,&uStack_3b4,4);
  if (iVar2 != 4) {
    if (-1 < iVar2) {
      iStack_3cc = -5;
      goto LAB_0c1c17fc;
    }
LAB_0c1c1946:
    piVar5 = (int *)FUN_0ca40254();
    iStack_3cc = -*piVar5;
    goto LAB_0c1c17fc;
  }
  iVar2 = FUN_0ca4ed90(&uStack_3b4,0x2cbbf088,4);
  if (iVar2 != 0) {
    iStack_3cc = 0;
    goto LAB_0c1c17fc;
  }
  iVar2 = FUN_0ca284b8(param_1,0x403);
  if (iVar2 < 0) goto LAB_0c1c1946;
  iVar3 = FUN_0ca29b30(param_1,auStack_340);
  if (iVar3 < 0) {
    piVar5 = (int *)FUN_0ca40254();
    iStack_3cc = -*piVar5;
  }
  else {
    FUN_0ca49dd0(auStack_388,iVar1);
    iStack_3cc = FUN_0ca648b4(auStack_388,auStack_2d8,0,0,auStack_2d8,&uStack_3b5);
    if (-1 < iStack_3cc) {
      if (uStack_320 < param_2) {
        iStack_3cc = -0x16;
      }
      else {
        FUN_0ca49dd0(auStack_368,iVar2);
        FUN_0ca4a2e4(auStack_228,auStack_368);
        if (param_2 == 0) {
          iVar3 = 0;
          iVar9 = 0;
LAB_0c1c19c6:
          iStack_3c0 = 0;
          iStack_3c4 = iVar3;
        }
        else {
          uVar11 = 0xffffffff;
          uVar8 = 0x7fffffff;
          iStack_3c4 = -1;
          iStack_3c0 = -1;
          uVar10 = 0;
          iVar3 = 0;
          iVar9 = iVar3;
          do {
            iVar4 = (*pcStack_218)(auStack_228,pcStack_218,iVar9,0,0);
            if (((iVar4 < 0) || (iVar4 = (*pcStack_21c)(auStack_228,&iStack_3a8,8), iVar4 != 8)) ||
               (iStack_3a8 != 0x434f5245)) {
              if (iStack_3c0 < 0) {
                iStack_3c0 = 0;
                iStack_3c4 = iVar9;
              }
            }
            else {
              iVar4 = uVar11 - uStack_3a4;
              uVar11 = uVar11 & ~(iVar4 >> 0x20);
              if (iVar4 < 0) {
                uVar11 = uStack_3a4;
              }
              if ((int)(uStack_3a4 - uVar8) < 0) {
                uVar8 = uStack_3a4;
                iVar3 = iVar9;
              }
            }
            uVar10 = uVar10 + 1;
            iVar9 = iVar9 + uStack_320 / param_2;
          } while (param_2 != uVar10);
          iVar9 = uVar11 + 1;
          if (iStack_3c0 < 0) goto LAB_0c1c19c6;
        }
        FUN_0ca49ef8(&iStack_3a8,iVar2);
        FUN_0ca4a120(auStack_368,&iStack_3a8);
        uStack_3b0 = 0x434f5245;
        iStack_3ac = iVar9;
        iStack_3cc = (*pcStack_358)(auStack_368,pcStack_358,iStack_3c4,iStack_3c0,0);
        if (-1 < iStack_3cc) {
          iVar3 = (*pcStack_35c)(auStack_368,&uStack_3b0,8);
          if (iVar3 == 8) {
            iStack_3cc = (*pcStack_378)(auStack_388,pcStack_378,0,0,0);
            uVar10 = uStack_230;
            if (-1 < iStack_3cc) {
              for (; uVar10 != 0; uVar10 = uVar10 - iStack_3cc) {
                uVar8 = uVar10;
                if (0x1ff < uVar10) {
                  uVar8 = 0x200;
                }
                iStack_3cc = (*pcStack_37c)(auStack_388,auStack_228,uVar8);
                if (iStack_3cc < 1) {
                  if (iStack_3cc == 0) goto LAB_0c1c19b2;
                  goto LAB_0c1c193e;
                }
                iVar3 = (*pcStack_35c)(auStack_368,auStack_228,iStack_3cc);
                if (iStack_3cc != iVar3) goto joined_r0x0c1c1b1a;
              }
              (*pcStack_354)(auStack_368);
              uStack_3b4 = 0;
              iVar3 = FUN_0ca284b8(0x2cbbf078,0x402);
              if ((iVar3 < 0) || (iVar9 = FUN_0ca2a76c(iVar3,&uStack_3b4,4), iVar9 < 0)) {
                uVar6 = FUN_0ca47eb0(2);
                puVar7 = (undefined4 *)FUN_0ca40254();
                FUN_0ca47ba0(uVar6,0x2cbbf090,*puVar7);
              }
              iVar9 = FUN_0ca284b8(0x2cbbf0c4,0x402);
              if (iVar9 < 0) {
                piVar5 = (int *)FUN_0ca40254();
                iVar4 = *piVar5;
LAB_0c1c1aee:
                iStack_3cc = -iVar4;
                if (0 < iVar4) {
                  if (-1 < iVar3) {
                    FUN_0ca2661c(iVar3);
                  }
                  goto LAB_0c1c193e;
                }
              }
              else {
                FUN_0ca46938(auStack_228,0x120,0x2cbbf0d8,param_1,param_2);
                uVar6 = func_0x0c5975d8(auStack_228);
                iVar4 = FUN_0ca2a76c(iVar9,auStack_228,uVar6);
                if (iVar4 < 0) {
                  piVar5 = (int *)FUN_0ca40254();
                  iVar4 = *piVar5;
                  FUN_0ca2661c(iVar9);
                  goto LAB_0c1c1aee;
                }
                FUN_0ca2661c(iVar9);
                iStack_3cc = 0;
              }
              FUN_0ca4688c(0x2cbbf0e0,param_1);
              if (-1 < iVar3) {
                FUN_0ca2661c(iVar3);
              }
            }
          }
          else {
joined_r0x0c1c1b1a:
            iStack_3cc = iVar3;
            if (-1 < iStack_3cc) {
LAB_0c1c19b2:
              iStack_3cc = -5;
            }
          }
        }
      }
    }
  }
LAB_0c1c193e:
  FUN_0ca2661c(iVar2);
LAB_0c1c17fc:
  FUN_0ca2661c(iVar1);
  return iStack_3cc;
}


