//  @ 0xc23cbcc  (thumb)

void FUN_0c23cbcc(int param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  char cVar7;
  int iVar8;
  undefined2 unaff_r4;
  int iVar9;
  int unaff_r5;
  uint uVar10;
  int unaff_r6;
  int *unaff_r7;
  int *piVar11;
  int iStack_74;
  int iStack_68;
  undefined1 auStack_64 [64];
  
  *(undefined2 *)(param_1 + 0x18) = unaff_r4;
  *(undefined4 *)(param_1 + unaff_r6) = param_4;
  *(char *)(param_3 + 0x10) = (char)unaff_r6;
  *(char *)(unaff_r5 + 0x10) = (char)param_2;
  *(char *)(param_1 + 0x11) = (char)unaff_r6;
  piVar11 = unaff_r7;
  if (unaff_r6 == 0) {
LAB_0c23cc22:
    piVar3 = piVar11 + 4;
  }
  else {
    if (unaff_r6 == 0) {
LAB_0c23cc1e:
      param_2 = 0x40;
      param_3 = 0x2c64bb12;
      piVar11 = unaff_r7;
      goto LAB_0c23cc22;
    }
    unaff_r7 = (int *)&stack0xffffff88;
    piVar11 = (int *)&stack0xffffff88;
    piVar3 = (int *)&stack0xffffff88;
    iStack_68 = 0;
    func_0x0c4349c0(auStack_64,0,0x3c);
    iVar1 = func_0x0c237528(param_3);
    iVar8 = *(int *)(iVar1 + 0x14);
    if (iVar8 == 0) {
      uVar2 = 0x2c6a35d8;
LAB_0c23cc1a:
      param_1 = func_0x0c0645e0(uVar2);
      goto LAB_0c23cc1e;
    }
    if (iVar8 == 0x7f) {
      uVar2 = 0x2c6a35e3;
      goto LAB_0c23cc1a;
    }
    if (iVar8 == 0x100) {
      uVar2 = 0x2c6a35f3;
      goto LAB_0c23cc1a;
    }
    if (iVar8 == 0x200) {
      uVar2 = 0x2c6a3601;
      goto LAB_0c23cc1a;
    }
    iVar9 = param_1 + 0x1d;
    func_0x0c066740(iVar9,0xd2);
    iVar8 = func_0x0c2381b4();
    if (iVar8 != 0) {
      iVar4 = func_0x0c434888(&iStack_68);
      iVar5 = func_0x0c434888(&iStack_68);
      uVar2 = func_0x0c0645e0(0x2c6a4ffb);
      func_0x0c068350(auStack_64 + iVar4 + -4,0x40 - iVar5,0x2c6a6ff5,uVar2);
    }
    uVar10 = 0;
    iVar4 = 0x2c694f94;
    iStack_74 = 0x2c696d84;
    cVar7 = '\0';
    do {
      if ((*(int *)(iVar1 + 0x14) >> (uVar10 & 0xff)) << 0x1f < 0) {
        if (iVar8 == 0) {
          if (uVar10 == 6) {
            uVar2 = func_0x0c0645e0(0x2c6965b8);
            iVar5 = param_1 + 0xd1;
          }
          else {
            uVar2 = func_0x0c0645e0(*(undefined4 *)(iStack_74 + 4));
            iVar5 = iVar9;
          }
          func_0x0c068350(iVar5,0x1e,0x2c64bb12,uVar2);
        }
        else {
          if (uVar10 == 6) {
            uVar2 = func_0x0c0645e0(0x2c693fed);
            iVar5 = param_1 + 0xd1;
          }
          else {
            uVar2 = func_0x0c0645e0(*(undefined4 *)(iVar4 + 4));
            iVar5 = iVar9;
          }
          func_0x0c068350(iVar5,0x1e,0x2c64bb12,uVar2);
          if (cVar7 != '\0') {
            iVar5 = func_0x0c434888(&iStack_68);
            iVar6 = func_0x0c434888(&iStack_68);
            func_0x0c068350(auStack_64 + iVar5 + -4,0x40 - iVar6,0x2c64bb12,0x2c63a471);
          }
          cVar7 = cVar7 + '\x01';
        }
        iVar5 = func_0x0c434888(&iStack_68);
        iVar6 = func_0x0c434888(&iStack_68);
        func_0x0c068350(auStack_64 + iVar5 + -4,0x40 - iVar6,0x2c64bb12,iVar9);
      }
      uVar10 = uVar10 + 1;
      iStack_74 = iStack_74 + 4;
      iVar9 = iVar9 + 0x1e;
      iVar4 = iVar4 + 4;
    } while (uVar10 != 7);
    if (iVar8 == 0) goto LAB_0c23cc2c;
    iVar1 = func_0x0c434888(&iStack_68);
    param_2 = func_0x0c434888(&iStack_68);
    param_2 = 0x40 - param_2;
    param_1 = 0x2c6dfa30;
    param_3 = 0x2c64bb12;
    piVar3 = (int *)(auStack_64 + iVar1 + -4);
  }
  func_0x0c068350(piVar3,param_2,param_3,param_1);
  piVar3 = piVar11;
LAB_0c23cc2c:
  if (*piVar3 != 0) {
    func_0x0c1e3e08(*piVar3,piVar3 + 4);
  }
  func_0x0c43a9d4(piVar3 + 4,199);
  return;
}


