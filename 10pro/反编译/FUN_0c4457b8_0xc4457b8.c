// FUN_0c4457b8 @ 0xc4457b8  (thumb)

void FUN_0c4457b8(void)

{
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int *piVar7;
  uint uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 *unaff_r4;
  int unaff_r7;
  int unaff_r8;
  int unaff_r9;
  uint uVar11;
  int unaff_r10;
  undefined4 *puVar12;
  int unaff_r11;
  undefined4 uVar13;
  
  *(int *)(unaff_r7 + 0x68) = unaff_r11;
  iVar2 = func_0x0c4c9448();
  iRam2010feb8 = iVar2 + unaff_r11;
  *(int *)(unaff_r7 + 0x68) = iVar2;
  cVar1 = cRam2010feb5;
  if (unaff_r10 != 2) {
    if (unaff_r10 == 5) {
      *(undefined4 *)(*(int *)(unaff_r9 + 0xc) + 0x18) = *unaff_r4;
      if (cVar1 != '\0') {
        return;
      }
      cRam2010feb5 = '\x01';
      goto LAB_0c4457ee;
    }
    if (unaff_r10 != 6) {
      *(undefined4 *)(*(int *)(unaff_r9 + 0xc) + 0x18) = 0;
      if (cVar1 == '\0') {
        return;
      }
      func_0x0c4c8d00(*unaff_r4,*(undefined4 *)(unaff_r7 + 0xc));
      func_0x0c4c9550(*unaff_r4,iRam2010fea0);
      FUN_0c445440(*unaff_r4,1);
      iVar2 = func_0x0c4c81c0(*unaff_r4,0x40000);
      if (iVar2 != 0) {
        func_0x0c4c91b0(*unaff_r4,0x40000);
      }
      puVar3 = (undefined4 *)FUN_0c4438b0();
      func_0x0c4c8960(*puVar3,0x10);
      func_0x0c4c8960(puVar3[3],0x10);
      func_0x0c4c91b0(puVar3[6],1);
      func_0x0c4c7fb8(puVar3[3],1,0);
      func_0x0c4c7fb8(*puVar3,1,0);
      func_0x0c4c8960(*puVar3,0x10);
      func_0x0c4c8090(puVar3[3]);
      func_0x0c4c8090(*puVar3);
      cRam2010feb4 = 0;
      cRam2010feb5 = 0;
      return;
    }
  }
  if (cRam2010feb5 == '\0') {
    return;
  }
LAB_0c4457ee:
  if (cRam2010feb4 == '\0') {
    cRam2010feb4 = '\x01';
    puVar3 = (undefined4 *)FUN_0c4438b0();
    uVar13 = func_0x0c4c7f80(*puVar3);
    *(undefined4 *)(unaff_r7 + 4) = uVar13;
    func_0x0c4c9420(*puVar3,0,0);
    piVar7 = (int *)FUN_0c442d50();
    if (piVar7 != (int *)0x0) {
      iVar2 = *piVar7;
      if ((((((iVar2 != 0) || (*(char *)((int)piVar7 + 0x15) != '\0')) ||
            (iVar2 = piVar7[0x10], iVar2 != 0)) ||
           (((*(char *)((int)piVar7 + 0x55) != '\0' || (iVar2 = piVar7[0x20], iVar2 != 0)) ||
            ((*(char *)((int)piVar7 + 0x95) != '\0' ||
             ((iVar2 = piVar7[0x30], iVar2 != 0 || (*(char *)((int)piVar7 + 0xd5) != '\0')))))))) ||
          ((iVar2 = piVar7[0x40], iVar2 != 0 ||
           (((*(char *)((int)piVar7 + 0x115) != '\0' || (iVar2 = piVar7[0x50], iVar2 != 0)) ||
            (*(char *)((int)piVar7 + 0x155) != '\0')))))) ||
         (((iVar2 = piVar7[0x60], iVar2 != 0 || (*(char *)((int)piVar7 + 0x195) != '\0')) ||
          (((iVar2 = piVar7[0x70], iVar2 != 0 ||
            ((*(char *)((int)piVar7 + 0x1d5) != '\0' || (iVar2 = piVar7[0x80], iVar2 != 0)))) ||
           (*(char *)((int)piVar7 + 0x215) != '\0')))))) {
        iRam2010fee0 = func_0x0c4c8100(iVar2);
        iRam2010fedc = func_0x0c4c79b0(iVar2);
      }
      func_0x0c4c7fb8(*puVar3,0);
      func_0x0c4c7fb8(puVar3[3],0);
      uVar6 = *(undefined4 *)(unaff_r7 + 8);
      uVar13 = *(undefined4 *)(unaff_r7 + 0xc);
      for (uVar11 = 0; uVar8 = func_0x0c4c81d8(puVar3[3]), uVar11 < uVar8; uVar11 = uVar11 + 1) {
        uVar9 = func_0x0c4c86e0(puVar3[3],uVar11);
        func_0x0c4c7c08(uVar9,(uVar11 & 1) * (iRam2010fee0 + 0xc),
                        ((int)uVar11 >> 1) * (iRam2010fedc + 0xc));
      }
      uVar10 = *puVar3;
      uVar9 = puVar3[3];
      *(undefined4 *)(unaff_r7 + 8) = uVar6;
      *(undefined4 *)(unaff_r7 + 0xc) = uVar13;
      func_0x0c4c8ef0(uVar9,uVar10,2,0);
      func_0x0c4c8ef0(puVar3[7],puVar3[3],0xe,0);
      iVar2 = func_0x0c4c81c0(puVar3[7],1);
      if (iVar2 == 0) {
        func_0x0c4c8ef0(puVar3[6],puVar3[7],0xe,0);
      }
      else {
        func_0x0c4c8ef0(puVar3[6],puVar3[3],0xe,0);
      }
      func_0x0c4c8ef0(puVar3[4],puVar3[6],0xe,0);
      func_0x0c4c9420(*puVar3,*(undefined4 *)(unaff_r7 + 4),0);
      func_0x0c4c91b0(*puVar3,0x10);
    }
    iRam2010fea8 = *(int *)(unaff_r8 + 0x3c);
    iRam2010fea4 = *(int *)(unaff_r8 + 0x38);
    iRam2010feac = 0;
    iRam2010feb0 = 0;
    iRam2010fea0 = func_0x0c4c7a60(*unaff_r4);
    uVar9 = *(undefined4 *)(unaff_r7 + 8);
    iRam2010fe9c = func_0x0c4c7f80(uVar9);
    iRam2010fe94 = func_0x0c4c8790(*unaff_r4);
    iRam2010fe98 = func_0x0c4c79a8(*unaff_r4);
    iRam2010fe98 = iRam2010fe98 - iRam2010fe9c;
    *(int *)(unaff_r7 + 4) = iRam2010fe9c;
    uVar13 = func_0x0c4c9448(uVar9,0,0x10);
    uVar6 = *unaff_r4;
    *(undefined4 *)(unaff_r7 + 0x68) = uVar13;
    func_0x0c4c8d00(uVar6,uVar9);
    iVar2 = func_0x0c4c81c0(*unaff_r4,0x40000);
    if (iVar2 == 0) {
      func_0x0c4c8960(*unaff_r4,0x40000);
    }
    func_0x0c4c7c08(*unaff_r4,iRam2010fe94 + iRam2010feb8,iRam2010fe98);
    FUN_0c445440(*unaff_r4,0);
    FUN_0c130d20(6,0x2cb96d4c,0x2cb96d40,0x2cd1ee7c);
  }
  iVar2 = *(int *)(unaff_r8 + 0x3c);
  iRam2010feac = *(int *)(unaff_r8 + 0x38) - iRam2010fea4;
  iRam2010feb0 = iVar2 - iRam2010fea8;
  if (iVar2 < 0x1b9) {
    if (iVar2 < 0x28) {
      uVar13 = *(undefined4 *)(unaff_r7 + 8);
      iVar2 = func_0x0c4c7f80(uVar13);
      func_0x0c4c9420(uVar13,iVar2 + -0x28,1);
    }
  }
  else {
    iVar2 = func_0x0c4c7f80(*(undefined4 *)(unaff_r7 + 8));
    if (iVar2 < 600) {
      uVar13 = *(undefined4 *)(unaff_r7 + 8);
      iVar2 = func_0x0c4c7f80(uVar13);
      func_0x0c4c9420(uVar13,iVar2 + 0x28,1);
    }
  }
  func_0x0c4c7c08(*unaff_r4,iRam2010feb8 + iRam2010feac + iRam2010fe94,iRam2010feb0 + iRam2010fe98);
  if ((cRam2010fed8 == '\0') && (puVar3 = (undefined4 *)FUN_0c442d50(), puVar3 != (undefined4 *)0x0)
     ) {
    uVar13 = *(undefined4 *)(unaff_r7 + 0xc);
    iVar2 = (int)puVar3 + 0x15;
    puVar12 = puVar3 + 0x90;
    do {
      if (((*(int *)(iVar2 + -0x15) != 0) && (cVar1 = *(char *)((int)puVar3 + 0x15), cVar1 == '\0'))
         && (unaff_r4 != puVar3)) {
        iVar4 = func_0x0c4c8790(*unaff_r4);
        iVar5 = func_0x0c4c8790(*(undefined4 *)(iVar2 + -0x15));
        iVar4 = iVar4 - iVar5;
        if (iVar4 < 0) {
          iVar4 = -iVar4;
        }
        if (iVar4 < 0x28) {
          iVar4 = func_0x0c4c79a8(*unaff_r4);
          iVar5 = func_0x0c4c79a8(*(undefined4 *)(iVar2 + -0x15));
          iVar4 = iVar4 - iVar5;
          if (iVar4 < 0) {
            iVar4 = -iVar4;
          }
          if (iVar4 < 0x28) {
            uVar6 = *puVar3;
            *(undefined4 *)(unaff_r7 + 0xc) = uVar13;
            iVar2 = func_0x0c4c7a60(uVar6);
            if (iVar2 < 0) {
              return;
            }
            if (iVar2 < iRam2010fea0) {
              iRam2010fec0 = iRam2010fea0;
              iRam2010febc = iVar2;
              cRam2010fec4 = cVar1;
              func_0x0c4c8930(unaff_r7 + 0x68);
              *(undefined4 *)(unaff_r7 + 0x98) = 0xf0;
              *(undefined4 *)(unaff_r7 + 0x68) = *(undefined4 *)(unaff_r7 + 0xc);
              *(undefined **)(unaff_r7 + 0x6c) = &UNK_0c5050dd;
              *(undefined4 *)(unaff_r7 + 0x90) = 0x80000000;
              *(undefined4 *)(unaff_r7 + 0x94) = 0x1e;
              *(undefined **)(unaff_r7 + 0x78) = &UNK_0c505015;
              *(undefined4 *)(unaff_r7 + 0x8c) = 0;
              func_0x0c4c7ce0(unaff_r7 + 0x68);
              cRam2010fed8 = 1;
              FUN_0c12a810(0x2cbef01c,iRam2010fea0,iVar2);
              iRam2010fea0 = iVar2;
              return;
            }
            iRam2010febc = iRam2010fea0;
            cRam2010fec4 = 1;
            iRam2010fec0 = iVar2;
            func_0x0c4c8930(unaff_r7 + 0x68);
            *(undefined4 *)(unaff_r7 + 0x68) = *(undefined4 *)(unaff_r7 + 0xc);
            *(undefined4 *)(unaff_r7 + 0x90) = 0x80000000;
            *(undefined4 *)(unaff_r7 + 0x98) = 0xf0;
            *(undefined **)(unaff_r7 + 0x6c) = &UNK_0c5050dd;
            *(undefined4 *)(unaff_r7 + 0x94) = 0x1e;
            *(undefined4 *)(unaff_r7 + 0x8c) = 0;
            *(undefined **)(unaff_r7 + 0x78) = &UNK_0c505015;
            func_0x0c4c7ce0(unaff_r7 + 0x68);
            iRam2010fea0 = iVar2 + 1;
            cRam2010fed8 = 1;
            return;
          }
        }
      }
      puVar3 = puVar3 + 0x10;
      iVar2 = iVar2 + 0x40;
    } while (puVar3 != puVar12);
  }
  return;
}


