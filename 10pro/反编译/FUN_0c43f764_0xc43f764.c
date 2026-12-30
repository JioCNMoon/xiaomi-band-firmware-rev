// FUN_0c43f764 @ 0xc43f764  (thumb)

void FUN_0c43f764(undefined4 param_1)

{
  char *pcVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  undefined4 uVar10;
  int iStack_3c;
  
  iStack_3c = 0x17e;
  uVar7 = 0;
  uVar8 = uVar7;
  iVar4 = 0x2010fbf0;
  if (cRam2010fbf8 != '\0') {
    do {
      iVar9 = iRam2010fcc8 + uVar8 * 4;
      uVar7 = uVar8 + 1;
      iVar6 = uVar8 * 4;
      if (*(int *)(iVar9 + 4) == 0) {
        uVar3 = FUN_0c988474(param_1);
        iVar5 = iRam2010fcc8;
        *(undefined4 *)(iVar9 + 4) = uVar3;
        func_0x0c4c83f0(*(undefined4 *)(iVar5 + iVar6 + 4),&UNK_0c4ffee1,7,iVar4);
        iVar9 = iRam2010fcc8 + iVar6;
      }
      if (*(int *)(iVar9 + 0x2c) == 0) {
        uVar3 = func_0x0c4c8f30(*(undefined4 *)(iVar9 + 4));
        iVar5 = iRam2010fcc8;
        *(undefined4 *)(iVar9 + 0x2c) = uVar3;
        uVar10 = *(undefined4 *)(iVar5 + (uVar8 + 10) * 4 + 4);
        uVar3 = Keyboard(0x2010cec8);
        func_0x0c4c8e78(uVar10,uVar3,0);
        iVar9 = (uVar8 + 10) * 4;
        func_0x0c4c8a70(*(undefined4 *)(iRam2010fcc8 + iVar9 + 4),0x999999);
        func_0x0c4c8830(*(undefined4 *)(iRam2010fcc8 + iVar9 + 4),2,0);
      }
      iVar9 = uVar8 + 10;
      if ((uVar8 & 1) == 0) {
        func_0x0c4c9188(*(undefined4 *)(iRam2010fcc8 + iVar6 + 4),2,0,iStack_3c);
      }
      else {
        func_0x0c4c9188(*(undefined4 *)(iRam2010fcc8 + uVar8 * 4),1,0xc,iStack_3c);
        func_0x0c4c9188(*(undefined4 *)(iRam2010fcc8 + iVar6 + 4),1,0xae,iStack_3c);
        iStack_3c = iStack_3c + 100;
      }
      piVar2 = (int *)FUN_0c1349c4(iVar4);
      func_0x0c4c8628(*(undefined4 *)(iRam2010fcc8 + iVar6 + 4),0x96,0x5a);
      func_0x0c4c8cb8(*(undefined4 *)(iRam2010fcc8 + iVar6 + 4),0x222222,0);
      if (((piVar2[2] < 1) || (piVar2[1] < 1)) || (*piVar2 < 1)) {
        uVar3 = 0x2010d06c;
        uVar10 = *(undefined4 *)(iRam2010fcc8 + iVar6 + 4);
      }
      else {
        uVar3 = 0x2010d03c;
        uVar10 = *(undefined4 *)(iRam2010fcc8 + iVar6 + 4);
      }
      uVar3 = Keyboard(uVar3);
      func_0x0c4c8e78(uVar10,uVar3,0);
      func_0x0c4c8a70(*(undefined4 *)(iRam2010fcc8 + iVar6 + 4),0xffffff,0);
      func_0x0c4c83f8(*(undefined4 *)(iRam2010fcc8 + iVar6 + 4),0xff,0);
      func_0x0c4c8500(*(undefined4 *)(iRam2010fcc8 + iVar6 + 4),0x80,0);
      uVar3 = *(undefined4 *)(iRam2010fcc8 + iVar6 + 4);
      if (piVar2[2] < 1) {
        if (0 < piVar2[1]) {
          if (*piVar2 == 0) {
            FUN_0c988688(uVar3,0x2cbbd668);
            uVar3 = 0x2cb962d8;
          }
          else {
            FUN_0c988688(uVar3,0x2cbe5ea4);
            uVar3 = 0x2cb962d8;
          }
          goto LAB_0c43f888;
        }
        FUN_0c988688(uVar3,0x2cbbd668,*piVar2);
        uVar10 = *(undefined4 *)(iRam2010fcc8 + iVar9 * 4 + 4);
        uVar3 = FUN_0c125c38(0x2cb95d60);
        func_0x0c4c9490(uVar10,uVar3);
        iVar5 = FUN_0c3fb858();
        if (iVar5 == 0x10) {
          uVar10 = *(undefined4 *)(iRam2010fcc8 + iVar9 * 4 + 4);
          uVar3 = Keyboard(0x2010cebc);
          func_0x0c4c8e78(uVar10,uVar3,0);
        }
      }
      else {
        if (*piVar2 == 0) {
          if (piVar2[1] == 0) {
            FUN_0c988688(uVar3,0x2cbbd668);
          }
          else {
            FUN_0c988688(uVar3,0x2cbe5ea4);
          }
        }
        else {
          FUN_0c988688(uVar3,0x2cb2a444,piVar2[2],piVar2[1],*piVar2);
        }
        uVar3 = 0x2cb95d54;
LAB_0c43f888:
        uVar10 = *(undefined4 *)(iRam2010fcc8 + iVar9 * 4 + 4);
        uVar3 = FUN_0c125c38(uVar3);
        func_0x0c4c9490(uVar10,uVar3);
      }
      func_0x0c4c8530(*(undefined4 *)(iRam2010fcc8 + iVar9 * 4 + 4),0x99,0);
      if ((piVar2[2] < 1) || (*piVar2 == 0)) {
        uVar3 = func_0x0c4c86e0(*(undefined4 *)(iRam2010fcc8 + iVar6 + 4),1);
        uVar10 = 10;
      }
      else {
        uVar3 = func_0x0c4c86e0(*(undefined4 *)(iRam2010fcc8 + iVar6 + 4),1);
        uVar10 = 0x14;
      }
      func_0x0c4c8ef0(uVar3,*(undefined4 *)(iRam2010fcc8 + iVar6 + 4),2,0,uVar10);
      uVar3 = func_0x0c4c86e0(*(undefined4 *)(iRam2010fcc8 + iVar6 + 4),0);
      func_0x0c4c8ef0(uVar3,*(undefined4 *)(iRam2010fcc8 + iVar6 + 4),2,0,0x38);
      FUN_0c9885b4(*(undefined4 *)(iRam2010fcc8 + iVar6 + 4),0xffffff);
      if (uVar7 == 4) {
        iVar4 = *(int *)(iRam2010fcc8 + 0x14);
        if (iVar4 == 0) {
          return;
        }
        goto LAB_0c43f976;
      }
      pcVar1 = (char *)(iVar4 + 0x18);
      uVar8 = uVar7;
      iVar4 = iVar4 + 0x10;
    } while (*pcVar1 != '\0');
  }
  iVar4 = *(int *)(iRam2010fcc8 + 0x14);
  if (iVar4 != 0) {
    if (uVar7 != 0) {
LAB_0c43f976:
      func_0x0c4c91b0(iVar4,1);
      return;
    }
    func_0x0c4c8960(iVar4,1);
  }
  return;
}


