// FUN_0c75ac24 @ 0xc75ac24  (thumb)

void FUN_0c75ac24(float param_1,int param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  int *piVar7;
  char *pcVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iStack_34;
  
  if (param_2 == 0) {
    return;
  }
  if (param_2 == iRam2010d6d0) {
    iStack_34 = 0;
LAB_0c75aca2:
    pcVar8 = *(char **)(iStack_34 * 4 + 0x2cddaf78);
  }
  else {
    if (param_2 == iRam2010d6d4) {
      iStack_34 = 1;
      goto LAB_0c75aca2;
    }
    if (param_2 == iRam2010d6d8) {
      iStack_34 = 2;
      goto LAB_0c75aca2;
    }
    if (param_2 == iRam2010d6dc) {
      iStack_34 = 3;
      goto LAB_0c75aca2;
    }
    if (param_2 == iRam2010d6e0) {
      iStack_34 = 4;
      goto LAB_0c75aca2;
    }
    if (param_2 == iRam2010d6e4) {
      iStack_34 = 5;
      goto LAB_0c75aca2;
    }
    if (param_2 == iRam2010d6e8) {
      iStack_34 = 6;
      goto LAB_0c75aca2;
    }
    if (param_2 == iRam2010d6ec) {
      iStack_34 = 7;
      goto LAB_0c75aca2;
    }
    if (param_2 == iRam2010d6f0) {
      iStack_34 = 8;
      goto LAB_0c75aca2;
    }
    if (param_2 == iRam2010d6f4) {
      iStack_34 = 9;
      goto LAB_0c75aca2;
    }
    if (param_2 != iRam2010d6f8) {
      return;
    }
    pcVar8 = (char *)0x2cbd5008;
    iStack_34 = 10;
  }
  uVar5 = 0;
  piVar7 = (int *)0x2010d6d0;
  fRam2010d638 = param_1;
  do {
    iVar2 = *piVar7;
    while (piVar7 = piVar7 + 1, iVar2 != 0) {
      while (func_0x0c596248(iVar2,0x6a,0x60), uVar5 == 9) {
        func_0x0c597290(piVar7[-1],1,0x73,0x17c);
        iVar2 = *piVar7;
        uVar5 = 10;
        piVar7 = piVar7 + 1;
        if (iVar2 == 0) goto LAB_0c75ad08;
      }
      if (uVar5 == 10) {
        func_0x0c597290(piVar7[-1],1,0xe2,0x17c);
        goto LAB_0c75ad08;
      }
      func_0x0c597290(piVar7[-1],1,*(undefined2 *)((uVar5 % 3) * 2 + 0x2cddaf48),
                      *(undefined2 *)((uVar5 / 3) * 2 + 0x2cddaf40));
      uVar5 = uVar5 + 1;
      iVar2 = *piVar7;
    }
    uVar5 = uVar5 + 1;
  } while (uVar5 != 0xb);
LAB_0c75ad08:
  iVar9 = (int)(param_1 * 20.0 * 0.00390625);
  iVar10 = (int)(param_1 * 18.0 * 0.00390625);
  cVar1 = *pcVar8;
  iVar2 = iVar10;
  if (((byte)(cVar1 - 0x30) < 9) && ((int)((0x125U >> (uint)(byte)(cVar1 - 0x30)) << 0x1f) < 0)) {
    iVar11 = (int)(param_1 * 10.0 * 0.00390625);
    if (((byte)(cVar1 - 0x34U) < 3) || (cVar1 == '8')) {
      iVar2 = (int)(param_1 * 9.0 * 0.00390625);
    }
LAB_0c75ad8c:
    iVar3 = func_0x0c597140(pcVar8,0x2cbd5008);
    if (iVar3 == 0) goto LAB_0c75ad98;
LAB_0c75ae60:
    iVar4 = func_0x0c597140(pcVar8,0x2cd1b4a0);
    iVar3 = iRam2010d6d0;
    if (iVar4 == 0) {
      func_0x0c596248(iRam2010d6d0,iVar9 + 0x6a,iVar10 + 0x60);
      func_0x0c597290(iVar3,1,4,0x4d);
      iVar9 = iRam2010d6d4;
      func_0x0c596248(iRam2010d6d4,0x6a - iVar11,0x60);
      func_0x0c597290(iVar9,1,iVar11 + 0x73,0x4d);
      iVar9 = iRam2010d6dc;
      func_0x0c596248(iRam2010d6dc,0x6a,0x60 - iVar2);
      func_0x0c597290(iVar9,1,4,iVar2 + 0xb2);
      uVar6 = *(undefined4 *)(iStack_34 * 4 + 0x2010d6d0);
      iVar2 = func_0x0c597298(uVar6);
      goto joined_r0x0c75aece;
    }
    iVar4 = func_0x0c597140(pcVar8,0x2cc74a0c);
    iVar3 = iRam2010d6d4;
    if (iVar4 == 0) {
      func_0x0c596248(iRam2010d6d4,iVar9 + 0x6a,iVar10 + 0x60);
      func_0x0c597290(iVar3,1,-iVar9 / 2 + 0x73,0x4d);
      iVar9 = iRam2010d6d0;
      func_0x0c596248(iRam2010d6d0,0x6a - iVar11,0x60);
      func_0x0c597290(iVar9,1,4,0x4d);
      iVar9 = iRam2010d6d8;
      func_0x0c596248(iRam2010d6d8,0x6a - iVar11,0x60);
      func_0x0c597290(iVar9,1,iVar11 + 0xe2,0x4d);
      iVar9 = iRam2010d6e0;
      func_0x0c596248(iRam2010d6e0,0x6a,0x60 - iVar2);
      func_0x0c597290(iVar9,1,0x73,iVar2 + 0xb2);
    }
    else {
      iVar4 = func_0x0c597140(pcVar8,0x2cd146e4);
      iVar3 = iRam2010d6d8;
      if (iVar4 == 0) {
        func_0x0c596248(iRam2010d6d8,iVar9 + 0x6a,iVar10 + 0x60);
        func_0x0c597290(iVar3,1,0xe2 - iVar9,0x4d);
        iVar9 = iRam2010d6d4;
        func_0x0c596248(iRam2010d6d4,0x6a - iVar11,0x60);
        func_0x0c597290(iVar9,1,0x73,0x4d);
        iVar9 = iRam2010d6e4;
        func_0x0c596248(iRam2010d6e4,0x6a,0x60 - iVar2);
        func_0x0c597290(iVar9,1,0xe2,iVar2 + 0xb2);
      }
      else {
        iVar4 = func_0x0c597140(pcVar8,0x2cd14750);
        iVar3 = iRam2010d6dc;
        if (iVar4 == 0) {
          func_0x0c596248(iRam2010d6dc,iVar9 + 0x6a,iVar10 + 0x60);
          func_0x0c597290(iVar3,1,4,-iVar10 / 2 + 0xb2);
          iVar9 = iRam2010d6d0;
          func_0x0c596248(iRam2010d6d0,0x6a,0x60 - iVar2);
          func_0x0c597290(iVar9,1,4,0x4d);
          iVar9 = iRam2010d6e0;
          func_0x0c596248(iRam2010d6e0,0x6a - iVar11,0x60);
          func_0x0c597290(iVar9,1,iVar11 + 0x73,0xb2);
          iVar9 = iRam2010d6e8;
          func_0x0c596248(iRam2010d6e8,0x6a,0x60 - iVar2);
          func_0x0c597290(iVar9,1,4,iVar2 + 0x117);
        }
        else {
          iVar4 = func_0x0c597140(pcVar8,0x2cc4ec08);
          iVar3 = iRam2010d6e0;
          if (iVar4 == 0) {
            func_0x0c596248(iRam2010d6e0,iVar9 + 0x6a,iVar10 + 0x60);
            func_0x0c597290(iVar3,1,-iVar9 / 2 + 0x73,-iVar10 / 2 + 0xb2);
            iVar9 = iRam2010d6d4;
            func_0x0c596248(iRam2010d6d4,0x6a,0x60 - iVar2);
            func_0x0c597290(iVar9,1,0x73,0x4d);
            iVar9 = iRam2010d6dc;
            func_0x0c596248(iRam2010d6dc,0x6a - iVar11,0x60);
            func_0x0c597290(iVar9,1,4,0xb2);
            iVar9 = iRam2010d6e4;
            func_0x0c596248(iRam2010d6e4,0x6a - iVar11,0x60);
            func_0x0c597290(iVar9,1,iVar11 + 0xe2,0xb2);
            iVar9 = iRam2010d6ec;
            func_0x0c596248(iRam2010d6ec,0x6a,0x60 - iVar2);
            func_0x0c597290(iVar9,1,0x73,iVar2 + 0x117);
          }
          else {
            iVar4 = func_0x0c597140(pcVar8,0x2cbca4a4);
            iVar3 = iRam2010d6e4;
            if (iVar4 == 0) {
              func_0x0c596248(iRam2010d6e4,iVar9 + 0x6a,iVar10 + 0x60);
              func_0x0c597290(iVar3,1,0xe2 - iVar9,-iVar10 / 2 + 0xb2);
              iVar9 = iRam2010d6d8;
              func_0x0c596248(iRam2010d6d8,0x6a,0x60 - iVar2);
              func_0x0c597290(iVar9,1,0xe2,0x4d);
              iVar9 = iRam2010d6e0;
              func_0x0c596248(iRam2010d6e0,0x6a - iVar11,0x60);
              func_0x0c597290(iVar9,1,0x73,0xb2);
              iVar9 = iRam2010d6f0;
              func_0x0c596248(iRam2010d6f0,0x6a,0x60 - iVar2);
              func_0x0c597290(iVar9,1,0xe2,iVar2 + 0x117);
            }
            else {
              iVar4 = func_0x0c597140(pcVar8,0x2ccb1588);
              iVar3 = iRam2010d6e8;
              if (iVar4 == 0) {
                func_0x0c596248(iRam2010d6e8,iVar9 + 0x6a,iVar10 + 0x60);
                func_0x0c597290(iVar3,1,4,0x117 - iVar10);
                iVar9 = iRam2010d6dc;
                func_0x0c596248(iRam2010d6dc,0x6a,0x60 - iVar2);
                func_0x0c597290(iVar9,1,4,0xb2);
                iVar2 = iRam2010d6ec;
                func_0x0c596248(iRam2010d6ec,0x6a - iVar11,0x60);
                func_0x0c597290(iVar2,1,iVar11 + 0x73,0x117);
              }
              else {
                iVar3 = func_0x0c597140(pcVar8,0x2cbf90d8);
                if (iVar3 == 0) {
                  func_0x0c596248(iRam2010d6ec,iVar9 + 0x6a,iVar10 + 0x60);
                  func_0x0c597290(iRam2010d6ec,1,0x73 - iVar9 / 2,0x117 - iVar10 / 2);
                  iVar9 = iRam2010d6e0;
                  func_0x0c596248(iRam2010d6e0,0x6a,0x60 - iVar2);
                  func_0x0c597290(iVar9,1,0x73,0xb2);
                  iVar9 = iRam2010d6e8;
                  func_0x0c596248(iRam2010d6e8,0x6a - iVar11,0x60);
                  func_0x0c597290(iVar9,1,4,0x117);
                  iVar9 = iRam2010d6f0;
                  func_0x0c596248(iRam2010d6f0,0x6a - iVar11,0x60);
                  func_0x0c597290(iVar9,1,iVar11 + 0xe2,0x117);
                  iVar9 = iRam2010d6f4;
                  func_0x0c596248(iRam2010d6f4,0x6a,0x60 - iVar2);
                  func_0x0c597290(iVar9,1,0x73,iVar2 + 0x17c);
                }
                else {
                  iVar4 = func_0x0c597140(pcVar8,0x2cc22b60);
                  iVar3 = iRam2010d6f0;
                  if (iVar4 == 0) {
                    func_0x0c596248(iRam2010d6f0,iVar9 + 0x6a,iVar10 + 0x60);
                    func_0x0c597290(iVar3,1,0xe2 - iVar9,0x117 - iVar10);
                    iVar9 = iRam2010d6e4;
                    func_0x0c596248(iRam2010d6e4,0x6a,0x60 - iVar2);
                    func_0x0c597290(iVar9,1,0xe2,0xb2);
                    iVar2 = 0x60;
                    iVar11 = 0x6a - iVar11;
                  }
                  else {
                    iVar3 = func_0x0c597140(pcVar8,0x2cd1a488);
                    iVar11 = iRam2010d6f4;
                    if (iVar3 != 0) goto LAB_0c75adf2;
                    func_0x0c596248(iRam2010d6f4,iVar9 + 0x6a,iVar10 + 0x60);
                    func_0x0c597290(iVar11,1,-iVar9 / 2 + 0x73,0x17c - iVar10);
                    iVar11 = 0x6a;
                    iVar2 = 0x60 - iVar2;
                  }
                  iVar9 = iRam2010d6ec;
                  func_0x0c596248(iRam2010d6ec,iVar11,iVar2);
                  func_0x0c597290(iVar9,1,0x73,0x117);
                }
              }
            }
          }
        }
      }
    }
  }
  else {
    iVar11 = iVar9;
    if ((byte)(cVar1 - 0x34U) < 3) {
      iVar2 = (int)(param_1 * 9.0 * 0.00390625);
      goto LAB_0c75ad8c;
    }
    iVar3 = func_0x0c597140(pcVar8,0x2cbd5008);
    if (iVar3 != 0) goto LAB_0c75ae60;
LAB_0c75ad98:
    iVar3 = iRam2010d6f8;
    func_0x0c596248(iRam2010d6f8,iVar9 + 0x6a,iVar10 + 0x60);
    func_0x0c597290(iVar3,1,0xe2 - iVar9,0x17c - iVar10);
    iVar9 = iRam2010d6f4;
    func_0x0c596248(iRam2010d6f4,0x6a - iVar11,0x60);
    func_0x0c597290(iVar9,1,0x73,0x17c);
    iVar9 = iRam2010d6f0;
    func_0x0c596248(iRam2010d6f0,0x6a,0x60 - iVar2);
    func_0x0c597290(iVar9,1,0xe2,0x117);
  }
LAB_0c75adf2:
  uVar6 = *(undefined4 *)(iStack_34 * 4 + 0x2010d6d0);
  iVar2 = func_0x0c597298(uVar6);
joined_r0x0c75aece:
  if (iVar2 == 0) {
    func_0x0c596c78(2,0x2cc1b834,0x4b,0x2cddaf0c,0x2cbda5e4);
    return;
  }
  iVar2 = func_0x0c596478();
  (*(code *)0x1c02fabd)(uVar6,iVar2 + -1);
  return;
}


