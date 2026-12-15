// FUN_0c7c03e4 @ 0xc7c03e4  (thumb)

/* WARNING: Possible PIC construction at 0x0c7c062c: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c7c06ca: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c7c0630) */
/* WARNING: Removing unreachable block (ram,0x0c911064) */

void FUN_0c7c03e4(undefined4 param_1)

{
  int *piVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  int *piVar8;
  int iVar9;
  undefined4 uVar10;
  undefined4 *puVar11;
  int *piVar12;
  undefined4 uVar13;
  int iVar14;
  byte bVar15;
  int iVar16;
  int iVar17;
  int *piVar18;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined *puStack_40;
  undefined *puStack_34;
  
  uVar3 = func_0x0c5971f8();
  iVar4 = func_0x0c596998(param_1);
  cVar2 = func_0x0c597408(param_1);
  piVar1 = piRam201120c8;
  if (((iVar4 == 4) && (piRam201120c8 != (int *)0x0)) && (iVar4 = *piRam201120c8, iVar4 != 0)) {
    iVar16 = piRam201120c8[2];
    if (cVar2 == '\0') {
      (**(code **)(iVar4 + 0x34))(iVar4,piRam201120c8[1],0,iVar16,0);
      (**(code **)(*piVar1 + 0x30))();
      FUN_0c7c2020(1);
      func_0x0c596e18(&uStack_54,0,0x2c);
      puStack_40 = &UNK_0c871e81;
      puStack_34 = &UNK_0c871f11;
      uStack_50 = CONCAT22(0xf,(undefined2)uStack_50);
      (*pcRam200eae9c)(&uStack_54);
      FUN_0c77d974(0x2c);
      return;
    }
    if (cVar2 == '\x01') {
      piVar12 = piRam201120c8 + 3;
      iVar4 = func_0x0c595b18(piVar12);
      if (iVar4 < 2) {
        FUN_0c910728();
        uVar3 = FUN_0ca41974(0x2cc9d0f0);
        func_0x0c596e18(&uStack_44,0,0x2c);
        uStack_48 = uVar3;
        if (cRam2011a9b8 == '\0') {
          FUN_0c8d9fe4(&UNK_0c90f7c9);
          FUN_0c2809d0(uRam200fdf10,0x2011a958);
          cRam2011a9b8 = '\x01';
        }
        iVar4 = FUN_0c90f574(0);
        func_0x0c5966b0(iVar4,0);
        *(undefined **)(iVar4 + 0x68) = &UNK_0c911001;
        *(undefined4 **)(iVar4 + 0x6c) = &uStack_48;
        *(undefined2 *)(iVar4 + 0x70) = 0;
        *(undefined4 *)(iVar4 + 100) = 2000;
        FUN_0c9107e8(iVar4,&uStack_48);
        FUN_0c90f850(iVar4);
        return;
      }
      iVar4 = func_0x0c597298(uVar3);
      iVar9 = *(int *)(iVar4 + 0x18);
      puVar5 = (undefined4 *)func_0x0c597308(piVar12);
      while (puVar5 != (undefined4 *)0x0) {
        if (iVar9 == puVar5[2]) {
          func_0x0c597188(piVar12);
          goto SUB_0c596b38;
        }
        puVar5 = (undefined4 *)func_0x0c597628(piVar12);
      }
      if (iVar16 != 0) {
        iVar14 = 0;
        iVar17 = piVar1[1];
        do {
          piVar8 = (int *)(iVar17 + 8);
          iVar17 = iVar17 + 0x14;
          if (iVar9 == *piVar8) {
            (**(code **)(*piVar1 + 0x2c))(*piVar1,piVar1[1],iVar16,iVar14,1,1);
            break;
          }
          iVar14 = iVar14 + 1;
        } while (iVar16 != iVar14);
      }
      iVar16 = func_0x0c597298(iVar4);
      func_0x0c5966d8(iVar4);
      if (iVar16 != 0) {
        FUN_0c89e70c(iVar16,0);
      }
      iVar4 = func_0x0c595b18(piVar12);
      if ((iVar4 == 1) && (piVar1[7] != 0)) {
        func_0x0c5972e8();
        for (iVar4 = func_0x0c597308(piVar12); iVar4 != 0; iVar4 = func_0x0c597628(piVar12,iVar4)) {
          FUN_0c7c0128(piVar1,piVar1[7],iVar4);
        }
      }
    }
    else if (cVar2 == '\x02') {
      iVar4 = func_0x0c597298(uVar3);
      iVar9 = piVar1[1];
      iVar4 = *(int *)(iVar4 + 0x18);
      if (iVar16 != 0) {
        iVar17 = 0;
        while (iVar4 != *(int *)(iVar9 + 8)) {
          iVar17 = iVar17 + 1;
          iVar9 = iVar9 + 0x14;
          if (iVar16 == iVar17) {
            return;
          }
        }
        bVar15 = *(byte *)(iVar9 + 0x11) & 0x3e;
        if ((*(byte *)(iVar9 + 0x11) & 0x3e) == 0) {
          func_0x0c5963e8(uVar3,0x2cc9d044);
        }
        else {
          func_0x0c5963e8(uVar3,0x2cc9d070);
          bVar15 = 1;
        }
        (**(code **)(*piVar1 + 0x2c))(*piVar1,piVar1[1],iVar16,iVar17,0,bVar15);
        (**(code **)(*piVar1 + 0x3c))(*piVar1,piVar1[1],0,iVar16 + -1);
        piVar12 = piVar1 + 3;
        iVar16 = func_0x0c595b18(piVar12);
        if (iVar16 < 1) {
          return;
        }
        iVar9 = iVar16 * 0x14;
        puVar5 = (undefined4 *)func_0x0c596910(iVar9);
        puVar6 = (undefined4 *)func_0x0c596910(iVar9);
        if ((puVar5 != (undefined4 *)0x0) && (puVar6 != (undefined4 *)0x0)) {
          puVar7 = (undefined4 *)func_0x0c597308(piVar12);
          puVar11 = puVar5;
          while (puVar7 != (undefined4 *)0x0) {
            uVar3 = puVar7[1];
            uVar10 = puVar7[2];
            uVar13 = puVar7[3];
            *puVar11 = *puVar7;
            puVar11[1] = uVar3;
            puVar11[2] = uVar10;
            puVar11[3] = uVar13;
            puVar11[4] = puVar7[4];
            puVar7 = (undefined4 *)func_0x0c597628(piVar12,puVar7);
            puVar11 = puVar11 + 5;
          }
          iVar17 = 0;
          puVar11 = puVar5;
          do {
            piVar8 = puVar11 + 2;
            puVar11 = puVar11 + 5;
            if (iVar4 == *piVar8) goto LAB_0c7c0524;
            iVar17 = iVar17 + 1;
          } while (iVar16 != iVar17);
          iVar17 = -1;
LAB_0c7c0524:
          (**(code **)(*piVar1 + 0x2c))(*piVar1,puVar5,iVar16,iVar17,0,bVar15);
          func_0x0c595e30(puVar6,puVar5,iVar9);
          (**(code **)(*piVar1 + 0x3c))(*piVar1,puVar5,0,iVar16 + -1);
          piVar8 = (int *)func_0x0c597308(piVar12);
          if (piVar8 != (int *)0x0) {
            iVar4 = 0;
            piVar18 = puVar5 + 2;
            do {
              iVar9 = piVar18[-1];
              iVar17 = *piVar18;
              iVar14 = piVar18[1];
              *piVar8 = piVar18[-2];
              piVar8[1] = iVar9;
              piVar8[2] = iVar17;
              piVar8[3] = iVar14;
              piVar8[4] = piVar18[2];
              iVar9 = 0;
              puVar11 = puVar6;
              do {
                if (*piVar18 == puVar11[2]) {
                  uStack_54 = *puVar11;
                  uStack_50 = puVar11[1];
                  uStack_4c = puVar11[2];
                  uStack_48 = puVar11[3];
                  uStack_44 = puVar11[4];
                  if (iVar4 < iVar9) {
                    func_0x0c595c58(puVar6 + (iVar4 + 1) * 5,puVar6 + iVar4 * 5,
                                    (iVar9 - iVar4) * 0x14);
                  }
                  puVar11 = puVar6 + iVar4 * 5;
                  *puVar11 = uStack_54;
                  puVar11[1] = uStack_50;
                  puVar11[2] = uStack_4c;
                  puVar11[3] = uStack_48;
                  puVar11[4] = uStack_44;
                  if (((piVar1[7] != 0) && (iVar4 != iVar9)) &&
                     (iVar9 = func_0x0c597210(piVar1[7],iVar9), iVar9 != 0)) {
                    func_0x0c5973a8(iVar9,iVar4);
                  }
                  break;
                }
                iVar9 = iVar9 + 1;
                puVar11 = puVar11 + 5;
              } while (iVar16 != iVar9);
              iVar4 = iVar4 + 1;
              piVar8 = (int *)func_0x0c597628(piVar12,piVar8);
              piVar18 = piVar18 + 5;
            } while (piVar8 != (int *)0x0);
          }
        }
SUB_0c596b38:
        (*(code *)0x1c066089)(puVar5);
        return;
      }
    }
  }
  return;
}


