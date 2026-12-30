// FUN_0c6d156c @ 0xc6d156c  (thumb)

/* WARNING: Type propagation algorithm not settling */

undefined4 FUN_0c6d156c(int param_1,int param_2)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  float *pfVar4;
  int iVar5;
  uint uVar6;
  float *pfVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float afStack_438 [30];
  undefined1 auStack_3c0 [4];
  undefined1 auStack_3bc [112];
  float afStack_34c [202];
  
  pfVar4 = afStack_34c + 1;
  iVar5 = param_2 + -0x18;
  uVar2 = 1;
  pfVar7 = pfVar4;
  do {
    fVar8 = (float)FUN_0c695c7c(param_2,uVar2);
    *pfVar7 = fVar8;
    uVar3 = uVar2;
    while( true ) {
      pfVar7 = pfVar7 + 1;
      iVar5 = iVar5 + 4;
      uVar2 = uVar3 + 1;
      if (uVar3 < 6) break;
      fVar8 = (float)FUN_0c695c7c(iVar5,7);
      *pfVar7 = fVar8;
      uVar3 = uVar2;
      if (uVar2 == 200) {
        uVar3 = 0;
        fVar8 = (float)FUN_0c695c7c(afStack_34c + 1,200);
        uVar2 = 0;
        uVar6 = 0;
        goto LAB_0c6d15d0;
      }
    }
  } while( true );
LAB_0c6d15d0:
  if (uVar3 != 0) {
    if (uVar3 == 199) {
      if ((int)uVar6 < 2) {
        *(undefined4 *)(param_1 + 4) = 0;
        *(undefined4 *)(param_1 + 0xc) = 0xbf800000;
        goto LAB_0c6d164a;
      }
LAB_0c6d1660:
      FUN_0c6cd898(afStack_438,auStack_3c0,uVar6 & 0xffff,1);
      fVar8 = (float)FUN_0c695cb8(auStack_3bc,uVar6 - 1);
      *(float *)(param_1 + 0xc) = fVar8;
      if ((int)((uint)(fVar8 < 3.0) << 0x1f) < 0) {
        fVar8 = (float)FUN_0c695c7c(auStack_3bc,uVar6 - 1);
        uVar1 = 1;
        *(float *)(param_1 + 4) = 1500.0 / fVar8;
      }
      else {
LAB_0c6d164a:
        uVar1 = 0;
      }
      return uVar1;
    }
    if (0x1d < (int)uVar6) goto LAB_0c6d1660;
    fVar10 = *pfVar4;
    fVar9 = pfVar4[-1];
    if ((fVar10 != fVar9 && fVar10 < fVar9 == (NAN(fVar10) || NAN(fVar9))) &&
       (fVar9 = pfVar4[1], fVar10 != fVar9 && fVar10 < fVar9 == (NAN(fVar10) || NAN(fVar9)))) {
      fVar9 = (float)FUN_0c695cb8(afStack_34c + 1,uVar3);
      fVar9 = fVar8 + fVar9 * 0.5;
      if ((fVar10 != fVar9 && fVar10 < fVar9 == (NAN(fVar10) || NAN(fVar9))) &&
         (((uVar2 == 0 && (8 < uVar3)) || (7 < (int)(uVar3 - uVar2))))) {
        afStack_438[uVar6] = (float)(longlong)(int)uVar3;
        uVar6 = uVar6 + 1;
        uVar2 = uVar3;
      }
    }
  }
  uVar3 = uVar3 + 1;
  pfVar4 = pfVar4 + 1;
  goto LAB_0c6d15d0;
}


