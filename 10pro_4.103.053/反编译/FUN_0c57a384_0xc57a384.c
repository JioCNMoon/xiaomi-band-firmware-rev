// FUN_0c57a384 @ 0xc57a384  (thumb)

int FUN_0c57a384(undefined4 param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  int iVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  int iVar11;
  int iVar12;
  undefined4 *puVar13;
  undefined4 *puVar14;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  puRam2010482c = puRam20104828;
  puRam2010481c = puRam20104818;
  iRam2010480c = iRam20104808;
  puVar7 = puRam20104828;
  puVar14 = puRam20104830;
  if ((uint)((int)puRam20104830 - (int)puRam20104828) < 0x399) {
    puVar2 = (undefined4 *)FUN_0c9c1e5c(0x3c0);
    puVar1 = puRam20104828;
    puVar7 = puVar2;
    puVar14 = puRam2010482c;
    if (puRam2010482c != puRam20104828) {
      do {
        puVar13 = puVar14 + -10;
        uVar6 = puVar14[-9];
        uVar9 = puVar14[-8];
        uVar10 = puVar14[-7];
        puVar7[-10] = *puVar13;
        puVar7[-9] = uVar6;
        puVar7[-8] = uVar9;
        puVar7[-7] = uVar10;
        uVar6 = puVar14[-5];
        uVar9 = puVar14[-4];
        uVar10 = puVar14[-3];
        puVar7[-6] = puVar14[-6];
        puVar7[-5] = uVar6;
        puVar7[-4] = uVar9;
        puVar7[-3] = uVar10;
        uVar6 = puVar14[-1];
        puVar7[-2] = puVar14[-2];
        puVar7[-1] = uVar6;
        puVar14 = puVar13;
        puVar7 = puVar7 + -10;
      } while (puRam20104828 != puVar13);
      puVar7 = puVar2 + (((uint)((int)puRam2010482c + (-0x28 - (int)puRam20104828)) >> 3) *
                         0xccccccd & 0x1fffffff) * -10 + -10;
    }
    puRam2010482c = puVar2;
    puVar14 = puVar2 + 0xf0;
    if (puRam20104828 != (undefined4 *)0x0) {
      iVar8 = (int)puRam20104830 - (int)puRam20104828;
      puRam20104828 = puVar7;
      puRam20104830 = puVar2 + 0xf0;
      FUN_0c9c1eac(puVar1,iVar8);
      puVar7 = puRam20104828;
      puVar14 = puRam20104830;
    }
  }
  puRam20104830 = puVar14;
  puRam20104828 = puVar7;
  puVar14 = puRam2010481c;
  puVar7 = puRam20104818;
  iVar8 = iRam20104820;
  if ((uint)(iRam20104820 - (int)puRam20104818) < 0x1d) {
    iVar3 = FUN_0c9c1e5c(0x20);
    puVar2 = puRam20104818;
    puVar14 = (undefined4 *)((int)puVar14 + (iVar3 - (int)puVar7));
    puVar7 = puVar14;
    puVar1 = puRam2010481c;
    if (puRam2010481c != puRam20104818) {
      do {
        puVar13 = puVar1;
        puVar1 = puVar13 + -1;
        puVar7[-1] = *puVar1;
        puVar7 = puVar7 + -1;
      } while (puRam20104818 != puVar1);
      puVar7 = (undefined4 *)((int)puVar14 + ~((int)puRam2010481c - (int)puVar13 & 0xfffffffcU ^ 3))
      ;
    }
    puRam2010481c = puVar14;
    iVar8 = iVar3 + 0x20;
    if (puRam20104818 != (undefined4 *)0x0) {
      iVar8 = iRam20104820 - (int)puRam20104818;
      puRam20104818 = puVar7;
      iRam20104820 = iVar3 + 0x20;
      FUN_0c9c1eac(puVar2,iVar8);
      puVar7 = puRam20104818;
      iVar8 = iRam20104820;
    }
  }
  iRam20104820 = iVar8;
  puRam20104818 = puVar7;
  iVar8 = iRam20104810;
  if ((uint)(iRam20104810 - iRam20104808) < 0x39d) {
    iVar12 = iRam2010480c - iRam20104808;
    iVar4 = FUN_0c9c1e5c(0x420);
    iVar8 = iRam2010480c;
    iVar3 = iRam20104808;
    iVar12 = iVar12 + iVar4;
    iVar11 = iRam2010480c;
    iVar5 = iVar12;
    if (iRam2010480c != iRam20104808) {
      do {
        iVar11 = iVar11 + -0x84;
        iVar5 = func_0x0c595e30(iVar5 + -0x84,iVar11,0x84);
      } while (iVar3 != iVar11);
      iVar5 = (((uint)((iVar8 + -0x84) - iVar3) >> 2) * 0x3e0f83e1 & 0x3fffffff) * -0x84 + -0x84 +
              iVar12;
    }
    iRam20104808 = iVar5;
    iRam2010480c = iVar12;
    iVar8 = iVar4 + 0x420;
    if (iVar3 != 0) {
      iVar8 = iRam20104810 - iVar3;
      iRam20104810 = iVar4 + 0x420;
      FUN_0c9c1eac(iVar3,iVar8);
      iVar8 = iRam20104810;
    }
  }
  iRam20104810 = iVar8;
  uStack_34 = uRam2cdbcc60;
  uStack_30 = uRam2cdbcc64;
  uStack_2c = uRam2cdbcc68;
  FUN_0c561a7c(param_1,0xc579e7d,&uStack_34,0);
  return ((int)puRam2010482c - (int)puRam20104828 >> 3) * -0x33333333;
}


