// FUN_0c802fb0 @ 0xc802fb0  (thumb)

void FUN_0c802fb0(float param_1,int param_2)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  undefined4 uVar6;
  uint uVar7;
  int *piVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  
  uVar9 = param_2 - 1;
  if (0xb < uVar9) {
    return;
  }
  if (*(int *)(uVar9 * 4 + 0x201140d4) == 0) {
    return;
  }
  uVar7 = 0;
  iVar4 = 0x20114058;
  if ((int)uVar9 < 10) {
    iVar4 = 0x2cdea828;
  }
  if (uVar9 == 9 || param_2 + -10 < 0 != SBORROW4(uVar9,9)) {
    pcVar5 = *(char **)(iVar4 + uVar9 * 4);
  }
  else {
    pcVar5 = (char *)0x2cbd5008;
  }
  piVar8 = (int *)0x201140d4;
  fRam20114058 = param_1;
LAB_0c802ffc:
  do {
    iVar4 = *piVar8;
    piVar2 = piVar8;
    while (piVar8 = piVar2 + 1, iVar4 != 0) {
      if (9 < (int)uVar7) {
LAB_0c8031a6:
        func_0x0c596248(iVar4,0x40);
        func_0x0c597290(piVar8[-1],1,0xf6,0x18c);
        break;
      }
      func_0x0c596248(iVar4,0x6a,0x60);
      if (uVar7 == 9) {
        func_0x0c597290(*piVar2,1,0x73,0x17c);
        iVar4 = *piVar8;
        piVar8 = piVar2 + 2;
        if (iVar4 != 0) {
          uVar7 = 10;
          goto LAB_0c8031a6;
        }
        uVar7 = 0xb;
        goto LAB_0c802ffc;
      }
      func_0x0c597290(*piVar2,1,*(undefined2 *)((uVar7 % 3) * 2 + 0x2cdea858),
                      *(undefined2 *)((uVar7 / 3) * 2 + 0x2cdea850));
      uVar7 = uVar7 + 1;
      piVar2 = piVar8;
      iVar4 = *piVar8;
    }
    uVar7 = uVar7 + 1;
  } while (uVar7 != 0xc);
  iVar10 = (int)(param_1 * 20.0 * 0.00390625);
  iVar11 = (int)(param_1 * 18.0 * 0.00390625);
  cVar1 = *pcVar5;
  iVar4 = iVar11;
  if (((byte)(cVar1 - 0x30) < 9) && ((int)((0x125U >> (uint)(byte)(cVar1 - 0x30)) << 0x1f) < 0)) {
    iVar12 = (int)(param_1 * 10.0 * 0.00390625);
    if ((2 < (byte)(cVar1 - 0x34U)) && (cVar1 != '8')) goto LAB_0c8031e0;
    iVar4 = (int)(param_1 * 9.0 * 0.00390625);
    iVar3 = func_0x0c597140(pcVar5,0x2cd1b4a0);
    uVar6 = uRam201140d4;
  }
  else {
    iVar12 = iVar10;
    if ((byte)(cVar1 - 0x34U) < 3) {
      iVar4 = (int)(param_1 * 9.0 * 0.00390625);
    }
LAB_0c8031e0:
    iVar3 = func_0x0c597140(pcVar5,0x2cd1b4a0);
    uVar6 = uRam201140d4;
  }
  uRam201140d4 = uVar6;
  if (iVar3 == 0) {
    func_0x0c596248(uVar6,iVar10 + 0x6a,iVar11 + 0x60);
    func_0x0c597290(uVar6,1,4,0x4d);
    uVar6 = uRam201140d8;
    func_0x0c596248(uRam201140d8,0x6a - iVar12,0x60);
    func_0x0c597290(uVar6,1,iVar12 + 0x73,0x4d);
    uVar6 = uRam201140e0;
    func_0x0c596248(uRam201140e0,0x6a,0x60 - iVar4);
    func_0x0c597290(uVar6,1,4,iVar4 + 0xb2);
  }
  else {
    iVar3 = func_0x0c597140(pcVar5,0x2cc74a0c);
    uVar6 = uRam201140d8;
    if (iVar3 == 0) {
      func_0x0c596248(uRam201140d8,iVar10 + 0x6a,iVar11 + 0x60);
      func_0x0c597290(uVar6,1,-iVar10 / 2 + 0x73,0x4d);
      uVar6 = uRam201140d4;
      func_0x0c596248(uRam201140d4,0x6a - iVar12,0x60);
      func_0x0c597290(uVar6,1,4,0x4d);
      uVar6 = uRam201140dc;
      func_0x0c596248(uRam201140dc,0x6a - iVar12,0x60);
      func_0x0c597290(uVar6,1,iVar12 + 0xe2,0x4d);
      uVar6 = uRam201140e4;
      func_0x0c596248(uRam201140e4,0x6a,0x60 - iVar4);
      func_0x0c597290(uVar6,1,0x73,iVar4 + 0xb2);
    }
    else {
      iVar3 = func_0x0c597140(pcVar5,0x2cd146e4);
      uVar6 = uRam201140dc;
      if (iVar3 == 0) {
        func_0x0c596248(uRam201140dc,iVar10 + 0x6a,iVar11 + 0x60);
        func_0x0c597290(uVar6,1,0xe2 - iVar10,0x4d);
        uVar6 = uRam201140d8;
        func_0x0c596248(uRam201140d8,0x6a - iVar12,0x60);
        func_0x0c597290(uVar6,1,0x73,0x4d);
        uVar6 = uRam201140e8;
        func_0x0c596248(uRam201140e8,0x6a,0x60 - iVar4);
        func_0x0c597290(uVar6,1,0xe2,iVar4 + 0xb2);
      }
      else {
        iVar3 = func_0x0c597140(pcVar5,0x2cd14750);
        uVar6 = uRam201140e0;
        if (iVar3 == 0) {
          func_0x0c596248(uRam201140e0,iVar10 + 0x6a,iVar11 + 0x60);
          func_0x0c597290(uVar6,1,4,-iVar11 / 2 + 0xb2);
          uVar6 = uRam201140d4;
          func_0x0c596248(uRam201140d4,0x6a,0x60 - iVar4);
          func_0x0c597290(uVar6,1,4,0x4d);
          uVar6 = uRam201140e4;
          func_0x0c596248(uRam201140e4,0x6a - iVar12,0x60);
          func_0x0c597290(uVar6,1,iVar12 + 0x73,0xb2);
          uVar6 = uRam201140ec;
          func_0x0c596248(uRam201140ec,0x6a,0x60 - iVar4);
          func_0x0c597290(uVar6,1,4,iVar4 + 0x117);
        }
        else {
          iVar3 = func_0x0c597140(pcVar5,0x2cc4ec08);
          uVar6 = uRam201140e4;
          if (iVar3 == 0) {
            func_0x0c596248(uRam201140e4,iVar10 + 0x6a,iVar11 + 0x60);
            func_0x0c597290(uVar6,1,-iVar10 / 2 + 0x73,-iVar11 / 2 + 0xb2);
            uVar6 = uRam201140d8;
            func_0x0c596248(uRam201140d8,0x6a,0x60 - iVar4);
            func_0x0c597290(uVar6,1,0x73,0x4d);
            uVar6 = uRam201140e0;
            func_0x0c596248(uRam201140e0,0x6a - iVar12,0x60);
            func_0x0c597290(uVar6,1,4,0xb2);
            uVar6 = uRam201140e8;
            func_0x0c596248(uRam201140e8,0x6a - iVar12,0x60);
            func_0x0c597290(uVar6,1,iVar12 + 0xe2,0xb2);
            uVar6 = uRam201140f0;
            func_0x0c596248(uRam201140f0,0x6a,0x60 - iVar4);
            func_0x0c597290(uVar6,1,0x73,iVar4 + 0x117);
          }
          else {
            iVar3 = func_0x0c597140(pcVar5,0x2cbca4a4);
            uVar6 = uRam201140e8;
            if (iVar3 == 0) {
              func_0x0c596248(uRam201140e8,iVar10 + 0x6a,iVar11 + 0x60);
              func_0x0c597290(uVar6,1,0xe2 - iVar10,-iVar11 / 2 + 0xb2);
              uVar6 = uRam201140dc;
              func_0x0c596248(uRam201140dc,0x6a,0x60 - iVar4);
              func_0x0c597290(uVar6,1,0xe2,0x4d);
              uVar6 = uRam201140e4;
              func_0x0c596248(uRam201140e4,0x6a - iVar12,0x60);
              func_0x0c597290(uVar6,1,0x73,0xb2);
              uVar6 = uRam201140f4;
              func_0x0c596248(uRam201140f4,0x6a,0x60 - iVar4);
              func_0x0c597290(uVar6,1,0xe2,iVar4 + 0x117);
            }
            else {
              iVar3 = func_0x0c597140(pcVar5,0x2ccb1588);
              uVar6 = uRam201140ec;
              if (iVar3 == 0) {
                func_0x0c596248(uRam201140ec,iVar10 + 0x6a,iVar11 + 0x60);
                func_0x0c597290(uVar6,1,4,0x117 - iVar11);
                uVar6 = uRam201140e0;
                func_0x0c596248(uRam201140e0,0x6a,0x60 - iVar4);
                func_0x0c597290(uVar6,1,4,0xb2);
                uVar6 = uRam201140f0;
                func_0x0c596248(uRam201140f0,0x6a - iVar12,0x60);
                func_0x0c597290(uVar6,1,iVar12 + 0x73,0x117);
              }
              else {
                iVar3 = func_0x0c597140(pcVar5,0x2cbf90d8);
                if (iVar3 == 0) {
                  func_0x0c596248(uRam201140f0,iVar10 + 0x6a,iVar11 + 0x60);
                  func_0x0c597290(uRam201140f0,1,0x73 - iVar10 / 2,0x117 - iVar11 / 2);
                  uVar6 = uRam201140e4;
                  func_0x0c596248(uRam201140e4,0x6a,0x60 - iVar4);
                  func_0x0c597290(uVar6,1,0x73,0xb2);
                  uVar6 = uRam201140ec;
                  func_0x0c596248(uRam201140ec,0x6a - iVar12,0x60);
                  func_0x0c597290(uVar6,1,4,0x117);
                  uVar6 = uRam201140f4;
                  func_0x0c596248(uRam201140f4,0x6a - iVar12,0x60);
                  func_0x0c597290(uVar6,1,iVar12 + 0xe2,0x117);
                  uVar6 = uRam201140f8;
                  func_0x0c596248(uRam201140f8,0x6a,0x60 - iVar4);
                  func_0x0c597290(uVar6,1,0x73,iVar4 + 0x17c);
                }
                else {
                  iVar3 = func_0x0c597140(pcVar5,0x2cc22b60);
                  uVar6 = uRam201140f4;
                  if (iVar3 == 0) {
                    func_0x0c596248(uRam201140f4,iVar10 + 0x6a,iVar11 + 0x60);
                    func_0x0c597290(uVar6,1,0xe2 - iVar10,0x117 - iVar11);
                    uVar6 = uRam201140e8;
                    func_0x0c596248(uRam201140e8,0x6a,0x60 - iVar4);
                    func_0x0c597290(uVar6,1,0xe2,0xb2);
                    iVar4 = 0x60;
                    iVar12 = 0x6a - iVar12;
                  }
                  else {
                    iVar3 = func_0x0c597140(pcVar5,0x2cd1a488);
                    uVar6 = uRam201140f8;
                    if (iVar3 != 0) {
                      iVar10 = func_0x0c597140(pcVar5,0x2cbd5008);
                      if (iVar10 == 0) {
                        iVar10 = *(int *)(uVar9 * 4 + 0x201140d4);
                        if (iVar10 != 0) {
                          func_0x0c596248(iVar10,(int)(param_1 * 62.0 * 0.00390625) + 0x40,
                                          (int)(param_1 * 50.0 * 0.00390625) + 0x40);
                          func_0x0c597290(iVar10,1,0xf6 - (int)(param_1 * 40.0 * 0.00390625),
                                          0x18c - (int)(param_1 * 34.0 * 0.00390625));
                        }
                        uVar6 = uRam201140f8;
                        func_0x0c596248(uRam201140f8,0x6a - iVar12,0x60);
                        func_0x0c597290(uVar6,1,0x73,0x17c);
                        uVar6 = uRam201140f4;
                        func_0x0c596248(uRam201140f4,0x6a,0x60 - iVar4);
                        func_0x0c597290(uVar6,1,0xe2,0x117);
                      }
                      goto LAB_0c803248;
                    }
                    func_0x0c596248(uRam201140f8,iVar10 + 0x6a,iVar11 + 0x60);
                    func_0x0c597290(uVar6,1,-iVar10 / 2 + 0x73,0x17c - iVar11);
                    iVar12 = 0x6a;
                    iVar4 = 0x60 - iVar4;
                  }
                  uVar6 = uRam201140f0;
                  func_0x0c596248(uRam201140f0,iVar12,iVar4);
                  func_0x0c597290(uVar6,1,0x73,0x117);
                }
              }
            }
          }
        }
      }
    }
  }
LAB_0c803248:
  uVar6 = *(undefined4 *)(uVar9 * 4 + 0x201140d4);
  iVar4 = func_0x0c597298(uVar6);
  if (iVar4 != 0) {
    iVar4 = func_0x0c596478();
    (*(code *)0x1c02fabd)(uVar6,iVar4 + -1);
    return;
  }
  func_0x0c596c78(2,0x2cc1b834,0x4b,0x2cdea744,0x2cbda5e4);
  return;
}


