// is_show_cqr @ 0xc71b374  (thumb)

void is_show_cqr(int param_1)

{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  undefined8 uVar12;
  undefined2 uStack_56;
  undefined1 auStack_54 [12];
  undefined4 uStack_48;
  undefined4 uStack_44;
  
  FUN_0ca4ef40(6,0,0x2cc7e848,0x2cc7e328,0x2cdd700c);
  if (*(int *)(param_1 + 0x118) == 0) {
    FUN_0ca4ef40(3,0,0x2cc7e86c,0x2cc7e328,0x2cdd700c);
    return;
  }
  uVar8 = 0;
  bVar1 = *(byte *)(*(int *)(param_1 + 0x114) + 0x10);
  uVar6 = (uint)bVar1;
  iVar7 = *(int *)(*(int *)(param_1 + 0x114) + 0x14);
  iRam2010bd18 = 0;
  uVar10 = uVar6;
  FUN_0ca4ef40(6,0,0x2cc7e888,0x2cc7e328,0x2cdd700c,uVar6);
  if (iRam2010bd20 != 0) {
    if (uRam2010bd1c != 0) {
      do {
        func_0x0c596b38(*(undefined4 *)(iRam2010bd20 + uVar8 * 0xc));
        uVar8 = uVar8 + 1 & 0xff;
      } while (uVar8 < uRam2010bd1c);
    }
    func_0x0c596b38();
    iRam2010bd20 = 0;
    uRam2010bd1c = 0;
  }
  iRam2010bd20 = func_0x0c596660(uVar6 * 0xc);
  uRam2010bd1c = (ushort)bVar1;
  if (iRam2010bd20 == 0) {
    FUN_0ca4ef40(3,0,0x2cc7e8b4,0x2cc7e328,0x2cdd700c,uVar10);
  }
  else {
    iVar9 = 0;
    func_0x0c596e18(iRam2010bd20,0,uVar6 * 0xc);
    uRam2010bd10 = 0;
    iRam200de5b4 = 1;
    uRam2010bd0c = 0;
    if (uVar6 == 0) {
      FUN_0ca4ef40(6,0,0x2cc7e8cc,0x2cc7e328,0x2cdd700c,1);
      FUN_0ca4ef40(3,0,0x2cc7e9bc,0x2cc7e328,0x2cdd700c);
      return;
    }
    uVar10 = 0;
    do {
      while( true ) {
        bVar1 = func_0x0c5975d8(*(undefined4 *)(iVar7 + iVar9));
        iVar3 = iRam2010bd20;
        iVar11 = bVar1 + 1;
        uVar2 = func_0x0c596660(iVar11);
        iVar4 = iRam2010bd20;
        *(undefined4 *)(iVar3 + iVar9) = uVar2;
        if (*(int *)(iVar4 + iVar9) == 0) {
          uRam2010bd1c = (ushort)uVar10 & 0xff;
          FUN_0ca4ef40(6,0,0x2cc7e8cc,0x2cc7e328,0x2cdd700c,iRam200de5b4);
          goto LAB_0c71b50c;
        }
        func_0x0c596e18(*(int *)(iVar4 + iVar9),0,iVar11);
        func_0x0c595e30(*(undefined4 *)(iRam2010bd20 + iVar9),*(undefined4 *)(iVar7 + iVar9),
                        (uint)bVar1);
        uVar2 = *(undefined4 *)(iRam2010bd20 + iVar9);
        uVar12 = FUN_0ca284b8(uVar2,0x401);
        iVar3 = (int)uVar12;
        if (iVar3 < 0) {
          FUN_0ca4ef40(3,0,0x2cc7e8fc,0x2cc7e328,0x2cdd7150,uVar2);
          iVar4 = 0;
        }
        else {
          iVar4 = FUN_0ca27eb8(iVar3,(int)((ulonglong)uVar12 >> 0x20),0,0,2);
          FUN_0ca2661c(iVar3);
        }
        iVar3 = iRam2010bd20;
        iRam200de5b4 = iRam200de5b4 + iVar4;
        *(undefined1 *)(iRam2010bd20 + iVar9 + 4) = 0;
        uVar2 = *(undefined4 *)(iVar3 + iVar9);
        uVar12 = FUN_0ca284b8(uVar2,0x401);
        iVar3 = (int)uVar12;
        if (iVar3 < 0) break;
        uVar5 = FUN_0ca27eb8(iVar3,(int)((ulonglong)uVar12 >> 0x20),0,0,2);
        FUN_0ca2661c(iVar3);
        FUN_0ca4ef40(6,0,0x2cc7e918,0x2cc7e328,0x2cdd700c,uVar10,uVar2,uVar5);
        uVar10 = uVar10 + 1;
        iVar9 = iVar9 + 0xc;
        if (uVar6 <= (uVar10 & 0xff)) goto LAB_0c71b4f6;
      }
      FUN_0ca4ef40(3,0,0x2cc7e8fc,0x2cc7e328,0x2cdd7150,uVar2);
      uVar5 = 0;
      FUN_0ca4ef40(6,0,0x2cc7e918,0x2cc7e328,0x2cdd700c,uVar10,uVar2,0);
      uVar10 = uVar10 + 1;
      iVar9 = iVar9 + 0xc;
    } while ((uVar10 & 0xff) < uVar6);
LAB_0c71b4f6:
    FUN_0ca4ef40(6,0,0x2cc7e8cc,0x2cc7e328,0x2cdd700c,iRam200de5b4,uVar2,uVar5);
LAB_0c71b50c:
    uVar2 = FUN_0c8ee7a8(*(undefined4 *)(iRam2010bd20 + iRam2010bd18 * 0xc),0,5,0,1,0,0);
    FUN_0ca4ef40(6,0,0x2cc7e94c,0x2cc7e328,0x2cdd70b0,uVar2);
    func_0x0c596e18(auStack_54,0,0x2c);
    uStack_48 = 0x200eaec8;
    uStack_44 = 0x2cc7e828;
    (*pcRam200eae94)(auStack_54);
    FUN_0ca4ef40(6,0,0x2cc7e978,0x2cc7e328,0x2cdd700c,
                 *(undefined4 *)(iRam2010bd20 + iRam2010bd18 * 0xc));
    uStack_56 = 0;
    FUN_0c71d1ac(2,&uStack_56);
    iRam2010bd18 = iRam2010bd18 + 1;
  }
  return;
}


