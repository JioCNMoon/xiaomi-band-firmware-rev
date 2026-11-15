//  @ 0xc460484  (thumb)

int FUN_0c460484(int param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  char *pcVar6;
  int unaff_r6;
  int *unaff_r7;
  uint uVar7;
  int unaff_r9;
  uint uVar8;
  int *piVar9;
  bool bVar10;
  
  while (puVar2 = puRam200e1ce0, param_1 < 0) {
    param_1 = func_0x0c069dfc();
  }
  for (; puVar2 != (undefined4 *)0x0; puVar2 = (undefined4 *)*puVar2) {
    iVar3 = func_0x0c434c78(puVar2 + 1,unaff_r7 + 0x1a);
    if (iVar3 == 0) {
LAB_0c4605ac:
      func_0x0c069e8c(0x200adfdc);
      iVar3 = func_0x0c0644d0(puVar2[0x43],puVar2[0x44]);
      if (iVar3 == 0) {
        return unaff_r6;
      }
      if (unaff_r7[1] == 0) {
        return iVar3;
      }
      if (puVar2[0x42] == 0) {
        return iVar3;
      }
      uVar5 = puVar2[0x41];
      func_0x0c4349c0(unaff_r7 + 2,0,0xc);
      unaff_r7[3] = unaff_r9;
      pcVar6 = (char *)func_0x0c065a4c(unaff_r7 + 2,uVar5,100);
      if (*pcVar6 == ';') {
        uVar7 = unaff_r7[2];
      }
      else {
        uVar7 = 0xffffffff;
      }
      if ((uint)puVar2[0x42] <= uVar7) {
        return unaff_r6;
      }
      while( true ) {
        bVar10 = uVar7 == 0;
        uVar7 = uVar7 - 1;
        if (bVar10) {
          return iVar3;
        }
        uVar8 = puVar2[0x44] - (iVar3 - puVar2[0x43]);
        iVar4 = func_0x0c0675e6(iVar3,uVar8);
        if (uVar8 <= iVar4 + 1U) break;
        iVar3 = iVar3 + iVar4 + 1U;
      }
      return unaff_r6;
    }
  }
  puVar2 = (undefined4 *)func_0x0c071170(0x114);
  if (puVar2 == (undefined4 *)0x0) {
    func_0x0c069e8c(0x200adfdc);
    return unaff_r6;
  }
  func_0x0c0669c8(puVar2 + 1,unaff_r7 + 0x1a,0x100);
  iVar3 = func_0x0c2fe30c(unaff_r7 + 0x1a,0x401);
  if (iVar3 < 0) {
    puVar2[0x43] = 0xffffffff;
    goto LAB_0c4604ee;
  }
  iVar4 = func_0x0c2fe038(iVar3,unaff_r7 + 2);
  if (iVar4 < 0) {
LAB_0c46050a:
    piVar9 = (int *)0xffffffff;
  }
  else {
    iVar4 = unaff_r7[8];
    puVar2[0x44] = iVar4;
    piVar9 = (int *)FUN_0c4602bc(iVar4,1,1,iVar3);
    if (piVar9 == (int *)0xffffffff) goto LAB_0c46050a;
    if ((*piVar9 != -0x6afbed22) && (*piVar9 != -0x21edfb6b)) {
      func_0x0c470a0e(piVar9,puVar2[0x44]);
      goto LAB_0c46050a;
    }
  }
  func_0x0c2fdba4(iVar3);
  puVar2[0x43] = piVar9;
  if (piVar9 != (int *)0xffffffff) {
    puVar2[0x41] = 0x2c77f3e4;
    puVar2[0x42] = 2;
    iVar3 = func_0x0c0644d0(piVar9,puVar2[0x44],0x2c62996e);
    do {
      unaff_r7[2] = iVar3;
      do {
        iVar3 = unaff_r7[2];
        if (iVar3 == 0) {
LAB_0c4605a2:
          puVar1 = puVar2;
          *puVar2 = puRam200e1ce0;
          puRam200e1ce0 = puVar1;
          goto LAB_0c4605ac;
        }
        *unaff_r7 = iVar3;
        iVar3 = func_0x0c066608(iVar3,0x2c77f3ea,0xd);
        if (iVar3 == 0) {
          iVar3 = func_0x0c0645c8(*unaff_r7 + 0xd);
          unaff_r7[2] = iVar3;
          iVar4 = func_0x0c066608(iVar3,0x2c77f400,9);
          if (iVar4 == 0) {
            uVar5 = func_0x0c0657ec(iVar3 + 9,unaff_r7 + 2,10);
            puVar2[0x42] = uVar5;
          }
          iVar3 = func_0x0c0667a4(unaff_r7[2],0x3b);
          unaff_r7[2] = iVar3;
          if (iVar3 != 0) {
            iVar3 = func_0x0c0645c8(iVar3 + 1);
            unaff_r7[2] = iVar3;
            iVar4 = func_0x0c066608(iVar3,0x2c77f3f8,7);
            if (iVar4 == 0) {
              puVar2[0x41] = iVar3 + 7;
            }
          }
          goto LAB_0c4605a2;
        }
        iVar3 = func_0x0c0667a4(*unaff_r7,10);
        unaff_r7[2] = iVar3;
      } while (iVar3 == 0);
      iVar3 = iVar3 + 1;
    } while( true );
  }
LAB_0c4604ee:
  func_0x0c069e8c(0x200adfdc);
  func_0x0c070790(puVar2);
  return unaff_r6;
}


