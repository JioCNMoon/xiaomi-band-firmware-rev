// FUN_0c44571c @ 0xc44571c  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c44571c(undefined4 *param_1,int param_2)

{
  byte bVar1;
  char cVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  undefined4 uVar8;
  uint uVar9;
  undefined4 uVar10;
  int iVar11;
  undefined4 uVar12;
  uint uVar13;
  undefined4 *puVar14;
  int iStack_d8;
  undefined *puStack_d4;
  undefined *puStack_c8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  uint uStack_ac;
  undefined4 uStack_a8;
  int iStack_80;
  undefined *puStack_7c;
  undefined *puStack_70;
  uint uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  
  if (param_1 == (undefined4 *)0x0) {
    return;
  }
  if (param_2 == 0) {
    return;
  }
  iVar3 = func_0x0c4c8210(param_2);
  puVar4 = (undefined4 *)FUN_0c4438b0();
  piVar7 = _FUN_0c4459c0;
  uVar10 = *puVar4;
  iVar11 = puVar4[3];
  uVar12 = puVar4[6];
  if (cRam2010feda == '\0') {
    return;
  }
  switch(iVar3) {
  case 2:
  case 3:
  case 5:
  case 6:
  case 8:
    iVar5 = func_0x0c4c7a90();
    if (iVar5 == 0) {
      if (iVar3 != 3) {
        return;
      }
      if (*(char *)((int)param_1 + 0x15) != '\0') {
        return;
      }
      iVar3 = func_0x0c4c9448(iVar11,0,0x12);
      iStack_80 = iVar3;
      iStack_80 = func_0x0c4c9448(uVar10,0,0x12);
      iRam2010feb8 = iStack_80 + iVar3;
code_r0x0c445a1c:
      cVar2 = cRam2010feb5;
      *(undefined4 *)(puVar4[3] + 0x18) = 0;
      if (cVar2 == '\0') {
        return;
      }
      func_0x0c4c8d00(*param_1,iVar11);
      func_0x0c4c9550(*param_1,iRam2010fea0);
      FUN_0c445440(*param_1,1);
      iVar3 = func_0x0c4c81c0(*param_1,0x40000);
      if (iVar3 != 0) {
        func_0x0c4c91b0(*param_1,0x40000);
      }
      puVar4 = (undefined4 *)FUN_0c4438b0();
      func_0x0c4c8960(*puVar4,0x10);
      func_0x0c4c8960(puVar4[3],0x10);
      func_0x0c4c91b0(puVar4[6],1);
      func_0x0c4c7fb8(puVar4[3],1,0);
      func_0x0c4c7fb8(*puVar4,1,0);
      func_0x0c4c8960(*puVar4,0x10);
      func_0x0c4c8090(puVar4[3]);
      func_0x0c4c8090(*puVar4);
      cRam2010feb4 = 0;
      cRam2010feb5 = 0;
      return;
    }
    if (*(char *)((int)param_1 + 0x15) != '\0') {
      return;
    }
    iVar6 = func_0x0c4c9448(iVar11,0,0x12);
    iStack_80 = iVar6;
    iStack_80 = func_0x0c4c9448(uVar10,0,0x12);
    cVar2 = cRam2010feb5;
    iRam2010feb8 = iStack_80 + iVar6;
    if (iVar3 == 2) {
code_r0x0c4457ea:
      if (cRam2010feb5 == '\0') {
        return;
      }
    }
    else {
      if (iVar3 != 5) {
        if (iVar3 != 6) goto code_r0x0c445a1c;
        goto code_r0x0c4457ea;
      }
      *(undefined4 *)(puVar4[3] + 0x18) = *param_1;
      if (cVar2 != '\0') {
        return;
      }
      cRam2010feb5 = '\x01';
    }
    if (cRam2010feb4 == '\0') {
      cRam2010feb4 = '\x01';
      puVar4 = (undefined4 *)FUN_0c4438b0();
      uVar12 = func_0x0c4c7f80(*puVar4);
      func_0x0c4c9420(*puVar4,0,0);
      piVar7 = (int *)FUN_0c442d50();
      if (piVar7 != (int *)0x0) {
        iVar3 = *piVar7;
        if (((((((iVar3 != 0) || (*(char *)((int)piVar7 + 0x15) != '\0')) ||
               (iVar3 = piVar7[0x10], iVar3 != 0)) ||
              ((*(char *)((int)piVar7 + 0x55) != '\0' || (iVar3 = piVar7[0x20], iVar3 != 0)))) ||
             (((*(char *)((int)piVar7 + 0x95) != '\0' ||
               ((iVar3 = piVar7[0x30], iVar3 != 0 || (*(char *)((int)piVar7 + 0xd5) != '\0')))) ||
              (iVar3 = piVar7[0x40], iVar3 != 0)))) ||
            ((((*(char *)((int)piVar7 + 0x115) != '\0' || (iVar3 = piVar7[0x50], iVar3 != 0)) ||
              (*(char *)((int)piVar7 + 0x155) != '\0')) ||
             (((iVar3 = piVar7[0x60], iVar3 != 0 || (*(char *)((int)piVar7 + 0x195) != '\0')) ||
              ((iVar3 = piVar7[0x70], iVar3 != 0 ||
               ((*(char *)((int)piVar7 + 0x1d5) != '\0' || (iVar3 = piVar7[0x80], iVar3 != 0))))))))
            )) || (*(char *)((int)piVar7 + 0x215) != '\0')) {
          iRam2010fee0 = func_0x0c4c8100(iVar3);
          iRam2010fedc = func_0x0c4c79b0(iVar3);
        }
        func_0x0c4c7fb8(*puVar4,0);
        func_0x0c4c7fb8(puVar4[3],0);
        for (uVar13 = 0; uVar9 = func_0x0c4c81d8(puVar4[3]), uVar13 < uVar9; uVar13 = uVar13 + 1) {
          uVar8 = func_0x0c4c86e0(puVar4[3],uVar13);
          func_0x0c4c7c08(uVar8,(uVar13 & 1) * (iRam2010fee0 + 0xc),
                          ((int)uVar13 >> 1) * (iRam2010fedc + 0xc));
        }
        func_0x0c4c8ef0(puVar4[3],*puVar4,2,0,0);
        func_0x0c4c8ef0(puVar4[7],puVar4[3],0xe,0,0xc);
        iVar3 = func_0x0c4c81c0(puVar4[7],1);
        if (iVar3 == 0) {
          func_0x0c4c8ef0(puVar4[6],puVar4[7],0xe,0,0xc);
        }
        else {
          func_0x0c4c8ef0(puVar4[6],puVar4[3],0xe,0,0xc);
        }
        func_0x0c4c8ef0(puVar4[4],puVar4[6],0xe,0,0xc);
        func_0x0c4c9420(*puVar4,uVar12,0);
        func_0x0c4c91b0(*puVar4,0x10);
      }
      iRam2010fea8 = *(int *)(iVar5 + 0x3c);
      iRam2010fea4 = *(int *)(iVar5 + 0x38);
      iRam2010feac = 0;
      iRam2010feb0 = 0;
      iRam2010fea0 = func_0x0c4c7a60(*param_1);
      iRam2010fe9c = func_0x0c4c7f80(uVar10);
      iRam2010fe94 = func_0x0c4c8790(*param_1);
      iRam2010fe98 = func_0x0c4c79a8(*param_1);
      iVar3 = iRam2010fe9c;
      iRam2010fe98 = iRam2010fe98 - iRam2010fe9c;
      iStack_80 = func_0x0c4c9448(uVar10,0,0x10);
      uVar13 = iVar3 - iStack_80;
      func_0x0c4c8d00(*param_1,uVar10);
      iVar3 = func_0x0c4c81c0(*param_1,0x40000);
      if (iVar3 == 0) {
        func_0x0c4c8960(*param_1,0x40000);
      }
      func_0x0c4c7c08(*param_1,iRam2010fe94 + iRam2010feb8,iRam2010fe98);
      FUN_0c445440(*param_1,0);
      FUN_0c130d20(6,0x2cb96d4c,0x2cb96d40,0x2cd1ee7c,
                   iRam2010fe98 - (uVar13 & ~((int)uVar13 >> 0x1f)));
    }
    iVar3 = *(int *)(iVar5 + 0x3c);
    iRam2010feac = *(int *)(iVar5 + 0x38) - iRam2010fea4;
    iRam2010feb0 = iVar3 - iRam2010fea8;
    if (iVar3 < 0x1b9) {
      if (iVar3 < 0x28) {
        iVar3 = func_0x0c4c7f80(uVar10);
        func_0x0c4c9420(uVar10,iVar3 + -0x28,1);
      }
    }
    else {
      iVar3 = func_0x0c4c7f80(uVar10);
      if (iVar3 < 600) {
        iVar3 = func_0x0c4c7f80(uVar10);
        func_0x0c4c9420(uVar10,iVar3 + 0x28,1);
      }
    }
    func_0x0c4c7c08(*param_1,iRam2010feb8 + iRam2010feac + iRam2010fe94,iRam2010feb0 + iRam2010fe98)
    ;
    if ((bRam2010fed8 == 0) && (puVar4 = (undefined4 *)FUN_0c442d50(), puVar4 != (undefined4 *)0x0))
    {
      iVar3 = (int)puVar4 + 0x15;
      puVar14 = puVar4 + 0x90;
      do {
        if (*(int *)(iVar3 + -0x15) != 0) {
          bVar1 = *(byte *)((int)puVar4 + 0x15);
          uVar13 = (uint)bVar1;
          if ((uVar13 == 0) && (param_1 != puVar4)) {
            iVar5 = func_0x0c4c8790(*param_1);
            iVar6 = func_0x0c4c8790(*(undefined4 *)(iVar3 + -0x15));
            iVar5 = iVar5 - iVar6;
            if (iVar5 < 0) {
              iVar5 = -iVar5;
            }
            if (iVar5 < 0x28) {
              iVar5 = func_0x0c4c79a8(*param_1);
              iVar6 = func_0x0c4c79a8(*(undefined4 *)(iVar3 + -0x15));
              iVar5 = iVar5 - iVar6;
              if (iVar5 < 0) {
                iVar5 = -iVar5;
              }
              if (iVar5 < 0x28) {
                iVar3 = func_0x0c4c7a60(*puVar4);
                if (iVar3 < 0) {
                  return;
                }
                uStack_5c = uVar13;
                if (iVar3 < iRam2010fea0) {
                  iRam2010fec0 = iRam2010fea0;
                  iRam2010febc = iVar3;
                  bRam2010fec4 = bVar1;
                  func_0x0c4c8930(&iStack_80);
                  uStack_50 = 0xf0;
                  puStack_7c = &UNK_0c5050dd;
                  uStack_58 = 0x80000000;
                  uStack_54 = 0x1e;
                  puStack_70 = &UNK_0c505015;
                  iStack_80 = iVar11;
                  func_0x0c4c7ce0(&iStack_80);
                  bRam2010fed8 = 1;
                  FUN_0c12a810(0x2cbef01c,iRam2010fea0,iVar3);
                  iRam2010fea0 = iVar3;
                  return;
                }
                iRam2010febc = iRam2010fea0;
                bRam2010fec4 = 1;
                iRam2010fec0 = iVar3;
                func_0x0c4c8930(&iStack_80);
                uStack_58 = 0x80000000;
                uStack_50 = 0xf0;
                puStack_7c = &UNK_0c5050dd;
                uStack_54 = 0x1e;
                puStack_70 = &UNK_0c505015;
                iStack_80 = iVar11;
                func_0x0c4c7ce0(&iStack_80);
                iRam2010fea0 = iVar3 + 1;
                bRam2010fed8 = 1;
                return;
              }
            }
          }
        }
        puVar4 = puVar4 + 0x10;
        iVar3 = iVar3 + 0x40;
      } while (puVar4 != puVar14);
    }
    break;
  case 4:
    uVar13 = (uint)bRam2010fed8;
    if (uVar13 == 0) {
      if (*(char *)((int)param_1 + 0x15) == '\0') {
        uStack_5c = FUN_0c443c9c();
        if (uStack_5c == 0) {
          *(undefined1 *)((int)param_1 + 0x15) = 1;
          bRam2010fed8 = 1;
          uRam2010fed0 = uVar12;
          puRam2010fed4 = param_1;
          iVar3 = func_0x0c4c86e0(*param_1,0);
          func_0x0c4c8930(&iStack_d8);
          uStack_b4 = 100;
          uStack_b0 = 0x80000000;
          uStack_a8 = 100;
          puStack_d4 = &UNK_0c505419;
          puStack_c8 = &UNK_0c505631;
          iStack_d8 = iVar3;
          uStack_ac = uStack_5c;
          func_0x0c4c8930(&iStack_80);
          puStack_7c = &UNK_0c505249;
          uStack_54 = 0x14;
          uStack_50 = 0x50;
          uStack_58 = 0x80000000;
          iStack_80 = iVar3;
          func_0x0c4c7ce0(&iStack_d8);
          func_0x0c4c7ce0(&iStack_80);
          func_0x0c4c91b0(puVar4[7],1);
        }
        else {
          uRam2010fed9 = 1;
        }
      }
      else {
        *(byte *)((int)param_1 + 0x15) = bRam2010fed8;
        *piVar7 = iVar11;
        uVar10 = *param_1;
        piVar7[1] = (int)param_1;
        bRam2010fed8 = 1;
        iVar3 = func_0x0c4c86e0(uVar10,0);
        func_0x0c4c8930(&iStack_d8);
        uStack_b4 = 100;
        uStack_b0 = 0x80000000;
        puStack_c8 = &UNK_0c505631;
        uStack_a8 = 100;
        puStack_d4 = &UNK_0c505419;
        iStack_d8 = iVar3;
        uStack_ac = uVar13;
        func_0x0c4c8930(&iStack_80);
        uStack_50 = 0x50;
        uStack_58 = 0x80000000;
        uStack_54 = 0x14;
        puStack_7c = &UNK_0c505249;
        iStack_80 = iVar3;
        uStack_5c = uVar13;
        func_0x0c4c7ce0(&iStack_d8);
        func_0x0c4c7ce0(&iStack_80);
      }
    }
  }
  return;
}


