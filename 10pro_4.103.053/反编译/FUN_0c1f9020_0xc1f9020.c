// FUN_0c1f9020 @ 0xc1f9020  (thumb)

void FUN_0c1f9020(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  bool bVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined4 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  short sStack_aa;
  undefined1 auStack_a8 [12];
  int iStack_9c;
  undefined1 auStack_90 [12];
  float fStack_84;
  float fStack_80;
  int aiStack_70 [11];
  
  FUN_0ca4ef40(6,0,0x2cbd6634);
  FUN_0ca54448(5);
  aiStack_70[0] = 0;
  iVar1 = FUN_0c287824(0x2ce0a7a0,0,aiStack_70,1,0);
  FUN_0ca4ef40(6,0,0x2cbd664c,iVar1);
  fVar11 = 999.0;
LAB_0c1f9070:
  do {
    sStack_aa = 0;
    iVar2 = FUN_0ca28204(aiStack_70,0x2cbd3cc8,0x41);
    fVar9 = fVar11;
    if (iVar2 < 0) {
      FUN_0ca4ef40(3,0,0x2cceaf50,0x2cbd3cc8,iVar2);
    }
    else {
      iVar2 = FUN_0ca279bc(aiStack_70,0xe03,&sStack_aa);
      FUN_0ca265b8(aiStack_70);
      if (iVar2 < 0) {
        FUN_0ca4ef40(3,0,0x2cbd6668,0,iVar2);
      }
      else {
        fVar9 = (float)(longlong)(int)sStack_aa / 10.0;
      }
    }
    iVar2 = FUN_0ca284b8(0x2cbd3cb0,0x443);
    if (iVar2 < 0) {
      FUN_0ca4ef40(3,0,0x2cbd6688,0x2cbd3cb0,iVar2);
      FUN_0ca9d35c(fVar9);
      FUN_0ca4ef40(6,0,0x2cbd669c);
    }
    else {
      iVar3 = FUN_0ca27b7c(iVar2,0xe0a,aiStack_70);
      if (iVar3 < 0) {
        FUN_0ca4ef40(3,0,0x2cbd66bc);
      }
      FUN_0ca2661c(iVar2);
      fVar10 = (float)(longlong)aiStack_70[0] / 10.0;
      uVar13 = FUN_0ca9d35c(fVar9);
      uVar6 = (undefined4)((ulonglong)uVar13 >> 0x20);
      uVar14 = FUN_0ca9d35c(fVar10);
      uVar18 = 0;
      uVar17 = uVar14;
      uVar15 = uVar13;
      FUN_0ca4ef40(6,0,0x2cbd669c);
      if ((fVar9 != 999.0) && (fVar10 != 999.0)) {
        if ((fVar9 < 70.0 == NAN(fVar9)) ||
           (((fVar9 <= -30.0 || (fVar10 < 70.0 == NAN(fVar10))) || (fVar10 <= -30.0)))) {
          uVar18 = 0x1f40000000a;
          FUN_0ca4ef40(4,0,0x2cbd66e4,10,uVar13,uVar14,10,500);
          iVar2 = 9;
          iVar3 = 1;
          do {
            while( true ) {
              FUN_0ca545cc(500000);
              sStack_aa = 0;
              iVar5 = FUN_0ca28204(aiStack_70,0x2cbd3cc8,0x41);
              fVar12 = fVar11;
              if (iVar5 < 0) {
                FUN_0ca4ef40(3,0,0x2cceaf50,0x2cbd3cc8,iVar5,uVar6);
              }
              else {
                iVar5 = FUN_0ca279bc(aiStack_70,0xe03,&sStack_aa);
                FUN_0ca265b8(aiStack_70);
                if (iVar5 < 0) {
                  FUN_0ca4ef40(3,0,0x2cbd6668,0,iVar5);
                }
                else {
                  fVar12 = (float)(longlong)(int)sStack_aa / 10.0;
                }
              }
              iVar5 = FUN_0ca284b8(0x2cbd3cb0,0x443);
              if (-1 < iVar5) break;
              FUN_0ca4ef40(3,0,0x2cbd6688,0x2cbd3cb0,iVar5);
              iVar2 = iVar2 + -1;
              uVar17 = uVar14;
              if (iVar2 == 0) goto LAB_0c1f9318;
            }
            iVar4 = FUN_0ca27b7c(iVar5,0xe0a,aiStack_70);
            if (iVar4 < 0) {
              FUN_0ca4ef40(3,0,0x2cbd66bc);
            }
            FUN_0ca2661c(iVar5);
            if (((fVar12 != 999.0) &&
                (fVar8 = (float)(longlong)aiStack_70[0] / 10.0, fVar8 != 999.0)) &&
               (((fVar9 = fVar12, fVar10 = fVar8, fVar12 < 70.0 == NAN(fVar12) ||
                 ((fVar12 <= -30.0 || (fVar8 < 70.0 == NAN(fVar8))))) || (fVar8 <= -30.0)))) {
              iVar3 = iVar3 + 1;
            }
            iVar2 = iVar2 + -1;
            uVar17 = uVar14;
          } while (iVar2 != 0);
LAB_0c1f9318:
          if (iVar3 < 10) {
            uVar16 = 10;
            FUN_0ca4ef40(6,0,0x2cbd6768,iVar3,10);
          }
          else {
            uVar16 = 10;
            FUN_0ca4ef40(4,0,0x2cbd6730,iVar3,10);
          }
          if (-1 < iVar1) {
            if ((fVar9 != 999.0) && (fVar10 != 999.0)) {
              FUN_0c2875b4(iVar1,auStack_a8);
              uVar15 = CONCAT44(uVar6,uVar16);
              if (iStack_9c != 0) goto LAB_0c1f9360;
              goto LAB_0c1f9174;
            }
            goto LAB_0c1f91b2;
          }
        }
        else if (-1 < iVar1) {
          FUN_0c2875b4(iVar1,auStack_a8);
          if (iStack_9c == 0) {
LAB_0c1f9174:
            FUN_0ca4ef40(6,0,0x2cbd679c);
            FUN_0ca54448(2);
            goto LAB_0c1f9070;
          }
LAB_0c1f9360:
          func_0x0c596e18(auStack_90,0,0x20,iStack_9c,uVar15,uVar17,uVar18);
          uVar13 = 0;
          fStack_84 = fVar9;
          fStack_80 = fVar10;
          uVar17 = FUN_0ca9d35c(fVar10);
          uVar15 = FUN_0ca9d35c(fVar9);
          FUN_0ca4ef40(6,0,0x2cbd67cc);
          FUN_0c287554(iVar1,auStack_90,uRam2ce0a7a4,0x2ce0a7a0,uVar15,uVar17,uVar13);
        }
        aiStack_70[0] = 0;
        iVar2 = FUN_0ca284b8(0x2cbd3c64,0x441);
        if (iVar2 < 0) {
LAB_0c1f93ec:
          uVar6 = 0xf0;
          bVar7 = false;
          iVar2 = 0x2cd7cd08;
        }
        else {
          iVar3 = FUN_0ca27b7c(iVar2,0xe01,aiStack_70);
          FUN_0ca4ef40(6,0,0x2cbd6804,iVar3,aiStack_70[0]);
          FUN_0ca2661c(iVar2);
          if ((iVar3 < 0) || (1 < aiStack_70[0] - 3U)) goto LAB_0c1f93ec;
          uVar6 = 0x1e;
          bVar7 = true;
          iVar2 = 0x2cd7cce8;
        }
        if (20.0 < fVar9) {
          if (fVar9 <= 35.0) {
            uVar6 = *(undefined4 *)(iVar2 + 0xc);
          }
          else if (fVar9 <= 37.0) {
            uVar6 = *(undefined4 *)(iVar2 + 0x14);
          }
          else if (fVar9 <= 999.0) {
            uVar6 = *(undefined4 *)(iVar2 + 0x1c);
          }
          else if (bVar7) {
            uVar6 = 5;
          }
          else {
            uVar6 = 0x14;
          }
        }
        FUN_0ca54448(uVar6);
        goto LAB_0c1f9070;
      }
    }
LAB_0c1f91b2:
    FUN_0ca54448(1);
  } while( true );
}


