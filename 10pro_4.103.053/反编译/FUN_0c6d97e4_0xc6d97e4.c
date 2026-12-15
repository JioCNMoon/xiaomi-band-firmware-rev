// FUN_0c6d97e4 @ 0xc6d97e4  (thumb)

/* WARNING: Restarted to delay deadcode elimination for space: ram */

int * FUN_0c6d97e4(int param_1)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  int **ppiVar4;
  int *piVar5;
  int iVar6;
  byte *pbVar7;
  int **ppiVar8;
  int iVar9;
  int iStack_2c;
  uint uStack_28;
  
  if (*(int *)(param_1 + 0x40) == 0) {
    iVar2 = FUN_0ca58054(0x44);
    *(int *)(param_1 + 0x40) = iVar2;
    if (iVar2 != 0) {
      FUN_0c27e970(uRam200fdf10,iVar2,0xc6d979d);
    }
  }
  FUN_0c6e1e4c();
  iVar2 = FUN_0c6e2714(&iStack_2c);
  if (iVar2 != 0) {
    if (0 < iStack_2c) {
      iVar9 = 0;
      iVar6 = iVar2;
      do {
        iVar3 = FUN_0c6e0454(iVar6,*(undefined4 *)(iVar6 + 0x188));
        if (iVar3 != *(int *)(iVar6 + 0x188)) {
          FUN_0ca4ef40(6,0,0x2cc6f53c,0x2cc6f468,0x2cdd2d4c,iVar6,*(int *)(iVar6 + 0x188),iVar3);
          *(int *)(iVar6 + 0x188) = iVar3;
          FUN_0c6e21bc(iVar9,iVar6);
        }
        iVar9 = iVar9 + 1;
        iVar6 = iVar6 + 0x210;
      } while (iVar9 < iStack_2c);
    }
    FUN_0ca57f88(iVar2);
  }
  FUN_0c6e3158(uRam200fdf10);
  FUN_0c6e001c(uRam200fdf10);
  FUN_0c6e368c();
  pbVar7 = (byte *)0x2cdd3413;
  do {
    while( true ) {
      pbVar7 = pbVar7 + 1;
      bVar1 = *pbVar7;
      iVar2 = FUN_0c8ee5dc(5,(uint)bVar1,&UNK_0c6deab1,0);
      if (iVar2 == 0) break;
LAB_0c6dfc2c:
      if (pbVar7 == (byte *)0x2cdd3429) goto LAB_0c6dfc72;
    }
    uStack_28 = 0x2cdd3400;
    FUN_0ca4ef40(3,0,0x2cc717cc,0x2cc6f468);
    if (cRam20109430 != '\0') goto LAB_0c6dfc2c;
    cRam20109430 = '\x01';
    uStack_28 = (uint)bVar1;
    FUN_0c9ef2d8(3,0,0x3939347e,0x2cdd33f8);
  } while (pbVar7 != (byte *)0x2cdd3429);
LAB_0c6dfc72:
  FUN_0c6e020c(&UNK_0c6dd315);
  FUN_0c6e0224(&UNK_0c6dc519);
  FUN_0c6e023c(&UNK_0c6dc029);
  if (iRam20109434 == 0) {
    iVar2 = FUN_0c6e00c8();
    if (iVar2 != 0) {
      iRam20109434 = FUN_0c98609c(iVar2,0x200dda0c);
    }
    FUN_0c2809d0(uRam200fdf10,0x20109440);
    uRam2010943a = 1;
  }
  FUN_0c6e2d54();
  FUN_0c8ee498(0x2ce0684c,&UNK_0c6dddc5,0);
  uRam201094a1 = 0;
  uStack_28 = 0;
  if ((iRam200eb41c != 0) && (ppiVar4 = piRam200eb420, piRam200eb420 != &piRam200eb420)) {
    do {
      if (ppiVar4[2] == (int *)0xc) {
        piVar5 = (int *)FUN_0ca57fd4(0x1c);
        if (piVar5 == (int *)0x0) {
          return (int *)0x0;
        }
        ppiVar8 = (int **)ppiVar4[6];
        goto LAB_0c8f736c;
      }
      ppiVar4 = (int **)*ppiVar4;
    } while (ppiVar4 != &piRam200eb420);
  }
  ppiVar4 = (int **)FUN_0ca57fd4(0x30);
  if (ppiVar4 != (int **)0x0) {
    func_0x0c596e18((int)ppiVar4 + 0xd,0,0x23);
    *ppiVar4 = (int *)&piRam200eb420;
    ppiVar4[1] = (int *)piRam200eb424;
    *piRam200eb424 = (int *)ppiVar4;
    ppiVar4[2] = (int *)0xc;
    ppiVar8 = ppiVar4 + 5;
    ppiVar4[5] = (int *)ppiVar8;
    ppiVar4[6] = (int *)ppiVar8;
    *(undefined1 *)(ppiVar4 + 3) = 0;
    piRam200eb424 = ppiVar4;
    piVar5 = (int *)FUN_0ca57fd4(0x1c);
    if (piVar5 != (int *)0x0) {
LAB_0c8f736c:
      piVar5[1] = (int)ppiVar8;
      *piVar5 = (int)(ppiVar4 + 5);
      *ppiVar4[6] = (int)piVar5;
      ppiVar4[6] = piVar5;
      piVar5[4] = (int)&UNK_0c6dcee1;
      piVar5[5] = 0;
      piVar5[6] = 0;
      piVar5[2] = (int)ppiVar4;
      iRam200eb41c = iRam200eb41c + 1;
      *(undefined1 *)(piVar5 + 3) = 0;
      ppiVar4[4] = (int *)((int)ppiVar4[4] + 1);
      return piVar5;
    }
    piVar5 = ppiVar4[1];
    (*ppiVar4)[1] = (int)piVar5;
    *piVar5 = (int)*ppiVar4;
    FUN_0ca57f88(ppiVar4);
  }
  return (int *)0x0;
}


