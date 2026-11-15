//  @ 0xc23cbc4  (thumb)

void FUN_0c23cbc4(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,int param_7,int *param_8)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  uint uVar9;
  int unaff_r6;
  int *piVar10;
  int iStack_68;
  int iStack_64;
  int iStack_60;
  uint uStack_5c;
  int iStack_58;
  undefined1 auStack_54 [64];
  undefined4 uStack_14;
  int iStack_10;
  
  uVar7 = 0xc23cd8c;
  uVar1 = 0xb;
  uRam00000023 = (undefined2)param_6;
  *(undefined4 *)(unaff_r6 + 0xb) = param_5;
                    /* WARNING: Read-only address (ram,0x0c23cd9c) is written */
  uRam0000001c = (undefined1)unaff_r6;
  uRam0c23cd9c = uRam0000001c;
  *(char *)(param_7 + 0x10) = (char)param_2;
  piVar10 = param_8;
  if (unaff_r6 == 0) {
LAB_0c23cc22:
    piVar3 = piVar10 + 4;
  }
  else {
    if (unaff_r6 == 0) {
LAB_0c23cc1e:
      param_2 = 0x40;
      uVar7 = 0x2c64bb12;
      piVar10 = param_8;
      goto LAB_0c23cc22;
    }
    iStack_10 = param_7;
    uStack_14 = param_6;
    param_8 = &iStack_68;
    piVar10 = &iStack_68;
    piVar3 = &iStack_68;
    iStack_68 = param_7;
    iStack_58 = 0;
    func_0x0c4349c0(auStack_54,0,0x3c);
    iVar2 = func_0x0c237528(0xc23cd8c);
    iVar8 = *(int *)(iVar2 + 0x14);
    if (iVar8 == 0) {
      uVar1 = 0x2c6a35d8;
LAB_0c23cc1a:
      uVar1 = func_0x0c0645e0(uVar1);
      goto LAB_0c23cc1e;
    }
    if (iVar8 == 0x7f) {
      uVar1 = 0x2c6a35e3;
      goto LAB_0c23cc1a;
    }
    if (iVar8 == 0x100) {
      uVar1 = 0x2c6a35f3;
      goto LAB_0c23cc1a;
    }
    if (iVar8 == 0x200) {
      uVar1 = 0x2c6a3601;
      goto LAB_0c23cc1a;
    }
    iVar8 = 0x28;
    func_0x0c066740(0x28,0xd2);
    iStack_60 = func_0x0c2381b4();
    if (iStack_60 != 0) {
      iVar4 = func_0x0c434888(&iStack_58);
      iVar5 = func_0x0c434888(&iStack_58);
      uVar1 = func_0x0c0645e0(0x2c6a4ffb);
      func_0x0c068350(auStack_54 + iVar4 + -4,0x40 - iVar5,0x2c6a6ff5,uVar1);
    }
    uVar9 = 0;
    iVar4 = 0x2c694f94;
    iStack_64 = 0x2c696d84;
    uStack_5c = 0;
    do {
      if ((*(int *)(iVar2 + 0x14) >> (uVar9 & 0xff)) << 0x1f < 0) {
        if (iStack_60 == 0) {
          if (uVar9 == 6) {
            uVar1 = func_0x0c0645e0(0x2c6965b8);
            iVar5 = 0xdc;
          }
          else {
            uVar1 = func_0x0c0645e0(*(undefined4 *)(iStack_64 + 4));
            iVar5 = iVar8;
          }
          func_0x0c068350(iVar5,0x1e,0x2c64bb12,uVar1);
        }
        else {
          if (uVar9 == 6) {
            uVar1 = func_0x0c0645e0(0x2c693fed);
            iVar5 = 0xdc;
          }
          else {
            uVar1 = func_0x0c0645e0(*(undefined4 *)(iVar4 + 4));
            iVar5 = iVar8;
          }
          func_0x0c068350(iVar5,0x1e,0x2c64bb12,uVar1);
          if (uStack_5c != 0) {
            iVar5 = func_0x0c434888(&iStack_58);
            iVar6 = func_0x0c434888(&iStack_58);
            func_0x0c068350(auStack_54 + iVar5 + -4,0x40 - iVar6,0x2c64bb12,0x2c63a471);
          }
          uStack_5c = uStack_5c + 1 & 0xff;
        }
        iVar5 = func_0x0c434888(&iStack_58);
        iVar6 = func_0x0c434888(&iStack_58);
        func_0x0c068350(auStack_54 + iVar5 + -4,0x40 - iVar6,0x2c64bb12,iVar8);
      }
      uVar9 = uVar9 + 1;
      iVar8 = iVar8 + 0x1e;
      iStack_64 = iStack_64 + 4;
      iVar4 = iVar4 + 4;
    } while (uVar9 != 7);
    if (iStack_60 == 0) goto LAB_0c23cc2c;
    iVar2 = func_0x0c434888(&iStack_58);
    param_2 = func_0x0c434888(&iStack_58);
    param_2 = 0x40 - param_2;
    uVar1 = 0x2c6dfa30;
    uVar7 = 0x2c64bb12;
    piVar3 = (int *)(auStack_54 + iVar2 + -4);
  }
  func_0x0c068350(piVar3,param_2,uVar7,uVar1);
  piVar3 = piVar10;
LAB_0c23cc2c:
  if (*piVar3 != 0) {
    func_0x0c1e3e08(*piVar3,piVar3 + 4);
  }
  func_0x0c43a9d4(piVar3 + 4,199);
  return;
}


