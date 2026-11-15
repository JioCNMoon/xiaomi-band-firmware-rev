//  @ 0xc4b8e2c  (thumb)

int FUN_0c4b8e2c(undefined4 param_1,undefined4 param_2)

{
  uint *puVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int iVar9;
  int *piVar10;
  undefined4 *puVar11;
  uint uVar12;
  undefined4 *puVar13;
  int *piVar14;
  float *pfVar15;
  float fVar16;
  int iStack_54;
  int iStack_50;
  int iStack_4c;
  undefined1 auStack_48 [8];
  undefined4 uStack_40;
  
  piVar2 = piRam200ec1f8;
  if (piRam200ec1f8 == (int *)0x0) {
    iVar3 = 7;
  }
  else {
    piVar14 = piRam200ec1f8 + 3;
    *piRam200ec1f8 = *piRam200ec1f8 + 1;
    func_0x0c4349c0(auStack_48,0,0x18);
    uStack_40 = FUN_0c4b78bc(piVar2[3] * 0x24);
    iVar3 = func_0x0c4b9520(param_1,*piRam200ec1f8,piVar14,auStack_48);
    if (iVar3 == 0) {
      iVar3 = func_0x0c4b9608(auStack_48,piVar14,piRam200ec1f8 + 0x1b);
      func_0x0c4b796c(uStack_40);
      piVar4 = piRam200ec1f8;
      if (iVar3 == 0) {
        piVar10 = piRam200ec1f8 + 0x21;
        piRam200ec1f8[1] = piRam200ec1f8[1] + 1;
        iStack_54 = func_0x0c4b9b8c(piVar4 + 0x1b,piVar14,piVar10);
        if (iStack_54 != 0) {
          return iStack_54;
        }
        puVar1 = (uint *)(piRam200ec1f8 + 1);
        piVar4 = piRam200ec1f8 + 0x21;
        piRam200ec1f8[2] = *puVar1 / 0x19;
        func_0x0c4b9d4e(piVar4,*puVar1 / 0x19,piVar14);
        iStack_50 = iStack_54;
        iStack_4c = iStack_54;
        iStack_4c = FUN_0c4b78bc(piVar2[3] * 0x2c);
        func_0x0c4ba514(piVar14,piRam200ec1f8 + 0x21,piRam200ec1f8[2],&iStack_54);
        func_0x0c4ba570(piVar14,piRam200ec1f8 + 0x21,piRam200ec1f8[2],&iStack_54);
        func_0x0c4ba7ba(piRam200ec1f8 + 0x2a,&iStack_54,piVar14,piRam200ec1f8 + 0x29);
        piVar4 = piRam200ec1f8 + 0x2b;
        puVar5 = (undefined4 *)FUN_0c4b78bc(piVar2[3] << 2);
        puVar6 = (undefined4 *)FUN_0c4b78bc(piVar2[3] << 2);
        iVar3 = func_0x0c4ba8b8(piRam200ec1f8 + 0x21,piVar14,piVar4,puVar5,piRam200ec1f8 + 0x2a);
        puVar11 = puVar6;
        puVar13 = puVar5;
        for (uVar12 = 0; uVar12 < (uint)piVar2[3]; uVar12 = uVar12 + 1) {
          uVar7 = *puVar13;
          puVar13 = puVar13 + 1;
          uVar7 = func_0x0c4baecc(uVar7,piVar14);
          *puVar11 = uVar7;
          puVar11 = puVar11 + 1;
        }
        func_0x0c4ba9bc(piVar14,puVar6,puVar5);
        uVar12 = 0;
        do {
          if ((uint)piVar2[3] <= uVar12) {
            func_0x0c4baa8c(piVar14,&iStack_54,puVar6,piRam200ec1f8 + 0x29);
            uVar7 = FUN_0c4b78bc(piVar2[3] << 2);
            uVar8 = FUN_0c4b78bc(piVar2[3]);
            func_0x0c4babe4(piVar14,piRam200ec1f8 + 0x29,piRam200ec1f8[2],uVar7,uVar8);
            func_0x0c4bb4c0(piRam200ec1f8 + 0x21,piVar14,piRam200ec1f8 + 0x33);
            FUN_0c4b8c84(piVar14,puVar5,uVar7,uVar8,iStack_4c,piRam200ec1f8 + 0x33,
                         piRam200ec1f8 + 0x29,param_2);
            func_0x0c4b796c(iStack_4c);
            func_0x0c4b796c(puVar5);
            func_0x0c4b796c(puVar6);
            func_0x0c4b796c(uVar7);
            func_0x0c4b796c(uVar8);
            return iVar3;
          }
          if (piVar2[0x11] == 1) {
            iVar9 = uVar12 * 0x2c;
            fVar16 = *(float *)(iStack_4c + iVar9 + 4);
            pfVar15 = (float *)(puVar6 + uVar12);
            if (fVar16 < (float)(uint)piVar2[0x12] ==
                (NAN(fVar16) || NAN((float)(uint)piVar2[0x12]))) {
              fVar16 = (float)func_0x0c4baecc(puVar5[uVar12],piVar14);
              *pfVar15 = fVar16;
            }
            else {
              fVar16 = (float)func_0x0c4baecc(puVar5[uVar12],piVar14);
              *pfVar15 = fVar16;
              if ((fVar16 != 90.0 && fVar16 < 90.0 == NAN(fVar16)) && (fVar16 <= 96.0)) {
                *pfVar15 = fVar16 + 1.0;
              }
              fVar16 = *pfVar15;
              if ((((int)((uint)(fVar16 < 97.0) << 0x1f) < 0) &&
                  (fVar16 != 95.0 && fVar16 < 95.0 == NAN(fVar16))) &&
                 ((int)*(float *)(iStack_4c + iVar9 + 4) % 3 == 2)) {
LAB_0c4b90d0:
                fVar16 = fVar16 + 1.0;
LAB_0c4b9118:
                *pfVar15 = fVar16;
              }
              else if ((fVar16 <= 99.0) && (fVar16 < 97.0 == NAN(fVar16))) {
                iVar9 = (int)*(float *)(iVar9 + iStack_4c + 4) % 5;
                if (iVar9 == 0) {
                  fVar16 = fVar16 - 1.0;
                  goto LAB_0c4b9118;
                }
                if (iVar9 == 1) goto LAB_0c4b90d0;
              }
            }
          }
          uVar12 = uVar12 + 1;
        } while( true );
      }
    }
    FUN_0c4b8b94(piVar14,piRam200ec1f8 + 0x29,param_2);
  }
  return iVar3;
}


