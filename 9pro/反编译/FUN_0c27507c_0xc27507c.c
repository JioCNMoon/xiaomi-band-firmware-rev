//  @ 0xc27507c  (thumb)

undefined4 * FUN_0c27507c(undefined4 param_1)

{
  bool bVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  int unaff_r8;
  int iVar7;
  int iVar8;
  float fVar9;
  float fVar10;
  undefined8 unaff_d8;
  float fVar11;
  float fVar12;
  undefined8 unaff_d9;
  float fVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  int iVar19;
  int iVar20;
  int iStack_138;
  uint uStack_134;
  undefined1 auStack_130 [256];
  
  iVar6 = 0;
  func_0x0c0e0ab4(param_1,auStack_130);
  iStack_138 = 0;
  uStack_134 = 0;
  uVar14 = func_0x0c2fe30c(auStack_130,0x401);
  iVar2 = (int)uVar14;
  if (iVar2 < 0) {
    puVar3 = (undefined4 *)func_0x0c064120();
    func_0x0c06b0e8(3,0x2c6bad3a,0x2c63f68f,0x2c6bc594,auStack_130,*puVar3);
    return (undefined4 *)0x0;
  }
  func_0x0c2fe1f4(iVar2,(int)((ulonglong)uVar14 >> 0x20),0,0,0);
  iVar4 = func_0x0c2ff458(iVar2,&iStack_138,8);
  iVar19 = iVar4;
  iVar20 = iStack_138;
  func_0x0c06b0e8(6,0x2c6bad5a,0x2c63f68f,0x2c6bc594,auStack_130,iVar4,iStack_138);
  iVar7 = iStack_138;
  if ((iVar4 == 8) && (unaff_r8 = iStack_138, iStack_138 != 0)) {
    if ((uStack_134 & 0xff) == 8) {
      puVar3 = (undefined4 *)func_0x0c07112c(iStack_138 * 8 + 0x1c);
      if (puVar3 == (undefined4 *)0x0) goto LAB_0c27511c;
      iVar8 = iVar7 * (uStack_134 & 0xff);
      iVar4 = func_0x0c2ff458(iVar2,puVar3 + 7,iVar8);
      if (iVar8 - iVar4 == 0) {
        unaff_d9 = 0;
        unaff_d8 = 0;
        puVar5 = puVar3;
        do {
          fVar9 = (float)puVar5[7];
          fVar12 = (float)unaff_d9;
          bVar1 = fVar9 < fVar12 == (NAN(fVar9) || NAN(fVar12));
          fVar13 = (float)((ulonglong)unaff_d9 >> 0x20);
          fVar12 = (float)((uint)(fVar9 != fVar12 && bVar1) * (int)fVar9 +
                          (uint)(fVar9 == fVar12 || !bVar1) * (int)fVar12);
          if ((int)((uint)(fVar9 < (float)((ulonglong)unaff_d8 >> 0x20)) << 0x1f) < 0) {
            unaff_d8 = CONCAT44(fVar9,(int)unaff_d8);
          }
          fVar9 = (float)puVar5[8];
          fVar10 = (float)unaff_d8;
          bVar1 = fVar9 < fVar10 == (NAN(fVar9) || NAN(fVar10));
          fVar11 = (float)((ulonglong)unaff_d8 >> 0x20);
          fVar10 = (float)((uint)(fVar9 != fVar10 && bVar1) * (int)fVar9 +
                          (uint)(fVar9 == fVar10 || !bVar1) * (int)fVar10);
          unaff_d8 = CONCAT44(fVar11,fVar10);
          iVar6 = iVar6 + 1;
          if ((int)((uint)(fVar9 < fVar13) << 0x1f) < 0) {
            fVar13 = fVar9;
          }
          unaff_d9 = CONCAT44(fVar13,fVar12);
          puVar5 = puVar5 + 2;
        } while (iVar7 != iVar6);
        puVar3[2] = (fVar11 + fVar12) * 0.5;
        puVar3[3] = (fVar13 + fVar10) * 0.5;
        fVar9 = fVar10 - fVar13;
        if (-1 < (int)((uint)(fVar12 - fVar11 < fVar10 - fVar13) << 0x1f)) {
          fVar9 = fVar12 - fVar11;
        }
        *puVar3 = puVar3[2];
        puVar3[1] = puVar3[3];
        puVar3[4] = fVar9;
        puVar3[6] = iVar7;
        puVar3[5] = 0x3f800000;
        goto LAB_0c27511c;
      }
      func_0x0c06b0e8(3,0x2c6badbe,0x2c6bf31a,0x2c6bc594,iVar4,iVar19,iVar20);
      func_0x0c070790(puVar3);
      unaff_d9 = 0;
      unaff_d8 = 0;
    }
    else {
      func_0x0c06b0e8(4,0x2c6bad9d,0x2c6bf31a,0x2c6bc594,uStack_134 >> 8 & 0xff,iVar19,iVar20);
    }
  }
  else {
    iVar19 = iStack_138;
    func_0x0c06b0e8(3,0x2c6bad7d,0x2c63f68f,0x2c6bc594,iVar4,iStack_138,iVar20);
    iVar7 = unaff_r8;
  }
  puVar3 = (undefined4 *)0x0;
LAB_0c27511c:
  func_0x0c2fdba4(iVar2);
  if (puVar3 == (undefined4 *)0x0) {
    func_0x0c06b0e8(4,0x2c6bae26,0x2c6bf31a,0x2c6bc594,auStack_130,iVar19,iVar20);
  }
  else {
    func_0x0c486028(puVar3[4]);
    func_0x0c486028(puVar3[3]);
    uVar14 = func_0x0c486028(puVar3[2]);
    uVar15 = func_0x0c486028((int)unaff_d8);
    uVar16 = func_0x0c486028((int)((ulonglong)unaff_d9 >> 0x20));
    uVar17 = func_0x0c486028((int)unaff_d9);
    uVar18 = func_0x0c486028((int)((ulonglong)unaff_d8 >> 0x20));
    func_0x0c06b0e8(6,0x2c6baddc,0x2c6bf31a,0x2c6bc594,iVar7,iVar19,uVar18,uVar17,uVar16,uVar15,
                    uVar14);
  }
  return puVar3;
}


