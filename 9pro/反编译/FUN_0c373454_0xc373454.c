//  @ 0xc373454  (thumb)

void FUN_0c373454(int param_1)

{
  int *******pppppppiVar1;
  int *piVar2;
  int iVar3;
  char *pcVar4;
  undefined1 *puVar5;
  int *******pppppppiVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int **ppiVar10;
  int ******ppppppiVar11;
  int iVar12;
  uint uVar13;
  int *******pppppppiVar14;
  undefined4 uVar15;
  int *piVar16;
  int *piVar17;
  int ******ppppppiVar18;
  byte *pbVar19;
  bool bVar20;
  int *piStack_ac;
  int iStack_a8;
  int iStack_a4;
  int ******ppppppiStack_a0;
  int ******ppppppiStack_9c;
  int iStack_98;
  int *piStack_94;
  int iStack_90;
  int iStack_8c;
  int *piStack_88;
  int iStack_84;
  int iStack_80;
  int *piStack_7c;
  undefined1 auStack_78 [4];
  int iStack_74;
  undefined1 auStack_70 [4];
  char acStack_6c [8];
  int iStack_64;
  int ******ppppppiStack_50;
  uint uStack_4c;
  undefined4 auStack_48 [4];
  undefined4 uStack_38;
  
  iVar12 = *(int *)(param_1 + 0x20);
  if (iVar12 == 0) {
    func_0x0c35e5e0(3,0x2c7405c3,0x2c7405b6,0x1ad,0x2c7405b6);
    return;
  }
  iVar3 = FUN_0c36c530();
  *(int *)(iVar12 + 0x78) = iVar3;
  func_0x0c35d550();
  if ((int)((uint)*(byte *)(param_1 + 0x48) << 0x1f) < 0) {
    iVar8 = *(int *)(param_1 + 0x50);
  }
  else {
    iVar8 = param_1 + 0x49;
  }
  if ((*(int *)(iVar12 + 0x78) != 0) &&
     ((iVar9 = func_0x0c35d64a(*(int *)(iVar12 + 0x70) + 0x18), iVar9 != 0 ||
      ((*(int *)(iVar12 + 0x74) != 0 &&
       (iVar9 = func_0x0c35d64a(*(int *)(iVar12 + 0x74) + 0x18,iVar8), iVar9 != 0)))))) {
    for (iVar8 = *(int *)(iVar9 + 0x14); iVar8 != iVar9 + 0x10; iVar8 = *(int *)(iVar8 + 4)) {
      iVar7 = func_0x0c35d5e6(*(undefined4 *)(iVar12 + 0x78),*(undefined4 *)(iVar8 + 8),
                              *(undefined4 *)(iVar8 + 0xc));
      if (iVar7 == 0) {
        iVar7 = func_0x0c361848(iVar8);
        *(undefined1 *)(iVar7 + 0x20) = 1;
        func_0x0c35d5ca(*(undefined4 *)(iVar12 + 0x78),iVar7);
      }
      else {
        func_0x0c3617f8(iVar7,iVar8);
        *(undefined1 *)(iVar7 + 0x20) = 1;
      }
    }
  }
  func_0x0c3645b0(&piStack_ac,param_1,0x2c74060a);
  if (iStack_a4 != 0) {
    ppppppiStack_9c = (int ******)0x0;
    iStack_98 = 0;
    piVar17 = piStack_ac;
    ppppppiStack_a0 = (int ******)&ppppppiStack_9c;
    while (ppppppiVar11 = ppppppiStack_9c, piVar17 != &iStack_a8) {
      pbVar19 = (byte *)(piVar17 + 4);
      pppppppiVar6 = &ppppppiStack_9c;
      if ((int *******)ppppppiStack_a0 == &ppppppiStack_9c) {
LAB_0c3736f2:
        if ((int *******)ppppppiVar11 == (int *******)0x0) {
          ppppppiStack_50 = (int ******)&ppppppiStack_9c;
          pppppppiVar6 = &ppppppiStack_9c;
        }
        else {
          ppppppiStack_50 = (int ******)pppppppiVar6;
          pppppppiVar6 = pppppppiVar6 + 1;
        }
      }
      else {
        pppppppiVar1 = (int *******)ppppppiStack_9c;
        pppppppiVar14 = &ppppppiStack_9c;
        if ((int *******)ppppppiStack_9c == (int *******)0x0) {
          do {
            pppppppiVar6 = (int *******)pppppppiVar14[2];
            bVar20 = pppppppiVar14 == (int *******)*pppppppiVar6;
            pppppppiVar14 = pppppppiVar6;
          } while (bVar20);
        }
        else {
          do {
            pppppppiVar6 = pppppppiVar1;
            pppppppiVar1 = (int *******)pppppppiVar6[1];
          } while ((int *******)pppppppiVar6[1] != (int *******)0x0);
        }
        if ((int)((uint)*pbVar19 << 0x1f) < 0) {
          uStack_4c = piVar17[5];
          ppppppiStack_50 = (int ******)piVar17[6];
        }
        else {
          ppppppiStack_50 = (int ******)((int)piVar17 + 0x11);
          uStack_4c = (uint)(*pbVar19 >> 1);
        }
        iVar8 = func_0x0c354ea6(pppppppiVar6 + 4,&ppppppiStack_50);
        if (iVar8 < 0) goto LAB_0c3736f2;
        pppppppiVar6 = (int *******)FUN_0c36d22c(&ppppppiStack_a0,&ppppppiStack_50,pbVar19);
      }
      if (*pppppppiVar6 == (int ******)0x0) {
        iVar8 = func_0x0c4916d8(0x40);
        iVar9 = iVar8 + 0x10;
        if (iVar9 != 0) {
          func_0x0c07813e(iVar9,pbVar19,iVar9,iVar8);
          func_0x0c4695f0(iVar8 + 0x20,piVar17 + 8);
        }
        func_0x0c1815ca(&ppppppiStack_a0,ppppppiStack_50,pppppppiVar6,iVar8);
      }
      piVar2 = (int *)piVar17[1];
      piVar16 = piVar17;
      if ((int *)piVar17[1] == (int *)0x0) {
        do {
          piVar17 = (int *)piVar16[2];
          bVar20 = piVar16 != (int *)*piVar17;
          piVar16 = piVar17;
        } while (bVar20);
      }
      else {
        do {
          piVar17 = piVar2;
          piVar2 = (int *)*piVar17;
        } while ((int *)*piVar17 != (int *)0x0);
      }
    }
    if (iStack_98 == 0) {
      func_0x0c35e5e0(1,0x2c740627,0x2c740614,0x76b,0x2c740614);
    }
    else {
      func_0x0c0781a8(&ppppppiStack_50,0x2c74060a,9);
      iVar8 = func_0x0c363fe8(&ppppppiStack_a0,&ppppppiStack_50);
      func_0x0c0761d8(&ppppppiStack_50);
      func_0x0c4695f0(auStack_70,iVar8 + 0x20);
      iStack_90 = 0;
      iStack_8c = 0;
      iStack_84 = 0;
      iStack_80 = 0;
      piStack_88 = &iStack_84;
      piStack_94 = &iStack_90;
      if ((acStack_6c[0] == '\x06') && (iStack_64 != 0)) {
        uVar15 = *(undefined4 *)(iVar12 + 0x70);
        func_0x0c4695f0(&ppppppiStack_50,auStack_70);
        func_0x0c362e9c(&piStack_7c,uVar15,&ppppppiStack_50);
        func_0x0c469876(&piStack_94,&piStack_7c);
        func_0x0c4698a6(&piStack_7c);
        FUN_0c36de14(&ppppppiStack_50);
        iVar8 = *(int *)(iVar12 + 0x74);
        if (iVar8 != 0) {
          func_0x0c4695f0(&ppppppiStack_50,auStack_70);
          func_0x0c362e9c(&piStack_7c,iVar8,&ppppppiStack_50);
          func_0x0c469876(&piStack_88,&piStack_7c);
          func_0x0c4698a6(&piStack_7c);
          FUN_0c36de14(&ppppppiStack_50);
        }
        if ((iStack_8c == 0) && (iStack_80 == 0)) goto LAB_0c3737fc;
        ppppppiStack_50 = (int ******)0x0;
        uStack_4c = 0;
        auStack_48[0] = 0;
        piVar17 = piStack_88;
        while (piVar17 != &iStack_84) {
          uVar15 = func_0x0c469926(ppppppiStack_50);
          func_0x0c364848(&ppppppiStack_50,uVar15,piVar17 + 7);
          piVar2 = (int *)piVar17[1];
          piVar16 = piVar17;
          if ((int *)piVar17[1] == (int *)0x0) {
            do {
              piVar17 = (int *)piVar16[2];
              bVar20 = piVar16 != (int *)*piVar17;
              piVar16 = piVar17;
            } while (bVar20);
          }
          else {
            do {
              piVar17 = piVar2;
              piVar2 = (int *)*piVar17;
            } while ((int *)*piVar17 != (int *)0x0);
          }
        }
        iVar8 = uStack_4c - (int)ppppppiStack_50;
        piVar17 = piStack_94;
        while (piVar17 != &iStack_90) {
          uVar15 = func_0x0c469926((((int)(uStack_4c - (int)ppppppiStack_50) >> 2) - (iVar8 >> 2)) *
                                   -4 + uStack_4c);
          func_0x0c364848(&ppppppiStack_50,uVar15,piVar17 + 7);
          piVar2 = (int *)piVar17[1];
          piVar16 = piVar17;
          if ((int *)piVar17[1] == (int *)0x0) {
            do {
              piVar17 = (int *)piVar16[2];
              bVar20 = piVar16 != (int *)*piVar17;
              piVar16 = piVar17;
            } while (bVar20);
          }
          else {
            do {
              piVar17 = piVar2;
              piVar2 = (int *)*piVar17;
            } while ((int *)*piVar17 != (int *)0x0);
          }
        }
        for (uVar13 = 0; uVar13 < (uint)((int)(uStack_4c - (int)ppppppiStack_50) >> 2);
            uVar13 = uVar13 + 1) {
          ppppppiVar11 = (int ******)ppppppiStack_50[uVar13];
          if (ppppppiVar11 != (int ******)0x0) {
            for (ppppppiVar18 = (int ******)ppppppiVar11[5]; ppppppiVar18 != ppppppiVar11 + 4;
                ppppppiVar18 = (int ******)ppppppiVar18[1]) {
              iVar8 = func_0x0c35d5e6(*(undefined4 *)(iVar12 + 0x78),ppppppiVar18[2],ppppppiVar18[3]
                                     );
              if (iVar8 == 0) {
                iVar8 = func_0x0c361848(ppppppiVar18);
                *(undefined1 *)(iVar8 + 0x20) = 1;
                func_0x0c35d5ca(*(undefined4 *)(iVar12 + 0x78),iVar8);
              }
              else {
                func_0x0c3617f8(iVar8,ppppppiVar18);
                *(undefined1 *)(iVar8 + 0x20) = 1;
              }
            }
          }
        }
        func_0x0c187518(&ppppppiStack_50);
      }
      else {
LAB_0c3737fc:
        func_0x0c35e5e0(3,0x2c740656,0x2c740614,0x780,0x2c740614);
      }
      func_0x0c4698a6(&piStack_88);
      func_0x0c4698a6(&piStack_94);
      FUN_0c36de14(auStack_70);
    }
    func_0x0c469844(&ppppppiStack_a0);
  }
  func_0x0c3645b0(auStack_70,param_1,0x2c6b2cb2);
  func_0x0c0781a8(&ppppppiStack_50,0x2c6b2cb2,2);
  pcVar4 = (char *)func_0x0c363fe8(auStack_70,&ppppppiStack_50);
  func_0x0c0761d8(&ppppppiStack_50);
  if (pcVar4 != acStack_6c) {
    func_0x0c4695f0(&ppppppiStack_50,pcVar4 + 0x20);
    if ((((char)uStack_4c == '\x05') && (*(int *)(iVar12 + 0x78) != 0)) &&
       ((iVar8 = func_0x0c35d64a(*(undefined4 *)(iVar12 + 0x70)), iVar8 != 0 ||
        ((*(int *)(iVar12 + 0x74) != 0 &&
         (iVar8 = func_0x0c35d64a(*(int *)(iVar12 + 0x74),uStack_38), iVar8 != 0)))))) {
      for (iVar9 = *(int *)(iVar8 + 0x14); iVar9 != iVar8 + 0x10; iVar9 = *(int *)(iVar9 + 4)) {
        iVar7 = func_0x0c35d5e6(*(undefined4 *)(iVar12 + 0x78),*(undefined4 *)(iVar9 + 8),
                                *(undefined4 *)(iVar9 + 0xc));
        if (iVar7 == 0) {
          iVar7 = func_0x0c361848(iVar9);
          *(undefined1 *)(iVar7 + 0x20) = 1;
          func_0x0c35d5ca(*(undefined4 *)(iVar12 + 0x78),iVar7);
        }
        else {
          func_0x0c3617f8(iVar7,iVar9);
          *(undefined1 *)(iVar7 + 0x20) = 1;
        }
      }
    }
    FUN_0c36de14(&ppppppiStack_50);
  }
  uVar13 = 0;
  func_0x0c3645b0(&piStack_7c,param_1,0x2c75a2b2);
  piStack_88 = &iStack_84;
  iStack_84 = 0;
  iStack_80 = 0;
  func_0x0c0781a8(&ppppppiStack_50,0x2c75a2b2,5);
  puVar5 = (undefined1 *)func_0x0c363fe8(&piStack_7c,&ppppppiStack_50);
  func_0x0c0761d8(&ppppppiStack_50);
  if (puVar5 == auStack_78) {
LAB_0c3739e8:
    if (iStack_74 == 0) goto LAB_0c37356a;
    ppiVar10 = &piStack_7c;
  }
  else {
    if (puVar5[0x24] != '\a') {
      if (puVar5[0x24] == '\x05') {
        func_0x0c361b54(iVar3,*(undefined4 *)(puVar5 + 0x38),0);
        goto LAB_0c37356a;
      }
      goto LAB_0c3739e8;
    }
    iVar8 = *(int *)(puVar5 + 0x38);
    if (iVar8 != 0) {
      for (; uVar13 < *(uint *)(puVar5 + 0x2c); uVar13 = uVar13 + 1) {
        iVar9 = *(int *)(iVar8 + uVar13 * 4);
        if (((iVar9 != 0) && (*(char *)(iVar9 + 4) != '\0')) &&
           (*(int ********)(iVar9 + 0x10) != (int *******)0x0)) {
          ppppppiStack_50 = (int ******)*(int ********)(iVar9 + 0x10);
          func_0x0c4695f0(auStack_48);
          func_0x0c3676f4(&piStack_94,&piStack_88,&ppppppiStack_50);
          FUN_0c36de14(auStack_48);
        }
      }
    }
    if (iStack_80 == 0) goto LAB_0c37356a;
    ppiVar10 = &piStack_88;
  }
  func_0x0c36793c(iVar3,ppiVar10,param_1,0);
LAB_0c37356a:
  iVar8 = *(int *)(*(int *)(iVar3 + 0x14) + 4);
  iVar9 = *(int *)(iVar3 + 0x14);
  while (iVar7 = iVar8, iVar9 != iVar3 + 0x10) {
    *(undefined1 *)(iVar9 + 0x20) = 1;
    iVar8 = *(int *)(iVar7 + 4);
    iVar9 = iVar7;
  }
  *(undefined4 *)(iVar12 + 0x78) = 0;
  func_0x0c469844(&piStack_88);
  func_0x0c469844(&piStack_7c);
  func_0x0c469844(auStack_70);
  func_0x0c469844(&piStack_ac);
  return;
}


