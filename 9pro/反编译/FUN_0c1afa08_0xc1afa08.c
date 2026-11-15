//  @ 0xc1afa08  (thumb)

void FUN_0c1afa08(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  uint uVar7;
  uint *puVar8;
  uint uVar9;
  int unaff_r4;
  int unaff_r5;
  int iVar10;
  int unaff_r6;
  int unaff_r7;
  int *unaff_r9;
  int iVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  longlong lVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  
  iVar2 = func_0x0c2ff0fc(param_1,unaff_r7 + 0x17);
  if (iVar2 != 1) {
    puVar3 = (undefined4 *)func_0x0c064120();
    func_0x0c06b0e8(3,0x2c67a0fc,0x2c678615,*puVar3);
  }
  func_0x0c2ffe20(*(undefined4 *)(unaff_r5 + 0x28));
  *(int *)(unaff_r7 + 0x34) = unaff_r5;
  *(undefined4 *)(unaff_r7 + 0x38) = 2;
  uVar4 = extraout_r1;
  if (((*(int *)(unaff_r5 + 0x2c) < 0) && (unaff_r6 != 0)) &&
     (func_0x0c1b1b34(unaff_r5 + 100,&UNK_0c233b21,unaff_r7 + 0x34), uVar4 = extraout_r1_00,
     *(int *)(unaff_r5 + 0x2c) < 0)) {
    puVar3 = (undefined4 *)func_0x0c064120();
    func_0x0c06b0e8(3,0x2c67a10e,0x2c678615,*puVar3);
  }
  else {
    lVar17 = func_0x0c2fe1f4(*(undefined4 *)(unaff_r5 + 0x2c),uVar4,0,0);
    if ((lVar17 == 0) &&
       (iVar2 = func_0x0c2ff0fc(*(undefined4 *)(unaff_r5 + 0x2c),unaff_r7 + 0x20,4), iVar2 != 4)) {
      puVar3 = (undefined4 *)func_0x0c064120();
      func_0x0c06b0e8(3,0x2c67a0fc,0x2c678615,*puVar3);
    }
    iVar2 = func_0x0c2ff0fc(*(undefined4 *)(unaff_r5 + 0x2c),unaff_r7 + 0x18,1);
    if (iVar2 != 1) {
      puVar3 = (undefined4 *)func_0x0c064120();
      func_0x0c06b0e8(3,0x2c67a10e,0x2c678615,*puVar3);
    }
    func_0x0c2ffe20(*(undefined4 *)(unaff_r5 + 0x2c));
  }
  uVar18 = uRam200be718;
  uVar19 = uRam200be730;
  if (*unaff_r9 != 1) {
LAB_0c1af676:
    uRam200be730._4_4_ = (undefined4)((ulonglong)uVar19 >> 0x20);
    uRam200be730._0_4_ = (undefined4)uVar19;
    uRam200be718._4_4_ = (undefined4)((ulonglong)uVar18 >> 0x20);
    uRam200be718._0_4_ = (undefined4)uVar18;
    return;
  }
  do {
    iVar10 = unaff_r4 + 0xb8;
    iVar2 = func_0x0c1903a4(iVar10);
    if (iVar2 == 0) {
      iVar2 = func_0x0c1903a4(unaff_r4 + 200);
      if (iVar2 != 0) goto LAB_0c1af66c;
      iVar2 = func_0x0c1903a4(unaff_r4 + 0xd8);
      if (iVar2 != 0) goto LAB_0c1af66c;
      iVar2 = func_0x0c1903a4(unaff_r4 + 0xe8);
      if (iVar2 != 0) goto LAB_0c1af66c;
    }
    else {
LAB_0c1af66c:
      uVar18 = uRam200be718;
      uVar19 = uRam200be730;
      if ((*(int *)(unaff_r4 + 0xa8) == 4) || (iRam200be758 != 1)) goto LAB_0c1af676;
      iVar2 = func_0x0c1903a4(iVar10);
      uVar18 = uRam200be718;
      uVar19 = uRam200be730;
      if (iVar2 != 0) goto LAB_0c1af676;
    }
    func_0x0c1903b4(unaff_r7 + 0x18,iVar10);
    iVar2 = unaff_r4 + 0xe8;
    *(undefined4 *)(unaff_r7 + 8) = *(undefined4 *)(unaff_r7 + 0x1c);
    cVar1 = *(char *)(unaff_r7 + 0x18);
    iVar11 = unaff_r4 + 200;
    func_0x0c1903b4(unaff_r7 + 0x20,iVar2);
    iVar12 = unaff_r4 + 0xd8;
    *(undefined4 *)(unaff_r7 + 0xc) = *(undefined4 *)(unaff_r7 + 0x24);
    func_0x0c1903b4(unaff_r7 + 0x28,iVar11);
    func_0x0c1903b4(unaff_r7 + 0x34,iVar12);
    puVar8 = *(uint **)(unaff_r7 + 8);
    if (((((cVar1 == '\0') || (*(char *)(unaff_r7 + 0x28) == '\0')) ||
         (*(char *)(unaff_r7 + 0x34) == '\0')) || (*(char *)(unaff_r7 + 0x20) == '\0')) &&
       (((*(int *)(unaff_r4 + 0xa8) == 4 || (iRam200be758 != 1)) || (cVar1 == '\0')))) {
      uVar4 = func_0x0c190382(iVar10);
      *(undefined4 *)(unaff_r7 + 0xc) = uVar4;
      func_0x0c190382(iVar12);
      func_0x0c190382(iVar11);
      func_0x0c190382(iVar2);
      func_0x0c06b0e8(7,0x2c67a183,0x2c678615,*(undefined4 *)(unaff_r7 + 0xc));
    }
    else {
      uVar9 = *puVar8;
      uVar16 = puVar8[1];
      uVar7 = **(uint **)(unaff_r7 + 0xc);
      uVar14 = *(uint *)(*(int *)(unaff_r7 + 0xc) + 4);
      if (uVar16 < uVar14 || uVar14 - uVar16 < (uint)(uVar9 <= uVar7)) {
        iVar5 = (uVar16 - uVar14) - (uint)(uVar7 > uVar9);
        if (uVar16 <= uVar14 && (uint)(uVar7 <= uVar9) <= uVar16 - uVar14) {
          uVar15 = uVar7 - uVar9;
          iVar5 = (uVar14 - uVar16) - (uint)(uVar7 < uVar9);
          goto LAB_0c1afe90;
        }
LAB_0c1afc1e:
        *(uint **)(unaff_r7 + 4) = puVar8;
        iVar13 = *(int *)(unaff_r7 + 0x38);
        *(undefined4 *)(unaff_r7 + 8) = *(undefined4 *)(unaff_r7 + 0x2c);
        uVar18 = func_0x0c18c7c4(iVar5);
        iVar5 = *(int *)(unaff_r7 + 4);
        uRam200be720 = *(undefined4 *)(iVar5 + 8);
        uRam200be724 = *(undefined4 *)(iVar5 + 0xc);
        uRam200be728 = *(undefined4 *)(iVar5 + 0x10);
        if ((*(int *)(unaff_r4 + 0xa8) == 4) || (iRam200be758 != 1)) {
          uRam200be718 = uVar18;
          uVar19 = func_0x0c18c7c4();
          fRam200be738 = (float)*(uint *)(*(int *)(unaff_r7 + 0xc) + 8);
          uVar7 = *(uint *)(*(int *)(unaff_r7 + 8) + 8);
          if (cRam200a1af9 == '\x01') {
            uVar9 = *(uint *)(iVar13 + 8);
          }
          else {
            uVar7 = (uint)*(ushort *)(*(int *)(unaff_r7 + 8) + 0x14) * 13000 + (uVar7 - 1000000);
            uVar9 = (uint)*(ushort *)(iVar13 + 0x14) * 13000 + *(int *)(iVar13 + 8) + -1000000;
          }
          fRam200be740 = (float)uVar7;
          fRam200be73c = (float)uVar9;
          uVar18 = uRam200be718;
        }
        else {
          fRam200be73c = 0.0;
          fRam200be738 = 0.0;
          fRam200be740 = 0.0;
          uVar19 = 0;
        }
        uRam200be730._4_4_ = (undefined4)((ulonglong)uVar19 >> 0x20);
        uRam200be730._0_4_ = (undefined4)uVar19;
        uRam200be718._4_4_ = (undefined4)((ulonglong)uVar18 >> 0x20);
        uVar4 = func_0x0c4621ac(fRam200be738,fRam200be73c,fRam200be740,uRam200be720,uRam200be724,
                                uRam200be728,*(undefined4 *)(unaff_r4 + 0x14),uRam200be718._4_4_,
                                (undefined4)uRam200be730,uRam200be730._4_4_);
        uRam200be730 = uVar19;
        uRam200be718 = uVar18;
        *(undefined4 *)(unaff_r4 + 0xa8) = uVar4;
        func_0x0c1903e8(iVar10);
        func_0x0c1903e8(iVar2);
        func_0x0c1903e8(iVar12);
        func_0x0c1903e8(iVar11);
        iRam200be714 = iRam200be714 + 1;
      }
      else {
        uVar15 = uVar9 - uVar7;
        iVar5 = (uVar16 - uVar14) - (uint)(uVar9 < uVar7);
LAB_0c1afe90:
        *(int *)(unaff_r7 + 8) = iVar5;
        uVar6 = *(uint *)(unaff_r7 + 8);
        iVar5 = uVar6 - (20000 >= uVar15);
        if ((uVar6 == 0 && (20000 < uVar15) <= uVar6) ||
           ((*(int *)(unaff_r4 + 0xa8) != 4 && (iVar5 = iRam200be758, iRam200be758 == 1))))
        goto LAB_0c1afc1e;
        iVar5 = (uVar14 - uVar16) - (uint)(uVar9 > uVar7);
        if (uVar16 < uVar14 || uVar14 - uVar16 < (uint)(uVar9 <= uVar7)) {
          func_0x0c1903e8(iVar10,uVar7,puVar8,iVar5);
        }
        else {
          func_0x0c1903e8(iVar2,uVar7,puVar8,iVar5);
          func_0x0c1903e8(iVar11);
          func_0x0c1903e8(iVar12);
        }
      }
    }
  } while( true );
}


