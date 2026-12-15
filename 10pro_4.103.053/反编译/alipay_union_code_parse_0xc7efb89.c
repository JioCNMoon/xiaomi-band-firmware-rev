// alipay_union_code_parse @ 0xc7efb89  (thumb)

/* WARNING: Possible PIC construction at 0x0c7efc08: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c7efc0c) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * alipay_union_code_parse(void)

{
  bool bVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  undefined4 *puVar10;
  int *piVar11;
  int *piVar12;
  int *piVar13;
  
  func_0x0c7ee9d8();
  func_0x0c7f75f0();
  func_0x0c7f9538();
  func_0x0c7f1608();
  func_0x0c7f15a8();
  func_0x0c596ba8(_DAT_0c7efca4,0);
  iVar5 = func_0x0c7f1178(_DAT_0c7efca4);
  uVar2 = _DAT_0c7efca8;
  if (iVar5 == -1) {
    func_0x0c596ba8(_DAT_0c7efca4,0);
    func_0x0c7f13d8();
    func_0x0ca4ef40(3,0,_DAT_0c7efcc0,_DAT_0c7efcac,uVar2);
  }
  else {
    func_0x0ca4ef40(6,0,_DAT_0c7efcb0,_DAT_0c7efcac,_DAT_0c7efca8);
    iVar5 = func_0x0c597308(_DAT_0c7efca4);
    uVar4 = _DAT_0c7efcc4;
    uVar3 = _DAT_0c7efcac;
    uVar2 = _DAT_0c7efca4;
    if (iVar5 != 0) {
      bVar1 = false;
      do {
        while( true ) {
          iVar6 = func_0x0c597628(uVar2,iVar5);
          uVar7 = func_0x0c5f37c0(iVar5);
          iVar8 = func_0x0c597140(uVar7,iVar5);
          if (iVar8 != 0) break;
          iVar5 = iVar6;
          if (iVar6 == 0) goto LAB_0c7efbfe;
        }
        func_0x0ca4ef40(6,0,_DAT_0c7efcbc,uVar3,uVar4,iVar5,uVar7);
        for (iVar8 = func_0x0c597308(uVar2); iVar8 != 0; iVar8 = func_0x0c597628(uVar2,iVar8)) {
          if ((iVar5 != iVar8) && (iVar9 = func_0x0c597140(iVar8,uVar7), iVar9 == 0)) {
            func_0x0c597188(_DAT_0c7efca4,iVar5);
            func_0x0c596b38(iVar5);
            goto LAB_0c7efc64;
          }
        }
        func_0x0ca4ecfc(iVar5,uVar7,0x80);
LAB_0c7efc64:
        bVar1 = true;
        iVar5 = iVar6;
      } while (iVar6 != 0);
LAB_0c7efbfe:
      if (bVar1) {
        func_0x0c7f1454(_DAT_0c7efca4);
      }
    }
  }
  piVar11 = _DAT_0c8f7400;
  uVar2 = _DAT_0c7efcb4;
  if (*_DAT_0c8f7400 != 0) {
    for (piVar12 = (int *)_DAT_0c8f7400[1]; piVar12 != _DAT_0c8f7400 + 1; piVar12 = (int *)*piVar12)
    {
      if (piVar12[2] == 0x1d) {
        puVar10 = (undefined4 *)func_0x0ca57fd4(0x1c);
        if (puVar10 == (undefined4 *)0x0) {
          return (undefined4 *)0x0;
        }
        piVar13 = (int *)piVar12[6];
        goto LAB_0c8f736c;
      }
    }
  }
  piVar12 = (int *)func_0x0ca57fd4(0x30);
  if (piVar12 != (int *)0x0) {
    func_0x0c596e18((int)piVar12 + 0xd,0,0x23);
    *piVar12 = _DAT_0c8f73fc;
    puVar10 = (undefined4 *)piVar11[2];
    piVar12[1] = (int)puVar10;
    *puVar10 = piVar12;
    piVar12[2] = 0x1d;
    piVar13 = piVar12 + 5;
    piVar12[5] = (int)piVar13;
    piVar12[6] = (int)piVar13;
    *(undefined1 *)(piVar12 + 3) = 0;
    piVar11[2] = (int)piVar12;
    puVar10 = (undefined4 *)func_0x0ca57fd4(0x1c);
    if (puVar10 != (undefined4 *)0x0) {
LAB_0c8f736c:
      puVar10[1] = piVar13;
      *puVar10 = piVar12 + 5;
      *(undefined4 **)piVar12[6] = puVar10;
      iVar5 = *piVar11;
      piVar12[6] = (int)puVar10;
      puVar10[4] = uVar2;
      puVar10[5] = 0;
      puVar10[6] = 0;
      puVar10[2] = piVar12;
      *(undefined1 *)(puVar10 + 3) = 0;
      *piVar11 = iVar5 + 1;
      piVar12[4] = piVar12[4] + 1;
      return puVar10;
    }
    piVar11 = (int *)piVar12[1];
    *(int **)(*piVar12 + 4) = piVar11;
    *piVar11 = *piVar12;
    func_0x0ca57f88(piVar12);
  }
  return (undefined4 *)0x0;
}


