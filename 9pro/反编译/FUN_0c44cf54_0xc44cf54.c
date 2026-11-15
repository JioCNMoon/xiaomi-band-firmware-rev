//  @ 0xc44cf54  (thumb)

void FUN_0c44cf54(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  char *pcVar5;
  uint uVar6;
  undefined4 extraout_r1;
  uint extraout_r1_00;
  uint extraout_r1_01;
  uint extraout_r1_02;
  undefined4 uVar7;
  int iVar8;
  int unaff_r5;
  int iVar9;
  bool bVar10;
  undefined8 uVar11;
  uint uVar12;
  uint uVar13;
  char acStack_624 [3];
  byte bStack_621;
  undefined4 uStack_620;
  undefined1 auStack_61c [60];
  undefined4 uStack_5e0;
  undefined4 uStack_5dc;
  undefined4 uStack_5d8;
  undefined4 uStack_5d4;
  uint uStack_30;
  uint uStack_2c;
  int iStack_24;
  
  *(int *)(param_3 + 0x3c) = param_1;
  iVar1 = iRam200be764;
  iStack_24 = param_1 - unaff_r5;
  if (iRam200be764 == 0) {
    func_0x0c06b0e8(3,0x2c771288,0x2c678615);
    return;
  }
  iVar2 = func_0x0c064138(0x2c672526);
  if (iVar2 == 0) {
    func_0x0c06b0e8(3,0x2c77129a,0x2c678615);
  }
  else {
    uStack_5e0 = 0;
    uStack_5dc = 0;
    uStack_5d8 = 0;
    uStack_5d4 = 0;
    uVar3 = func_0x0c187bc0();
    while (pcVar5 = (char *)func_0x0c064198(iVar2), pcVar5 != (char *)0x0) {
      if (*pcVar5 == '\b') {
        pcVar5 = pcVar5 + 1;
        iVar8 = func_0x0c06683a(pcVar5,0x2c6d3caa);
        if (((iVar8 == 0) || (iVar8 = func_0x0c0669a4(pcVar5,0x2c5e42d2), iVar8 == 0)) ||
           (uVar6 = func_0x0c065b16(), uVar6 <= uVar3)) {
          iVar8 = 0;
          do {
            func_0x0c068350(&uStack_5e0,0xf,0x2c69c717,iVar8 * -0x15180 + uVar3);
            iVar9 = func_0x0c06683a(pcVar5,0x2c6d3caa);
            if (iVar9 != 0) {
              uVar7 = func_0x0c434888(&uStack_5e0);
              iVar9 = func_0x0c066608(pcVar5,&uStack_5e0,uVar7);
              if (iVar9 == 0) break;
            }
            iVar8 = iVar8 + 1;
            func_0x0c4349c0(&uStack_5e0,0,0x10);
          } while (iVar8 != 7);
          iVar9 = func_0x0c06683a(pcVar5,0x2c6d3caa);
          if ((iVar9 != 0) && (iVar8 == 7)) {
            func_0x0c06b0e8(6,0x2c7712bb,0x2c678615,pcVar5);
            func_0x0c064a70(pcVar5);
          }
        }
        else {
          func_0x0c06b0e8(6,0x2c7712aa,0x2c678615,pcVar5);
        }
      }
    }
    func_0x0c064170(iVar2);
  }
  uStack_620 = 0;
  func_0x0c4349c0(auStack_61c,0,0x3c);
  func_0x0c4349c0(&uStack_5e0,0,0x5b8);
  bStack_621 = 0;
  uVar3 = func_0x0c187bc0();
  func_0x0c068350(&uStack_620,0x3f,0x2c7712cc,uVar3,0x2c6d3caa);
  iVar2 = func_0x0c1b3c4c(&uStack_620,1);
  if (iVar2 < 0) {
    puVar4 = (undefined4 *)func_0x0c064120();
    func_0x0c06b0e8(3,0x2c7712d2,0x2c678615,*puVar4,iVar2);
    goto LAB_0c44cffe;
  }
  if (iVar2 == 0) {
LAB_0c44d2d2:
    uVar12 = uRam200bed20;
    iVar8 = iRam200bed24;
    uVar13 = uVar3;
    func_0x0c06b0e8(6,0x2c771324,0x2c678615,iRam200bed24,uRam200bed20,iRam200bed24,uVar3);
    uVar6 = extraout_r1_01;
    if (((iVar2 == 0) || (uVar6 = 0, (uint)-iRam200bed24 < (uint)(uRam200bed20 <= uVar3))) ||
       ((iVar9 = iRam200bed24 - (uint)(uRam200bed20 < uVar3),
        bVar10 = uRam200bed20 - uVar3 < 0x15180, uVar6 = -(uint)!bVar10 - iVar9,
        (uint)bVar10 <= (uint)-iVar9 ||
        (uVar6 = uRam200bed18,
        uRam200bed1c < uStack_2c || uStack_2c - uRam200bed1c < (uint)(uRam200bed18 <= uStack_30)))))
    {
      bStack_621 = 0;
      if (iVar2 == 0) goto LAB_0c44cffe;
    }
    else {
      bStack_621 = bStack_621 + 1;
      func_0x0c06b0e8(6,0x2c771358,0x2c678615,bStack_621,uVar12,iVar8,uVar13);
      uVar6 = extraout_r1_02;
    }
  }
  else {
    iVar8 = func_0x0c2ff458(iVar2,&bStack_621,1);
    func_0x0c06b0e8(6,0x2c7712e5,0x2c678615,bStack_621);
    if (iVar8 == 1) {
      func_0x0c2fe1f4(iVar2,extraout_r1,(uint)bStack_621 * 0x5b8 + 1,0,0);
      iVar8 = func_0x0c2ff458(iVar2,&uStack_5e0,0x5b8);
      if (iVar8 != 0x5b8) {
        puVar4 = (undefined4 *)func_0x0c064120();
        func_0x0c06b0e8(3,0x2c771310,0x2c678615,*puVar4);
        bStack_621 = 0;
      }
      goto LAB_0c44d2d2;
    }
    puVar4 = (undefined4 *)func_0x0c064120();
    func_0x0c06b0e8(3,0x2c7712f9,0x2c678615,iVar8,*puVar4);
    bStack_621 = 0;
    uVar6 = extraout_r1_00;
  }
  func_0x0c1b3cec(iVar2,uVar6);
LAB_0c44cffe:
  iVar2 = func_0x0c1b3c4c(&uStack_620,7);
  if (iVar2 < 0) {
    puVar4 = (undefined4 *)func_0x0c064120();
    func_0x0c06b0e8(3,0x2c771365,0x2c678615,*puVar4,iVar2);
  }
  else {
    uVar11 = func_0x0c2ff0fc(iVar2,&bStack_621,1);
    if ((int)uVar11 == 1) {
      iVar8 = 0;
      iVar9 = (uint)bStack_621 * 0x5b8 + 1;
      uVar11 = func_0x0c2fe1f4(iVar2,(int)((ulonglong)uVar11 >> 0x20),iVar9,0,0);
      if ((int)((ulonglong)uVar11 >> 0x20) == 0 && iVar9 == (int)uVar11) {
        iVar8 = func_0x0c2ff0fc(iVar2,0x200be770,0x5b8);
        if (iVar8 == 0x5b8) {
          func_0x0c1b3cec(iVar2);
          acStack_624[0] = cRam200bed17;
          if (cRam200bed17 != '\0') {
            acStack_624[0] = '\x01';
          }
          uVar3 = (uint)bRam200bed16;
          func_0x0c06b0e8(6,0x2c7713da,0x2c678615,uRam200bed10,uRam200bed14,cRam200bed17,uVar3);
          iVar2 = func_0x0c187aaa(0x2c67a418,*(undefined4 *)(iVar1 + 0x1c),acStack_624);
          if (iVar2 == 0) {
            return;
          }
          uVar7 = *(undefined4 *)(iVar1 + 0x1c);
          puVar4 = (undefined4 *)func_0x0c064120();
          func_0x0c06b0e8(3,0x2c771423,0x2c678615,uVar7,iVar2,*puVar4,uVar3);
          return;
        }
      }
      else {
        func_0x0c06b0e8(3,0x2c771397,0x2c678615);
      }
      puVar4 = (undefined4 *)func_0x0c064120();
      func_0x0c06b0e8(3,0x2c7713c2,0x2c678615,*puVar4,iVar8);
    }
    else {
      puVar4 = (undefined4 *)func_0x0c064120();
      func_0x0c06b0e8(3,0x2c771382,0x2c678615,*puVar4);
    }
    func_0x0c1b3cec(iVar2);
  }
  return;
}


