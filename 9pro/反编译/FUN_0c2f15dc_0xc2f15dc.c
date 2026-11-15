//  @ 0xc2f15dc  (thumb)

undefined4 FUN_0c2f15dc(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  byte bVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  int *piVar7;
  int iVar8;
  int *piVar9;
  bool bVar10;
  
  cVar1 = *(char *)(param_1 + 1);
  if (cVar1 == '\x01') {
LAB_0c2f15f6:
    bVar2 = *(byte *)(*(int *)(param_1 + 4) + 0x30);
    if (1 < bVar2) {
      *(byte *)(*(int *)(param_1 + 4) + 0x30) = bVar2 - 1;
      return 0;
    }
    func_0x0c46aa00();
    func_0x0c46a920();
    piVar9 = *(int **)(param_1 + 4);
    if (piVar9 == (int *)0x0) {
      uVar6 = 0xdd;
      uVar4 = 0x2c6edead;
      goto LAB_0c2f1612;
    }
  }
  else {
    if (cVar1 == '\x06') {
      cVar1 = *(char *)(param_1 + 2);
      if ((cVar1 == '\0') || (cVar1 == '\x06')) goto LAB_0c2f15f6;
      bVar10 = cVar1 == '\x11';
    }
    else {
      bVar10 = cVar1 == '\x02';
    }
    if (!bVar10) {
      return 0xfffffff7;
    }
    bVar2 = *(byte *)(*(int *)(param_1 + 4) + 0x2e);
    if (1 < bVar2) {
      *(byte *)(*(int *)(param_1 + 4) + 0x2e) = bVar2 - 1;
      return 0;
    }
    func_0x0c46a920();
    iVar5 = *(int *)(param_1 + 4);
    if (iVar5 == 0) {
      uVar6 = 0x47;
      uVar4 = 0x2c6edebd;
      piVar9 = (int *)0x0;
    }
    else {
      if (*(int *)(iVar5 + 0x58) != 0) {
        func_0x0c2f95c8(*(undefined4 *)(iVar5 + 0x54),*(int *)(iVar5 + 0x58),iVar5 + 8,iVar5 + 0xc);
        *(undefined4 *)(iVar5 + 0x58) = 0;
      }
      *(undefined1 *)(iVar5 + 0x2e) = 0;
      piVar9 = *(int **)(param_1 + 4);
      bVar2 = *(byte *)((int)piVar9 + 0x2e);
      param_1 = (uint)bVar2;
      if (param_1 == 0) {
        func_0x0c069dfc(0x200acd00);
        iVar8 = *piVar9;
        piVar7 = (int *)piVar9[1];
        *(ushort *)(piVar9 + 10) = (ushort)bVar2;
        iVar5 = iVar8;
        if (piVar7 != (int *)0x0) {
          *piVar7 = iVar8;
          iVar5 = iRam200d2828;
        }
        iRam200d2828 = iVar5;
        if (iVar8 == 0) {
          iVar8 = 0x200d2828;
        }
        *(int **)(iVar8 + 4) = piVar7;
        *piVar9 = 0;
        piVar9[1] = 0;
        func_0x0c072194(piVar9 + 0x11);
        while (iVar5 = func_0x0c064898(piVar9 + 0x13), iVar5 != 0) {
          func_0x0c2fbd5c();
        }
        func_0x0c2faca8(piVar9);
        func_0x0c4349c0(piVar9,0,0x6c);
        if ((piVar9 < (int *)0x200b24e8) || ((int *)0x200b2847 < piVar9)) {
          func_0x0c0707a4(piVar9);
          piVar7 = piRam200afb38;
          piVar9 = piRam200afb3c;
        }
        else {
          *piVar9 = 0;
          piVar3 = piRam200afb38;
          piVar9[1] = (int)piRam200afb3c;
          piVar7 = piVar9;
          if (piVar3 != (int *)0x0) {
            *piRam200afb3c = (int)piVar9;
            piVar7 = piRam200afb38;
          }
        }
        piRam200afb3c = piVar9;
        piRam200afb38 = piVar7;
        func_0x0c069e8c(0x200acd00);
        goto LAB_0c2f166e;
      }
      uVar6 = 0x2ad;
      uVar4 = 0x2c6edecd;
    }
LAB_0c2f1612:
    func_0x0c064b8a(uVar4,uVar6,0);
  }
  *(undefined1 *)(piVar9 + 0xc) = 0;
  cVar1 = (char)piVar9[0xd];
  if ((cVar1 == '\x04') || (cVar1 == '\t')) {
    iVar5 = func_0x0c2f7a88(piVar9[0x24],piVar9 + 2,piVar9 + 3,cVar1,param_4);
    piVar9[0x33] = iVar5;
    if (iVar5 == 0) goto LAB_0c2f1674;
    func_0x0c072184(piVar9[0x25]);
    piVar9[0x25] = 0;
    *(undefined2 *)(piVar9[0x33] + 0x14) = 0x12d3;
    *(undefined **)(piVar9[0x33] + 0xc) = &UNK_0c3796b5;
    *(int **)(piVar9[0x33] + 0x10) = piVar9;
    func_0x0c428c74(piVar9);
  }
  else {
LAB_0c2f1674:
    func_0x0c470750(piVar9);
    func_0x0c2fb21c(piVar9);
  }
  *(undefined4 *)(param_1 + 4) = 0;
LAB_0c2f166e:
  func_0x0c2f76e4();
  return 0;
}


