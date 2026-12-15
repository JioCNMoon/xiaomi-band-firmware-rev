// FUN_0c666f80 @ 0xc666f80  (thumb)

void FUN_0c666f80(int param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  undefined4 *puVar10;
  int iVar11;
  undefined4 uVar12;
  float *pfVar13;
  int iVar14;
  int iVar15;
  undefined8 uVar16;
  uint uStack_60;
  undefined4 uStack_48;
  undefined1 auStack_38 [12];
  
  if (param_1 == 0) {
    return;
  }
  if ((piRam20107010 == (int *)0x0) &&
     (piRam20107010 = (int *)func_0x0c596910(8), piRam20107010 == (int *)0x0)) {
    FUN_0ca4ef40(3,0,0x2cc5a2c8,0x2cc57734,0x2cdcc13c);
    return;
  }
  piVar1 = piRam20107010;
  iVar2 = FUN_0c66a874();
  piVar4 = piRam20107010;
  piVar1[1] = iVar2;
  if (piVar4[1] == 0) {
    FUN_0ca4ef40(3,0,0x2cc5a2e4,0x2cc57734,0x2cdcc13c);
  }
  else {
    if (*piVar4 != 0) {
      func_0x0c596b38();
      *piRam20107010 = 0;
    }
    func_0x0c5972e8(param_1);
    piVar4 = piRam20107010;
    iVar2 = func_0x0c596910(0x44);
    piVar1 = piRam20107010;
    *piVar4 = iVar2;
    if (*piVar1 != 0) {
      uVar3 = func_0x0c597298(param_1);
      iVar2 = FUN_0c899fb4(uVar3,param_1);
      if (iVar2 != 0) {
        func_0x0c5963e8(iVar2,0x2cc5a320);
        func_0x0c597290(iVar2,9,0);
      }
      uVar3 = FUN_0ca41974(0x2cc5a344);
      uVar3 = FUN_0c5f96d8(param_1,uVar3,0,0,0);
      func_0x0c596f60(uVar3,0,0);
      piVar4 = (int *)FUN_0c66a8f0();
      if (piVar4 != (int *)0x0) {
        if (*piVar4 < 1) {
          piVar4 = (int *)0x0;
        }
        else {
          piVar4 = (int *)piVar4[1];
        }
      }
      puVar10 = (undefined4 *)*piRam20107010;
      uVar3 = func_0x0c595bb0(param_1);
      piVar1 = piRam20107010;
      *puVar10 = uVar3;
      func_0x0c596248(*(undefined4 *)*piVar1,0x121,0xe0);
      func_0x0c596f60(*(undefined4 *)*piRam20107010,0);
      func_0x0c597288(*(undefined4 *)*piRam20107010,0);
      uVar3 = *(undefined4 *)*piRam20107010;
      func_0x0c5975c0(uVar3,0);
      func_0x0c595bc8(uVar3,0);
      func_0x0c596568(uVar3,0);
      func_0x0c595d88(uVar3,0);
      func_0x0c597238(*(undefined4 *)*piRam20107010,0);
      func_0x0c5964b8(*(undefined4 *)*piRam20107010,8);
      func_0x0c5964b8(*(undefined4 *)*piRam20107010,0x10);
      func_0x0c597290(*(undefined4 *)*piRam20107010,2,0,0x50);
      iVar2 = *piRam20107010;
      uVar3 = FUN_0c8753e0(param_1);
      *(undefined4 *)(iVar2 + 8) = uVar3;
      func_0x0c596248(*(undefined4 *)(*piRam20107010 + 8),0x148,0x58);
      FUN_0c87552c(*(undefined4 *)(*piRam20107010 + 8),0xffffff);
      func_0x0c596f60(*(undefined4 *)(*piRam20107010 + 8),0x1e,0);
      uVar12 = *(undefined4 *)(*piRam20107010 + 8);
      uVar3 = FUN_0ca41974(0x2cc5a35c);
      FUN_0c8755f8(uVar12,0x2cbe8de4,uVar3);
      uVar12 = *(undefined4 *)(*piRam20107010 + 8);
      uVar3 = FUN_0c909348(0x20119f74);
      func_0x0c595d58(uVar12,uVar3,0);
      FUN_0c875540(*(undefined4 *)(*piRam20107010 + 8),0xffffff);
      func_0x0c595e50(*(undefined4 *)(*piRam20107010 + 8),0xc666f25,7,0);
      func_0x0c597290(*(undefined4 *)(*piRam20107010 + 8),5,0,0xfffffffc);
      uVar3 = *(undefined4 *)(*piRam20107010 + 8);
      iVar2 = func_0x0c597298(uVar3);
      if (iVar2 == 0) {
        func_0x0c596c78(2,0x2cc1b834,0x4b,0x2cdcc124,0x2cbda5e4);
      }
      else {
        iVar2 = func_0x0c596478();
        func_0x0c5973a8(uVar3,iVar2 + -1);
      }
      iVar2 = *piRam20107010;
      uVar3 = func_0x0c597170(param_1);
      *(undefined4 *)(iVar2 + 4) = uVar3;
      FUN_0c909364(*(undefined4 *)(*piRam20107010 + 4),0x20119f5c,0xcc,0);
      func_0x0c5966a0(*(undefined4 *)(*piRam20107010 + 4),0xffffff,0);
      func_0x0c5964b8(*(undefined4 *)(*piRam20107010 + 4),1);
      func_0x0c596ca0(*(undefined4 *)(*piRam20107010 + 4),3);
      func_0x0c597290(*(undefined4 *)(*piRam20107010 + 4),2,0,0x147);
      iVar2 = FUN_0c878a2c(*(undefined4 *)*piRam20107010);
      func_0x0c596248(iVar2,0x121,0xc0);
      func_0x0c596f60(iVar2,0);
      func_0x0c597288(iVar2,0);
      func_0x0c5975c0(iVar2,0);
      func_0x0c595bc8(iVar2,0);
      func_0x0c596568(iVar2,0);
      func_0x0c595d88(iVar2,0);
      func_0x0c597290(iVar2,2,0);
      FUN_0c878a48(iVar2,1);
      FUN_0c878b38(iVar2,7);
      FUN_0c878c2c(iVar2,2,0,6);
      FUN_0c878c2c(iVar2,1,0,3);
      FUN_0c878d7c(iVar2,0);
      func_0x0c595b00(iVar2,0);
      uStack_48 = CONCAT13(uStack_48._3_1_,0x660000);
      uStack_48 = CONCAT22(uStack_48._2_2_,0x6666);
      uVar3 = FUN_0c87c204(iVar2,uStack_48,1);
      *(undefined4 *)(iVar2 + 0x18) = uVar3;
      iVar5 = FUN_0c66c288(piVar4,0x20106ef8,0x19);
      FUN_0ca4fa14(auStack_38);
      iVar6 = FUN_0ca52f6c(auStack_38);
      iVar6 = *(int *)(iVar6 + 8);
      if (iVar6 < 6) {
        iVar6 = 6;
      }
      if (iVar5 == 0) {
        iVar5 = 0xc;
        pfVar13 = (float *)0x20106f4c;
        iVar2 = 0;
        do {
          if ((uint)(iVar2 * -0x55555555) < 0x55555556) {
            uVar3 = func_0x0c597170(*(undefined4 *)*piRam20107010);
            uVar12 = FUN_0ca41974(0x2cc57724);
            func_0x0c5973b8(uVar3,uVar12,iVar6 + -6 + iVar2);
            uVar12 = FUN_0c909348(0x20119f2c);
            func_0x0c595d58(uVar3,uVar12,0);
            func_0x0c5966a0(uVar3,0x666666,0);
            if (iVar2 + 2U < 5) {
              func_0x0c597290(uVar3,1,0,0xc5);
            }
            else {
              if (iVar2 == 6) {
                uVar12 = 3;
              }
              else {
                uVar12 = 2;
              }
              func_0x0c597290(uVar3,uVar12,0,0xc5);
            }
          }
          iVar11 = iVar2 + 10;
          puVar10 = (undefined4 *)*piRam20107010;
          iVar2 = iVar2 + 1;
          uVar3 = func_0x0c596200(*puVar10);
          puVar10[iVar11] = uVar3;
          *pfVar13 = (float)(longlong)iVar5;
          pfVar13[2] = (float)(longlong)iVar5;
          pfVar13[1] = 0.0;
          piVar4 = piRam20107010;
          pfVar13[3] = 192.0;
          func_0x0c596308(*(undefined4 *)(*piVar4 + iVar11 * 4),pfVar13,2);
          func_0x0c596710(*(undefined4 *)(*piRam20107010 + iVar11 * 4),0x66838f,0);
          func_0x0c596690(*(undefined4 *)(*piRam20107010 + iVar11 * 4),1,0);
          iVar5 = iVar5 + 0x2c;
          pfVar13 = pfVar13 + 4;
        } while (iVar2 != 7);
        uVar3 = *(undefined4 *)(*piRam20107010 + 4);
      }
      else {
        iVar5 = 0;
        iVar15 = 0;
        iVar11 = 0x20106ef8;
        pfVar13 = (float *)0x20106f4c;
        uStack_60 = 4;
        do {
          while( true ) {
            if ((uint)(iVar5 * -0x55555555) < 0x55555556) {
              uVar12 = func_0x0c597170(*(undefined4 *)*piRam20107010);
              uVar7 = FUN_0ca41974(0x2cc57724);
              func_0x0c5973b8(uVar12,uVar7,iVar6 + -6 + iVar5);
              uVar7 = FUN_0c909348(0x20119f2c);
              func_0x0c595d58(uVar12,uVar7,0);
              func_0x0c5966a0(uVar12,0x666666,0);
              if (iVar5 + 2U < 5) {
                func_0x0c597290(uVar12,1,0,0xc5);
              }
              else {
                if (iVar5 == 6) {
                  uVar7 = 3;
                }
                else {
                  uVar7 = 2;
                }
                func_0x0c597290(uVar12,uVar7,0,0xc5);
              }
            }
            if (*(byte *)(iVar11 + 1) < 3) {
              iVar8 = (3 - (uint)*(byte *)(iVar11 + 1)) * 0x30;
            }
            else {
              iVar8 = 0;
            }
            if (*(char *)(iVar11 + 8) != '\0') break;
            iVar5 = iVar5 + 1;
            iVar11 = iVar11 + 0xc;
            pfVar13 = pfVar13 + 4;
            if (iVar5 == 7) goto LAB_0c6674ca;
          }
          uVar7 = *(undefined4 *)(iVar11 + 4);
          puVar10 = (undefined4 *)*piRam20107010;
          uVar12 = func_0x0c5965a8(*puVar10);
          puVar10[iVar5 + 3] = uVar12;
          iVar14 = iVar5 * 0x2c;
          func_0x0c5963e8(*(undefined4 *)(*piRam20107010 + (iVar5 + 2) * 4 + 4),uVar7);
          func_0x0c597290(*(undefined4 *)(*piRam20107010 + (iVar5 + 2) * 4 + 4),1,iVar14,iVar8);
          *(int *)(iVar15 * 8 + 0x20106fd8) = iVar14;
          *(int *)(iVar15 * 8 + 0x20106fdc) = iVar8;
          uStack_60 = (uint)*(byte *)(iVar11 + 1);
          *(uint *)(iVar15 * 4 + 0x20106fbc) = uStack_60;
          FUN_0c87c4c4(iVar2,uVar3,iVar5,3 - uStack_60);
          puVar10 = (undefined4 *)*piRam20107010;
          iVar15 = iVar15 + 1;
          uVar12 = func_0x0c596200(*puVar10);
          iVar9 = iVar5 + 10;
          puVar10[iVar9] = uVar12;
          *pfVar13 = (float)(longlong)(iVar14 + 0xc);
          pfVar13[2] = (float)(longlong)(iVar14 + 0xc);
          pfVar13[1] = (float)(longlong)(iVar8 + 0x19);
          pfVar13[3] = 192.0;
          func_0x0c596308(*(undefined4 *)(*piRam20107010 + iVar9 * 4),pfVar13,2);
          func_0x0c596710(*(undefined4 *)(*piRam20107010 + iVar9 * 4),0x66838f,0);
          iVar5 = iVar5 + 1;
          func_0x0c596690(*(undefined4 *)(*piRam20107010 + iVar9 * 4),1,0);
          iVar11 = iVar11 + 0xc;
          pfVar13 = pfVar13 + 4;
        } while (iVar5 != 7);
LAB_0c6674ca:
        if (1 < iVar15) {
          uVar16 = FUN_0ca9d338(uRam20106fd8);
          FUN_0ca9d0a0((int)uVar16,(int)((ulonglong)uVar16 >> 0x20),0,0x40290000);
          uRam20106ec0 = FUN_0ca9d9fc();
          uVar16 = FUN_0ca9d338(uRam20106fdc);
          FUN_0ca9d0a0((int)uVar16,(int)((ulonglong)uVar16 >> 0x20),0,0x40290000);
          uRam20106ec4 = FUN_0ca9d9fc();
          uVar16 = FUN_0ca9d338(uRam20106fe0);
          FUN_0ca9d0a0((int)uVar16,(int)((ulonglong)uVar16 >> 0x20),0,0x40290000);
          uRam20106ec8 = FUN_0ca9d9fc();
          uVar16 = FUN_0ca9d338(uRam20106fe4);
          FUN_0ca9d0a0((int)uVar16,(int)((ulonglong)uVar16 >> 0x20),0,0x40290000);
          uRam20106ecc = FUN_0ca9d9fc();
          if (iVar15 != 2) {
            uVar16 = FUN_0ca9d338(uRam20106fe8);
            FUN_0ca9d0a0((int)uVar16,(int)((ulonglong)uVar16 >> 0x20),0,0x40290000);
            uRam20106ed0 = FUN_0ca9d9fc();
            uVar16 = FUN_0ca9d338(uRam20106fec);
            FUN_0ca9d0a0((int)uVar16,(int)((ulonglong)uVar16 >> 0x20),0,0x40290000);
            uRam20106ed4 = FUN_0ca9d9fc();
            if (iVar15 != 3) {
              uVar16 = FUN_0ca9d338(uRam20106ff0);
              FUN_0ca9d0a0((int)uVar16,(int)((ulonglong)uVar16 >> 0x20),0,0x40290000);
              uRam20106ed8 = FUN_0ca9d9fc();
              uVar16 = FUN_0ca9d338(uRam20106ff4);
              FUN_0ca9d0a0((int)uVar16,(int)((ulonglong)uVar16 >> 0x20),0,0x40290000);
              uRam20106edc = FUN_0ca9d9fc();
              if (iVar15 != 4) {
                uVar16 = FUN_0ca9d338(uRam20106ff8);
                FUN_0ca9d0a0((int)uVar16,(int)((ulonglong)uVar16 >> 0x20),0,0x40290000);
                uRam20106ee0 = FUN_0ca9d9fc();
                uVar16 = FUN_0ca9d338(uRam20106ffc);
                FUN_0ca9d0a0((int)uVar16,(int)((ulonglong)uVar16 >> 0x20),0,0x40290000);
                uRam20106ee4 = FUN_0ca9d9fc();
                if (iVar15 != 5) {
                  uVar16 = FUN_0ca9d338(uRam20107000);
                  FUN_0ca9d0a0((int)uVar16,(int)((ulonglong)uVar16 >> 0x20),0,0x40290000);
                  uRam20106ee8 = FUN_0ca9d9fc();
                  uVar16 = FUN_0ca9d338(uRam20107004);
                  FUN_0ca9d0a0((int)uVar16,(int)((ulonglong)uVar16 >> 0x20),0,0x40290000);
                  uRam20106eec = FUN_0ca9d9fc();
                  if (iVar15 != 6) {
                    uVar16 = FUN_0ca9d338(uRam20107008);
                    FUN_0ca9d0a0((int)uVar16,(int)((ulonglong)uVar16 >> 0x20),0,0x40290000);
                    uRam20106ef0 = FUN_0ca9d9fc();
                    uVar16 = FUN_0ca9d338(uRam2010700c);
                    FUN_0ca9d0a0((int)uVar16,(int)((ulonglong)uVar16 >> 0x20),0,0x40290000);
                    uRam20106ef4 = FUN_0ca9d9fc();
                  }
                }
              }
            }
          }
          FUN_0c66c3ac(*(undefined4 *)*piRam20107010,0x20106ec0,0x20106fbc,iVar15,4);
        }
        uVar3 = *(undefined4 *)(*piRam20107010 + 4);
        switch(uStack_60) {
        case 0:
          uVar12 = FUN_0ca41974(0x2cc5a374);
          func_0x0c595c20(uVar3,uVar12);
          return;
        case 1:
          uVar12 = FUN_0ca41974(0x2cc5a394);
          func_0x0c595c20(uVar3,uVar12);
          return;
        case 2:
          uVar12 = FUN_0ca41974(0x2cc5a3b4);
          func_0x0c595c20(uVar3,uVar12);
          return;
        case 3:
          uVar12 = FUN_0ca41974(0x2cc5a3cc);
          func_0x0c595c20(uVar3,uVar12);
          return;
        }
      }
      uVar12 = FUN_0ca41974(0x2cc5a3e0);
      func_0x0c595c20(uVar3,uVar12);
      return;
    }
    FUN_0ca4ef40(3,0,0x2cc5a300,0x2cc57734,0x2cdcc13c);
  }
  if (piRam20107010 != (int *)0x0) {
    func_0x0c596b38();
  }
  piRam20107010 = (int *)0x0;
  return;
}


