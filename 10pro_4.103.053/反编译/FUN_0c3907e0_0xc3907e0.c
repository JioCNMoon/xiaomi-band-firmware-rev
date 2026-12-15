// FUN_0c3907e0 @ 0xc3907e0  (thumb)

int * FUN_0c3907e0(undefined4 *param_1)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  undefined1 unaff_r10;
  
  uVar1 = FUN_0c1ff808(*param_1,0x2cc09c34);
  iVar2 = FUN_0c1ff7bc();
  if (iVar2 == 0) {
    func_0x0c596c78(2,0x2cc09900,0x13c,0x2cda421c,0x2cc09c40);
  }
  else {
    piVar3 = (int *)func_0x0c596660(8);
    if (piVar3 == (int *)0x0) {
      func_0x0c596c78(3,0x2cc09900,0x144,0x2cda421c,0x2cc09c58);
    }
    else {
      func_0x0c595e00(piVar3,0,8);
      iVar4 = func_0x0c596660(iVar2 * 0x28);
      *piVar3 = iVar4;
      if (iVar4 == 0) {
        uVar1 = 0x14d;
        uVar7 = 0x2cc09c80;
LAB_0c390998:
        func_0x0c596c78(3,0x2cc09900,uVar1,0x2cda421c,uVar7);
      }
      else {
        func_0x0c595e00(iVar4,0,iVar2 * 0x28);
        piVar3[1] = iVar2;
        if (iVar2 < 1) {
          return piVar3;
        }
        iVar4 = 0;
        while( true ) {
          iVar5 = FUN_0c1ff7dc(uVar1,iVar4);
          if (iVar5 == 0) {
            func_0x0c596c78(3,0x2cc09900,0x157,0x2cda421c,0x2cc09cac,iVar4);
            goto LAB_0c3908fe;
          }
          iVar10 = *piVar3 + iVar4 * 0x28;
          iVar6 = FUN_0c1ff808(iVar5,0x2cc09a60);
          if (iVar6 == 0) break;
          iVar8 = 0;
          FUN_0ca4ee20(iVar10,*(undefined4 *)(iVar6 + 0x10),0x20);
          *(undefined1 *)(iVar10 + 0x1f) = 0;
          uVar7 = FUN_0c1ff808(iVar5,0x2cc09cd0);
          iVar5 = FUN_0c1ff7bc();
          if (iVar5 == 0) {
            uVar1 = 0x163;
            uVar7 = 0x2cc09cdc;
            goto LAB_0c390998;
          }
          iVar6 = func_0x0c596660(iVar5 << 5);
          *(int *)(iVar10 + 0x20) = iVar6;
          if (iVar6 == 0) {
            uVar1 = 0x16b;
            uVar7 = 0x2cc09cf0;
            goto LAB_0c390998;
          }
          func_0x0c595e00(iVar6,0,iVar5 << 5);
          if (0 < iVar5) {
            unaff_r10 = 0;
          }
          *(int *)(iVar10 + 0x24) = iVar5;
          if (0 < iVar5) {
            do {
              iVar6 = FUN_0c1ff7dc(uVar7,iVar8);
              if (iVar6 == 0) {
                func_0x0c596c78(3,0x2cc09900,0x175,0x2cda421c,0x2cc09d1c,iVar8);
                goto LAB_0c3908fe;
              }
              iVar9 = *(int *)(iVar10 + 0x20) + iVar8 * 0x20;
              iVar8 = iVar8 + 1;
              FUN_0ca4ee20(iVar9,*(undefined4 *)(iVar6 + 0x10),0x1f);
              *(undefined1 *)(iVar9 + 0x1f) = unaff_r10;
            } while (iVar5 != iVar8);
          }
          iVar4 = iVar4 + 1;
          if (iVar2 == iVar4) {
            return piVar3;
          }
        }
        func_0x0c596c78(2,0x2cc09900,0x15c,0x2cda421c,0x2cc09a44);
      }
LAB_0c3908fe:
      iVar2 = *piVar3;
      if (iVar2 != 0) {
        iVar4 = piVar3[1];
        if (0 < iVar4) {
          iVar5 = 0;
          do {
            while (iVar6 = iVar2 + iVar5 * 0x28, *(int *)(iVar6 + 0x20) == 0) {
              iVar5 = iVar5 + 1;
              if (iVar4 <= iVar5) goto LAB_0c390930;
            }
            func_0x0c596b38();
            *(undefined4 *)(iVar6 + 0x20) = 0;
            iVar4 = piVar3[1];
            iVar5 = iVar5 + 1;
            iVar2 = *piVar3;
          } while (iVar5 < iVar4);
        }
LAB_0c390930:
        func_0x0c596b38(iVar2);
        *piVar3 = 0;
      }
      func_0x0c596b38(piVar3);
    }
  }
  return (int *)0x0;
}


