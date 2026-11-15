//  @ 0xc304b20  (thumb)

int FUN_0c304b20(int param_1,uint param_2,uint param_3,int param_4,undefined4 param_5,int *param_6)

{
  ushort uVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  undefined4 uVar8;
  undefined1 *puVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  bool bVar14;
  int iStack_a4;
  uint uStack_a0;
  uint uStack_9c;
  undefined1 auStack_94 [104];
  
  iVar2 = func_0x0c434888(param_5);
  piVar3 = (int *)func_0x0c07112c(iVar2 + 0x18);
  if (piVar3 == (int *)0x0) {
LAB_0c304b4a:
    iVar2 = -0xc;
  }
  else {
    *param_6 = (int)piVar3;
    piVar3[2] = param_2;
    piVar3[3] = param_3;
    *(char *)(piVar3 + 5) = (char)iVar2;
    func_0x0c0669c8((int)piVar3 + 0x15,param_5,iVar2 + 1);
    if ((param_3 & 7) == 1) {
      iStack_a4 = *piVar3;
      uStack_9c = 0;
      do {
        iVar2 = FUN_0c3008b4(param_1,param_2);
        if (iVar2 < 0) {
          return iVar2;
        }
        uVar4 = FUN_0c2fe620(param_1,iVar2);
        iVar12 = 0x40;
        bVar14 = false;
        uStack_a0 = param_2;
        while( true ) {
          iVar5 = FUN_0c3008b4(param_1,uStack_a0);
          if (iVar5 < 0) {
            return iVar5;
          }
          uVar6 = FUN_0c2fe620(param_1);
          if ((uVar6 & 7) != 0) break;
          uStack_a0 = FUN_0c2fe620(param_1,iVar5 + 4);
          iVar12 = iVar12 + -1;
          bVar14 = true;
          if (iVar12 == 0) {
            return -0x28;
          }
        }
        if ((bVar14) && (iVar2 = FUN_0c3008b4(param_1,uStack_a0), iVar2 < 0)) {
          return iVar2;
        }
        uVar7 = FUN_0c2fe620(param_1,iVar2);
        uVar6 = FUN_0c2fe620(param_1,iVar2 + 4);
        uVar8 = FUN_0c2fe620(param_1,iVar2 + 8);
        uVar11 = 0;
        do {
          iVar2 = FUN_0c3008b4(param_1,param_2 + 0x10 + uVar11);
          if (iVar2 < 0) {
            return iVar2;
          }
          bVar14 = *(char *)(*(int *)(param_1 + 0x34) + iVar2 + 0xf) != '\0';
          if (bVar14) {
            uVar13 = 0x10;
          }
          else {
            uVar1 = func_0x0c434888();
            uVar13 = (uint)uVar1;
          }
          uVar10 = uVar11 + uVar13;
          if (0x60 < uVar10) {
            uVar13 = 0x60 - uVar11 & 0xffff;
          }
          puVar9 = auStack_94 + uVar11;
          uVar11 = uVar13 + uVar11 & 0xffff;
          func_0x0c4349f0(puVar9,*(int *)(param_1 + 0x34) + iVar2,uVar13);
        } while ((uVar11 < 0x60) && (uVar10 < 0x61 && bVar14));
        auStack_94[uVar11] = 0;
        iVar2 = func_0x0c434c78(auStack_94,0x2c62b00f);
        if ((iVar2 != 0) && (iVar2 = func_0x0c434c78(auStack_94,0x2c6f6a08), iVar2 != 0)) {
          if ((iStack_a4 == 0) || ((uint)*(ushort *)(piVar3 + 1) == uStack_9c - 1)) {
            iVar2 = func_0x0c0710bc(*piVar3,(uStack_9c + 4) * 4);
            if (iVar2 == 0) goto LAB_0c304b4a;
            *piVar3 = iVar2;
            func_0x0c4349c0(iVar2 + uStack_9c * 4,0,0x10);
            uStack_9c = uStack_9c + 4 & 0xff;
          }
          uVar1 = *(ushort *)(piVar3 + 1);
          *(ushort *)(piVar3 + 1) = uVar1 + 1;
          if ((uVar7 & 7) != 1) {
            uVar6 = uStack_a0;
          }
          iStack_a4 = *piVar3 + (uint)uVar1 * 4;
          iVar2 = FUN_0c304b20(param_1,uVar6,uVar4 & 0xfffffff0 | uVar7 & 0xf,uVar8,auStack_94,
                               iStack_a4);
          if (iVar2 < 0) {
            *(short *)(piVar3 + 1) = (short)piVar3[1] + -1;
            return iVar2;
          }
        }
        param_2 = uVar4 & 0xfffffff0;
      } while (param_2 != 0);
      iVar2 = 0;
      if (1 < *(ushort *)(piVar3 + 1)) {
        func_0x0c065434(*piVar3,*(ushort *)(piVar3 + 1),4,&UNK_0c383cdf);
      }
    }
    else {
      iVar2 = 0;
      piVar3[4] = param_4;
    }
  }
  return iVar2;
}


