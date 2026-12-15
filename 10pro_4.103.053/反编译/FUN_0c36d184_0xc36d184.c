// FUN_0c36d184 @ 0xc36d184  (thumb)

undefined4 FUN_0c36d184(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  
  if (param_2 < 4) {
    return 0xfffffffa;
  }
  iVar1 = FUN_0c1cc16c();
  if (iVar1 != 0) {
    return 0xfffffff7;
  }
  iVar1 = FUN_0c1cbf34();
  iVar2 = FUN_0ca4803c(*(undefined4 *)(param_3 + 4));
  if ((iVar1 < 0) || (iVar1 == iVar2)) {
    iVar1 = FUN_0ca4803c(*(undefined4 *)(param_3 + 8));
    if (iVar1 - 1U < 5) {
      iVar3 = FUN_0ca4803c(*(undefined4 *)(param_3 + 0xc));
      if (iVar3 - 1U < 0xf) {
        iVar4 = FUN_0c1cbf18(iVar2,iVar1);
        iVar5 = FUN_0ca57fd4(iVar4 * iVar3);
        if (iVar5 != 0) {
          if (iVar1 == 1) {
            if (iVar2 < 3) {
              if (iVar2 < 1) {
                iVar7 = 0x40;
              }
              else {
                iVar7 = 0x41;
              }
              iVar8 = iVar5 + 7;
              iVar10 = 0;
              do {
                func_0x0c596e18(iVar8 + -7,iVar10,iVar4);
                FUN_0ca46938(iVar8,0x40,0x2cc00618,0x2cc04fc0,iVar10);
                iVar9 = iVar10 + 1;
                FUN_0ca46938(iVar7 + iVar8,0x40,0x2cc00618,0x2cc04fcc,iVar10);
                iVar8 = iVar8 + iVar4;
                iVar10 = iVar9;
              } while (iVar3 != iVar9);
              goto LAB_0c36d290;
            }
            iVar10 = iVar5 + 7;
            iVar7 = 0;
            do {
              func_0x0c596e18(iVar10 + -7,iVar7,iVar4);
              FUN_0ca46938(iVar10,0x40,0x2cc00618,0x2cc04fc0,iVar7);
              iVar8 = iVar7 + 1;
              FUN_0ca46938(iVar10 + 0x41,0x40,0x2cc00618,0x2cc04fcc,iVar7);
              iVar10 = iVar10 + iVar4;
              iVar7 = iVar8;
            } while (iVar3 != iVar8);
LAB_0c36d234:
            uVar6 = FUN_0c1cb984(iVar5,iVar3,iVar2,iVar1);
          }
          else {
            iVar7 = 0;
            iVar10 = iVar5;
            do {
              iVar8 = iVar7 + 1;
              func_0x0c596e18(iVar10,iVar7,iVar4);
              iVar10 = iVar10 + iVar4;
              iVar7 = iVar8;
            } while (iVar3 != iVar8);
            if (2 < iVar2) goto LAB_0c36d234;
LAB_0c36d290:
            uVar6 = FUN_0c1cb708(iVar5,iVar3,iVar2,iVar1);
          }
          FUN_0ca57f88(iVar5);
          goto LAB_0c36d258;
        }
        FUN_0ca4ef40(6,0,0x2cc04fd8);
        FUN_0ca4ef40(6,0,0x2cc04ff0);
      }
      else {
        FUN_0ca4ef40(6,0,0x2cc04f90,iVar3);
      }
    }
    else {
      FUN_0ca4ef40(6,0,0x2cc04f60,iVar1,4);
    }
  }
  else {
    FUN_0ca4ef40(6,0,0x2cc04f20,iVar2,iVar1);
  }
  uVar6 = 0xffffffff;
LAB_0c36d258:
  FUN_0c1cc1bc();
  return uVar6;
}


