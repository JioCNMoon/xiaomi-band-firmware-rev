//  @ 0xc460434  (thumb)

int FUN_0c460434(undefined4 param_1,int param_2,int param_3,int param_4)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  char *pcVar8;
  int iVar9;
  uint uVar10;
  int *piVar11;
  bool bVar12;
  uint uStack_188;
  int iStack_184;
  undefined4 uStack_170;
  undefined1 auStack_128 [260];
  
  iVar9 = param_3;
  if (param_4 == 1) {
    iVar9 = param_2;
  }
  if (param_2 == 0) {
    return iVar9;
  }
  iVar2 = func_0x0c06f4ac();
  if (*(char *)(iVar2 + 0x54) == '\0') {
    iVar2 = 0x2c77f3b6;
  }
  else {
    iVar2 = iVar2 + 0x54;
  }
  iVar3 = func_0x0c03e244(0x2c6aeb6d);
  iVar5 = 0x2c65c437;
  if (iVar3 != 0) {
    iVar5 = iVar3;
  }
  func_0x0c068350(auStack_128,0x100,0x2c77f3bf,iVar5,0x2c77f3d8,iVar2);
  do {
    iVar2 = func_0x0c069dfc(0x200adfdc);
    puVar4 = puRam200e1ce0;
  } while (iVar2 < 0);
  for (; puVar4 != (undefined4 *)0x0; puVar4 = (undefined4 *)*puVar4) {
    iVar2 = func_0x0c434c78(puVar4 + 1,auStack_128);
    if (iVar2 == 0) goto LAB_0c4605ac;
  }
  puVar4 = (undefined4 *)func_0x0c071170(0x114);
  if (puVar4 == (undefined4 *)0x0) {
    func_0x0c069e8c(0x200adfdc);
    return iVar9;
  }
  func_0x0c0669c8(puVar4 + 1,auStack_128,0x100);
  iVar2 = func_0x0c2fe30c(auStack_128,0x401);
  if (iVar2 < 0) {
    puVar4[0x43] = 0xffffffff;
    goto LAB_0c4604ee;
  }
  iVar5 = func_0x0c2fe038(iVar2,&uStack_188);
  if (iVar5 < 0) {
LAB_0c46050a:
    piVar11 = (int *)0xffffffff;
  }
  else {
    puVar4[0x44] = uStack_170;
    piVar11 = (int *)FUN_0c4602bc(uStack_170,1,1,iVar2);
    if (piVar11 == (int *)0xffffffff) goto LAB_0c46050a;
    if ((*piVar11 != -0x6afbed22) && (*piVar11 != -0x21edfb6b)) {
      func_0x0c470a0e(piVar11,puVar4[0x44]);
      goto LAB_0c46050a;
    }
  }
  func_0x0c2fdba4(iVar2);
  puVar4[0x43] = piVar11;
  if (piVar11 != (int *)0xffffffff) {
    puVar4[0x41] = 0x2c77f3e4;
    puVar4[0x42] = 2;
    uStack_188 = func_0x0c0644d0(piVar11,puVar4[0x44],0x2c62996e);
    do {
      uVar6 = uStack_188;
      if (uStack_188 == 0) {
LAB_0c4605a2:
        puVar1 = puVar4;
        *puVar4 = puRam200e1ce0;
        puRam200e1ce0 = puVar1;
LAB_0c4605ac:
        func_0x0c069e8c(0x200adfdc);
        iVar2 = func_0x0c0644d0(puVar4[0x43],puVar4[0x44],param_2);
        if (iVar2 == 0) {
          return iVar9;
        }
        if (param_3 == 0) {
          return iVar2;
        }
        if (puVar4[0x42] == 0) {
          return iVar2;
        }
        uVar7 = puVar4[0x41];
        func_0x0c4349c0(&uStack_188,0,0xc);
        iStack_184 = param_4;
        pcVar8 = (char *)func_0x0c065a4c(&uStack_188,uVar7,100);
        uVar6 = uStack_188;
        if (*pcVar8 != ';') {
          uVar6 = 0xffffffff;
        }
        if ((uint)puVar4[0x42] <= uVar6) {
          return iVar9;
        }
        while( true ) {
          bVar12 = uVar6 == 0;
          uVar6 = uVar6 - 1;
          if (bVar12) {
            return iVar2;
          }
          uVar10 = puVar4[0x44] - (iVar2 - puVar4[0x43]);
          iVar5 = func_0x0c0675e6(iVar2,uVar10);
          if (uVar10 <= iVar5 + 1U) break;
          iVar2 = iVar2 + iVar5 + 1U;
        }
        return iVar9;
      }
      iVar2 = func_0x0c066608(uStack_188,0x2c77f3ea,0xd);
      if (iVar2 == 0) {
        uVar6 = func_0x0c0645c8(uVar6 + 0xd);
        uStack_188 = uVar6;
        iVar2 = func_0x0c066608(uVar6,0x2c77f400,9);
        if (iVar2 == 0) {
          uVar7 = func_0x0c0657ec(uVar6 + 9,&uStack_188,10);
          puVar4[0x42] = uVar7;
        }
        uStack_188 = func_0x0c0667a4(uStack_188,0x3b);
        if (uStack_188 != 0) {
          uVar6 = func_0x0c0645c8(uStack_188 + 1);
          uStack_188 = uVar6;
          iVar2 = func_0x0c066608(uVar6,0x2c77f3f8,7);
          if (iVar2 == 0) {
            puVar4[0x41] = uVar6 + 7;
          }
        }
        goto LAB_0c4605a2;
      }
      uStack_188 = func_0x0c0667a4(uVar6,10);
      if (uStack_188 != 0) {
        uStack_188 = uStack_188 + 1;
      }
    } while( true );
  }
LAB_0c4604ee:
  func_0x0c069e8c(0x200adfdc);
  func_0x0c070790(puVar4);
  return iVar9;
}


