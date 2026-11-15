/* variations @ 0xc15cb44 */

int variations(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  int unaff_r4;
  int *unaff_r5;
  int unaff_r6;
  undefined4 *unaff_r7;
  int *unaff_r10;
  int iVar5;
  
joined_r0x0c5dd44c:
  if (param_4 == 6) {
    iVar3 = unaff_r10[1];
    iVar5 = iRam0c5dda4c;
    goto joined_r0x0c5dd8ee;
  }
code_r0x0c5dd450:
  if (param_4 != 0xe) goto code_r0x0c5dd48a;
code_r0x0c5dd454:
  if (unaff_r10[1] != 2) goto code_r0x0c5dd3ac;
  if (unaff_r10[2] != 4) goto code_r0x0c5dd3ac;
  iVar5 = unaff_r10[6];
  func_0x0c130d74(6,uRam0c5dd6e4,uRam0c5dd6dc,uRam0c5dd6e0);
  param_1 = func_0x0c130c2c(uRam0c5dd6e8,iVar5,0x3f);
  param_4 = *(int *)(unaff_r5[1] + unaff_r4);
  unaff_r10 = (int *)(unaff_r5[1] + unaff_r4);
code_r0x0c5dd48a:
  uVar2 = uRam0c5dd6ec;
  uVar1 = uRam0c5dd6e0;
  uVar4 = uRam0c5dd6dc;
  if (param_4 == 0xb) {
    if (unaff_r10[1] != 2) goto code_r0x0c5dd3ac;
    if (unaff_r10[2] != 1) goto code_r0x0c5dd3ac;
    if (unaff_r6 == 0) {
      *(undefined1 *)(iRam0c5dd700 + 0x107) = 0;
      param_1 = func_0x0c130d74(6,uVar2,uVar4,uVar1);
      param_4 = *(int *)(unaff_r5[1] + unaff_r4);
      unaff_r10 = (int *)(unaff_r5[1] + unaff_r4);
    }
    else {
      *(undefined1 *)(iRam0c5dd700 + 0x107) = 1;
      param_1 = func_0x0c130d74(6,uRam0c5ddae4,uRam0c5ddadc,uRam0c5ddad8);
      param_4 = *(int *)(unaff_r5[1] + unaff_r4);
      unaff_r10 = (int *)(unaff_r5[1] + unaff_r4);
    }
  }
  do {
    uVar2 = uRam0c5dd6f0;
    uVar1 = uRam0c5dd6e0;
    uVar4 = uRam0c5dd6dc;
    if (((param_4 == 0x24) && (unaff_r10[1] == 2)) && (unaff_r10[2] == 3)) {
      if (unaff_r6 == 0) {
        *(undefined1 *)(iRam0c5dd700 + 0x108) = 0;
        param_1 = func_0x0c130d74(6,uVar2,uVar4,uVar1);
      }
      else {
        *(undefined1 *)(iRam0c5ddaf4 + 0x108) = 1;
        param_1 = func_0x0c130d74(6,uRam0c5ddae8,uRam0c5ddadc,uRam0c5ddad8);
      }
    }
code_r0x0c5dd3ac:
    do {
      iVar5 = unaff_r7[1];
      iVar3 = *unaff_r5;
      unaff_r7[1] = iVar5 + 1;
      unaff_r4 = unaff_r4 + 0x28;
      if (iVar3 <= iVar5 + 1) {
        return param_1;
      }
      param_1 = func_0x0c130d74(6);
      iVar5 = unaff_r5[1];
      unaff_r10 = (int *)(iVar5 + unaff_r4);
      if (unaff_r10[8] != 200) {
        iVar5 = *(int *)(iVar5 + unaff_r4);
        if (iVar5 == 6) {
          iVar5 = unaff_r10[1];
          if (iVar5 == 2) {
            if (unaff_r10[2] == 1) {
              *(undefined4 *)(iRam0c5dda4c + 0xe8) = 4;
              iVar5 = *(int *)(unaff_r5[1] + unaff_r4);
              unaff_r10 = (int *)(unaff_r5[1] + unaff_r4);
              if (iVar5 != 6) goto code_r0x0c5dd39e;
              iVar5 = unaff_r10[1];
              goto code_r0x0c5dd500;
            }
code_r0x0c5dd510:
            if (unaff_r10[1] == 5) goto code_r0x0c5dd660;
code_r0x0c5dd51a:
            iVar5 = unaff_r10[1];
joined_r0x0c5dd520:
            if (iVar5 != 6) goto code_r0x0c5dd524;
            if (unaff_r10[2] == 1) {
              *(undefined4 *)(iRam0c5dd700 + 0xf4) = 4;
              iVar5 = *(int *)(unaff_r5[1] + unaff_r4);
              unaff_r10 = (int *)(unaff_r5[1] + unaff_r4);
              if (iVar5 != 6) goto code_r0x0c5dd39e;
              iVar5 = unaff_r10[1];
              goto joined_r0x0c5dd6b4;
            }
          }
          else {
code_r0x0c5dd500:
            if (iVar5 == 3) {
              if (unaff_r10[2] != 1) goto code_r0x0c5dd510;
              *(undefined4 *)(iRam0c5dd700 + 0xec) = 4;
              iVar5 = *(int *)(unaff_r5[1] + unaff_r4);
              unaff_r10 = (int *)(unaff_r5[1] + unaff_r4);
              if (iVar5 != 6) goto code_r0x0c5dd39e;
              iVar5 = unaff_r10[1];
            }
            if ((iVar5 != 4) || (unaff_r10[2] != 1)) goto code_r0x0c5dd510;
            *(undefined4 *)(iRam0c5dd700 + 0xf0) = 4;
            iVar5 = *(int *)(unaff_r5[1] + unaff_r4);
            unaff_r10 = (int *)(unaff_r5[1] + unaff_r4);
            if (iVar5 != 6) goto code_r0x0c5dd39e;
            if (unaff_r10[1] != 5) goto code_r0x0c5dd51a;
code_r0x0c5dd660:
            if (unaff_r10[2] == 1) {
              *(undefined4 *)(iRam0c5dd700 + 0xf8) = 4;
              iVar5 = *(int *)(unaff_r5[1] + unaff_r4);
              unaff_r10 = (int *)(unaff_r5[1] + unaff_r4);
              if (iVar5 != 6) goto code_r0x0c5dd39e;
              iVar5 = unaff_r10[1];
              goto joined_r0x0c5dd520;
            }
code_r0x0c5dd524:
            iVar5 = unaff_r10[1];
joined_r0x0c5dd6b4:
            if (iVar5 == 8) {
              if (unaff_r10[2] != 9) goto code_r0x0c5dd3ac;
              *(undefined4 *)(iRam0c5dd700 + 0xfc) = 4;
              iVar5 = *(int *)(unaff_r5[1] + unaff_r4);
              unaff_r10 = (int *)(unaff_r5[1] + unaff_r4);
              if (iVar5 != 6) goto code_r0x0c5dd39e;
            }
          }
          if ((unaff_r10[1] != 10) || (unaff_r10[2] != 9)) goto code_r0x0c5dd3ac;
          *(undefined4 *)(iRam0c5dd700 + 0x100) = 4;
          iVar5 = *(int *)(unaff_r5[1] + unaff_r4);
          unaff_r10 = (int *)(unaff_r5[1] + unaff_r4);
        }
code_r0x0c5dd39e:
        iVar3 = iRam0c5dda4c;
        if ((((iVar5 == 0x1e) && (unaff_r10[1] == 1)) && (unaff_r10[2] == 1)) &&
           (unaff_r10[8] == iRam0c5dda20)) {
          *unaff_r7 = 1;
          *(undefined1 *)(iVar3 + 0x105) = 1;
          iVar5 = func_0x0c5dfa24(iVar3 + 1);
          param_1 = func_0x0c97db9c();
          if (iVar5 != 0) {
            param_1 = func_0x0c5df960(*unaff_r7);
          }
        }
        goto code_r0x0c5dd3ac;
      }
      unaff_r6 = func_0x0c67e460(unaff_r10[6],unaff_r10[7]);
      param_4 = *(int *)(iVar5 + unaff_r4);
      param_1 = unaff_r6;
      if (param_4 == 4) {
        iVar5 = unaff_r10[1];
        if (iVar5 == 2) {
          if (unaff_r10[2] != 2) goto code_r0x0c5dd3ac;
          param_1 = func_0x0c130d74(6,uRam0c5dda40,uRam0c5dda18,uRam0c5dda14);
          iVar5 = iRam0c5ddaf4;
          uVar2 = uRam0c5ddaec;
          uVar1 = uRam0c5ddadc;
          uVar4 = uRam0c5ddad8;
          if (unaff_r6 == 0) {
            *(undefined1 *)(iRam0c5ddaf4 + 0xd0) = 0;
            param_1 = func_0x0c130d74(6,uVar2,uVar1,uVar4);
            iVar3 = iVar5;
          }
          else {
            iVar3 = iRam0c5dda4c;
            if (unaff_r6 == 2) {
              *(undefined1 *)(iRam0c5ddaf4 + 0xd0) = 1;
              param_1 = func_0x0c130d74(6,uRam0c5ddaf0,uRam0c5ddadc,uRam0c5ddad8);
              iVar3 = iVar5;
            }
          }
          *(undefined1 *)(iVar3 + 200) = 1;
          param_4 = *(int *)(unaff_r5[1] + unaff_r4);
          unaff_r10 = (int *)(unaff_r5[1] + unaff_r4);
          if (param_4 != 4) goto code_r0x0c5dd40e;
          iVar5 = unaff_r10[1];
        }
        iVar3 = iRam0c5dda4c;
        if ((iVar5 != 4) || (unaff_r10[2] != 1)) goto code_r0x0c5dd3ac;
        param_1 = func_0x0c130d74(6,uRam0c5dda1c,uRam0c5dda18,uRam0c5dda14);
        *(undefined1 *)(iVar3 + 200) = 1;
        *(int *)(iVar3 + 0xcc) = unaff_r6;
        param_4 = *(int *)(unaff_r5[1] + unaff_r4);
        unaff_r10 = (int *)(unaff_r5[1] + unaff_r4);
      }
code_r0x0c5dd40e:
      if (param_4 == 7) {
        iVar5 = unaff_r10[1];
        if (iVar5 == 2) {
          if (unaff_r10[2] == 3) {
            param_1 = func_0x0c130d74(6,uRam0c5dda3c,uRam0c5dda18,uRam0c5dda14);
            iVar5 = iRam0c5dda4c;
            uVar4 = *(undefined4 *)(unaff_r5[1] + unaff_r4 + 0x1c);
            *(undefined4 *)(iRam0c5dda4c + 0xd8) = *(undefined4 *)(unaff_r5[1] + unaff_r4 + 0x18);
            *(undefined4 *)(iVar5 + 0xdc) = uVar4;
            *(undefined1 *)(iVar5 + 0xd1) = 1;
            param_4 = *(int *)(unaff_r5[1] + unaff_r4);
            unaff_r10 = (int *)(unaff_r5[1] + unaff_r4);
            if (param_4 != 7) goto code_r0x0c5dd580;
            iVar5 = unaff_r10[1];
            goto code_r0x0c5dd420;
          }
code_r0x0c5dd43c:
          if (unaff_r10[1] == 2) {
            if (unaff_r10[2] == 0xb) {
              param_1 = func_0x0c130d74(6,uRam0c5dd6f4,uRam0c5dd6dc,uRam0c5dd6e0);
              iVar5 = iRam0c5dd700;
              *(undefined1 *)(iRam0c5dd700 + 0xd1) = 1;
              iVar3 = unaff_r6;
              if (unaff_r6 != 0) {
                iVar3 = 1;
              }
              *(char *)(iVar5 + 0xe2) = (char)iVar3;
              param_4 = *(int *)(unaff_r5[1] + unaff_r4);
              unaff_r10 = (int *)(unaff_r5[1] + unaff_r4);
              goto code_r0x0c5dd580;
            }
            param_4 = *unaff_r10;
            if (param_4 == 6) goto code_r0x0c5dd8b4;
            goto code_r0x0c5dd450;
          }
        }
        else {
code_r0x0c5dd420:
          if ((iVar5 == 1) && (unaff_r10[2] == 1)) {
            param_1 = func_0x0c130d74(6,uRam0c5dda44,uRam0c5dda18,uRam0c5dda14);
            iVar5 = iRam0c5dda4c;
            iVar3 = unaff_r6;
            if (unaff_r6 != 0) {
              iVar3 = 1;
            }
            *(undefined1 *)(iRam0c5dda4c + 0xd1) = 1;
            *(char *)(iVar5 + 0xe0) = (char)iVar3;
            param_4 = *(int *)(unaff_r5[1] + unaff_r4);
            unaff_r10 = (int *)(unaff_r5[1] + unaff_r4);
            if (param_4 != 7) goto code_r0x0c5dd580;
          }
          if (unaff_r10[1] != 1) goto code_r0x0c5dd43c;
          if (unaff_r10[2] == 10) {
            param_1 = func_0x0c130d74(6,uRam0c5dda38,uRam0c5dda18,uRam0c5dda14);
            iVar5 = iRam0c5dda4c;
            iVar3 = unaff_r6;
            if (unaff_r6 != 0) {
              iVar3 = 1;
            }
            *(undefined1 *)(iRam0c5dda4c + 0xd1) = 1;
            *(char *)(iVar5 + 0xe1) = (char)iVar3;
            param_4 = *(int *)(unaff_r5[1] + unaff_r4);
            unaff_r10 = (int *)(unaff_r5[1] + unaff_r4);
            if (param_4 != 7) goto code_r0x0c5dd580;
            goto code_r0x0c5dd43c;
          }
        }
        param_4 = *unaff_r10;
        goto joined_r0x0c5dd44c;
      }
code_r0x0c5dd580:
      iVar5 = iRam0c5dd700;
      if (param_4 == 0xe) {
        if ((unaff_r10[1] != 3) || (unaff_r10[2] != 1)) goto code_r0x0c5dd454;
        param_1 = func_0x0c130d74(6,uRam0c5dd6f8,uRam0c5dd6dc,uRam0c5dd6e0);
        *(undefined1 *)(iVar5 + 0xe3) = 1;
        *(int *)(iVar5 + 0xe4) = unaff_r6;
        param_4 = *(int *)(unaff_r5[1] + unaff_r4);
        unaff_r10 = (int *)(unaff_r5[1] + unaff_r4);
      }
      if (param_4 != 6) goto code_r0x0c5dd450;
      iVar3 = unaff_r10[1];
      iVar5 = iRam0c5dda4c;
      if (iVar3 == 2) {
code_r0x0c5dd8b4:
        iVar5 = iRam0c5dda4c;
        if (unaff_r10[2] != 1) {
code_r0x0c5dd5e6:
          iVar5 = iRam0c5dda4c;
          if (unaff_r10[1] != 5) goto code_r0x0c5dd5f0;
          if (unaff_r10[2] == 1) {
            param_1 = func_0x0c130d74(6,uRam0c5dda2c,uRam0c5dda18,uRam0c5dda14);
            *(undefined1 *)(iVar5 + 0xe3) = 1;
            *(int *)(iVar5 + 0xf8) = unaff_r6;
            param_4 = *(int *)(unaff_r5[1] + unaff_r4);
            unaff_r10 = (int *)(unaff_r5[1] + unaff_r4);
            if (param_4 == 6) goto code_r0x0c5dd5f0;
            goto code_r0x0c5dd450;
          }
code_r0x0c5dd5fa:
          if (unaff_r10[1] != 8) goto code_r0x0c5dd604;
          if (unaff_r10[2] == 9) {
            param_1 = func_0x0c130d74(6,uRam0c5dda24,uRam0c5dda18,uRam0c5dda14);
            iVar5 = iRam0c5dda4c;
            *(undefined1 *)(iRam0c5dda4c + 0xe3) = 1;
            *(int *)(iVar5 + 0xfc) = unaff_r6;
            param_4 = *(int *)(unaff_r5[1] + unaff_r4);
            unaff_r10 = (int *)(unaff_r5[1] + unaff_r4);
            if (param_4 == 6) goto code_r0x0c5dd604;
            goto code_r0x0c5dd450;
          }
code_r0x0c5dd60e:
          param_4 = *unaff_r10;
          goto code_r0x0c5dd48a;
        }
        param_1 = func_0x0c130d74(6,uRam0c5dda34,uRam0c5dda18,uRam0c5dda14);
        *(undefined1 *)(iVar5 + 0xe3) = 1;
        *(int *)(iVar5 + 0xe8) = unaff_r6;
        param_4 = *(int *)(unaff_r5[1] + unaff_r4);
        unaff_r10 = (int *)(unaff_r5[1] + unaff_r4);
        goto joined_r0x0c5dd44c;
      }
joined_r0x0c5dd8ee:
      iRam0c5dda4c = iVar5;
      if ((iVar3 == 3) && (unaff_r10[2] == 1)) {
        param_1 = func_0x0c130d74(6,uRam0c5dda48,uRam0c5dda18,uRam0c5dda14);
        *(undefined1 *)(iVar5 + 0xe3) = 1;
        *(int *)(iVar5 + 0xec) = unaff_r6;
        param_4 = *(int *)(unaff_r5[1] + unaff_r4);
        unaff_r10 = (int *)(unaff_r5[1] + unaff_r4);
        if (param_4 != 6) goto code_r0x0c5dd450;
      }
      iVar5 = iRam0c5dda4c;
      if (unaff_r10[1] != 4) goto code_r0x0c5dd5e6;
      if (unaff_r10[2] == 1) {
        param_1 = func_0x0c130d74(6,uRam0c5dda30,uRam0c5dda18,uRam0c5dda14);
        *(undefined1 *)(iVar5 + 0xe3) = 1;
        *(int *)(iVar5 + 0xf0) = unaff_r6;
        param_4 = *(int *)(unaff_r5[1] + unaff_r4);
        unaff_r10 = (int *)(unaff_r5[1] + unaff_r4);
        if (param_4 == 6) goto code_r0x0c5dd5e6;
        goto code_r0x0c5dd450;
      }
code_r0x0c5dd5f0:
      iVar5 = iRam0c5dda4c;
      param_1 = unaff_r10[1];
      if (param_1 != 6) goto code_r0x0c5dd5fa;
      if (unaff_r10[2] == 1) {
        param_1 = func_0x0c130d74(6,uRam0c5dda28,uRam0c5dda18,uRam0c5dda14);
        *(undefined1 *)(iVar5 + 0xe3) = 1;
        *(int *)(iVar5 + 0xf4) = unaff_r6;
        param_4 = *(int *)(unaff_r5[1] + unaff_r4);
        unaff_r10 = (int *)(unaff_r5[1] + unaff_r4);
        if (param_4 == 6) goto code_r0x0c5dd5fa;
        goto code_r0x0c5dd450;
      }
code_r0x0c5dd604:
      if (unaff_r10[1] != 10) goto code_r0x0c5dd60e;
      if (unaff_r10[2] == 9) {
        param_1 = func_0x0c130d74(6,uRam0c5ddae0,uRam0c5ddadc,uRam0c5ddad8);
        iVar5 = iRam0c5ddaf4;
        *(undefined1 *)(iRam0c5ddaf4 + 0xe3) = 1;
        *(int *)(iVar5 + 0x100) = unaff_r6;
        param_4 = *(int *)(unaff_r5[1] + unaff_r4);
        unaff_r10 = (int *)(unaff_r5[1] + unaff_r4);
        goto code_r0x0c5dd450;
      }
      param_4 = *unaff_r10;
    } while (param_4 == 0xb);
  } while( true );
}

