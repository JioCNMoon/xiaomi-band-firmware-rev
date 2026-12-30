// FUN_0c41265c @ 0xc41265c  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c41265c(void)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined4 unaff_r4;
  undefined4 uVar10;
  uint unaff_r5;
  undefined4 unaff_r6;
  int *unaff_r7;
  int unaff_r8;
  undefined2 unaff_r9;
  undefined4 *unaff_r10;
  int unaff_r11;
  
code_r0x0c41265c:
  func_0x0c4c7b10(*unaff_r7,unaff_r7[8],unaff_r6);
  func_0x0c4c8770(*unaff_r7,unaff_r6,unaff_r6);
  func_0x0c4c9188(unaff_r7[1],8,unaff_r6,unaff_r6);
  *(undefined2 *)(unaff_r7 + 7) = unaff_r9;
  uVar1 = (undefined1)unaff_r9;
  *(undefined1 *)((int)unaff_r7 + 0x1e) = uVar1;
  func_0x0c4c7b10(unaff_r7[1],unaff_r7[7],unaff_r6);
  func_0x0c4c8770(unaff_r7[1],unaff_r6,unaff_r6);
  func_0x0c4c9188(unaff_r4,8,unaff_r6,unaff_r6);
  *(undefined2 *)(unaff_r7 + 6) = unaff_r9;
  *(undefined1 *)((int)unaff_r7 + 0x1a) = uVar1;
  func_0x0c4c7b10(*unaff_r10,unaff_r7[6],unaff_r6);
  func_0x0c4c8770(*unaff_r10,unaff_r6,unaff_r6);
  uVar10 = unaff_r10[2];
  iVar7 = func_0x0c4c8100(uVar10);
  func_0x0c4c9188(uVar10,1,0x140 - iVar7,0x72);
  *(undefined2 *)(unaff_r7 + 5) = unaff_r9;
  *(undefined1 *)((int)unaff_r7 + 0x16) = uVar1;
  func_0x0c4c7b10(unaff_r10[2],unaff_r7[5],unaff_r6);
  func_0x0c4c8770(unaff_r10[2],unaff_r6,unaff_r6);
  FUN_0c4113dc(unaff_r7[2]);
  while (unaff_r5 = unaff_r5 + 1, iVar7 = unaff_r8, iVar9 = unaff_r11, unaff_r5 != 4) {
    while( true ) {
      iVar6 = iRam2010dcc4;
      unaff_r11 = iVar9 + 0x110;
      unaff_r8 = iVar7 + 0x68;
      if (*(char *)(iVar7 + 0x69) == '\0') break;
      if (unaff_r7[3] == 0) {
        FUN_0c130d20(3,0x2cb8d6b8,0x2cb8d6ac,0x2cd1b86c);
      }
      else if (cRam2010db10 == '\0') {
        FUN_0c130d20(3,0x2cb8d808,0x2cb8d6ac,0x2cd1b86c);
      }
      else {
        iVar2 = *(int *)(iRam2010dcc4 + unaff_r5 * 4);
        unaff_r7[2] = unaff_r5 << 2;
        if (iVar2 == 0) {
          uVar10 = func_0x0c4c7a40(0x38);
          *(undefined4 *)(iVar6 + unaff_r5 * 4) = uVar10;
          iVar2 = *(int *)(iRam2010dcc4 + unaff_r5 * 4);
          if (iVar2 == 0) {
            FUN_0c130d20(3,0x2cb8d7d8,0x2cb8d6ac,0x2cd1b86c);
            goto joined_r0x0c412896;
          }
        }
        unaff_r7[2] = unaff_r5 & 0xff;
        func_0x0c4c9520(iVar2,0,0x38);
        unaff_r10 = *(undefined4 **)(iRam2010dcc4 + unaff_r5 * 4);
        if (unaff_r10 == (undefined4 *)0x0) {
          FUN_0c130d20(3,0x2cb8d794,0x2cb8d6ac,0x2cd1b858);
        }
        else {
          uVar10 = func_0x0c4c81e0(unaff_r7[3],0);
          func_0x0c4c8628(uVar10,0x148);
          *(undefined2 *)(unaff_r7 + 0x10) = 0x2222;
          *(undefined1 *)((int)unaff_r7 + 0x42) = 0x22;
          func_0x0c4c8cb8(uVar10,unaff_r7[0x10],0);
          func_0x0c4c8770(uVar10,0);
          func_0x0c4c8500(uVar10,0x18,0);
          func_0x0c4c80a0(uVar10,0);
          func_0x0c4c89c0(uVar10,0);
          func_0x0c4c7c60(uVar10,0);
          func_0x0c4c93c0(uVar10,0,0x18);
          func_0x0c4c91b0(uVar10,0x10);
          uVar3 = func_0x0c4c81e0(uVar10,0);
          Checkbox();
          func_0x0c4c8628(uVar3,0x128,1);
          *(undefined2 *)(unaff_r7 + 0xf) = 0xffff;
          *(undefined1 *)((int)unaff_r7 + 0x3e) = 0xff;
          func_0x0c4c8cb8(uVar3,unaff_r7[0xf],0);
          func_0x0c4c83f8(uVar3,0x19,0);
          func_0x0c4c9188(uVar3,2,0,0x5f);
          unaff_r10[5] = uVar10;
          uVar3 = FUN_0c99fd64(uVar10);
          func_0x0c4c8628(uVar3,0x128,0x200007d1);
          func_0x0c4c8770(uVar3,0);
          *(undefined2 *)(unaff_r7 + 0xe) = 0xffff;
          *(undefined1 *)((int)unaff_r7 + 0x3a) = 0xff;
          func_0x0c4c7b10(uVar3,unaff_r7[0xe],0);
          uVar4 = func_0x0c4c8f30(uVar3);
          uVar5 = Keyboard(0x2010ce74);
          func_0x0c4c8e78(uVar4,uVar5,0);
          iVar6 = FUN_0c3fb858();
          if ((iVar6 == 9) || (iVar6 = FUN_0c3fb858(), iVar6 == 0x12)) {
            func_0x0c4c8830(uVar4,3,0);
          }
          else {
            func_0x0c4c8830(uVar4,1,0);
          }
          *(undefined2 *)(unaff_r7 + 0xd) = 0x6666;
          *(undefined1 *)((int)unaff_r7 + 0x36) = 0x66;
          func_0x0c4c8a70(uVar4,unaff_r7[0xd],0);
          unaff_r10[3] = uVar3;
          iVar6 = FUN_0c989010(uVar10);
          iVar2 = FUN_0c989034(iVar6,0x130,0x8c,0xf);
          if (iVar2 == 0) {
            func_0x0c4c8de8(iVar6);
            iVar2 = FUN_0c98a9e0(uVar10);
            func_0x0c4c8628(iVar2,0x130,100);
            func_0x0c4c9188(iVar2,2,0,0);
            iVar6 = iVar2;
          }
          else {
            uVar3 = FUN_0c989230();
            chartDataSetsParse();
            uVar3 = func_0x0c4c81e0(uVar3,0);
            func_0x0c4c8628(uVar3,0x130,0x8c);
            chartDataSetsParse(uVar3);
            *(undefined2 *)(unaff_r7 + 0x11) = 0x2222;
            *(undefined1 *)((int)unaff_r7 + 0x46) = 0x22;
            func_0x0c4c8cb8(uVar3,unaff_r7[0x11],0);
            func_0x0c4c9188(uVar3,2,0);
            iVar2 = FUN_0c9891bc(iVar6);
            unaff_r7[1] = iVar2;
            iVar2 = func_0x0c4c86c0(uVar3);
            *unaff_r7 = iVar2;
            if (iVar2 != 0) {
              iVar2 = FUN_0c3fa714(unaff_r7[1]);
              iVar8 = *unaff_r7;
              *unaff_r7 = iVar2;
              func_0x0c4c8b70(iVar2,iVar8);
              func_0x0c4c9248(unaff_r7[1],*unaff_r7);
            }
            iVar2 = FUN_0c98a9e0(uVar3);
            func_0x0c4c8628(iVar2,0x130,100);
            func_0x0c4c9188(iVar2,2,0);
          }
          *(int *)(unaff_r5 * 4 + 0x2010db00) = iVar6;
          if (unaff_r5 == 2) {
            func_0x0c4c9188(iVar6,2,0,0xfa);
          }
          else {
            func_0x0c4c9188(iVar6,2,0,0x10c);
          }
          func_0x0c4c8628(iVar2,0x130,100);
          func_0x0c4c8500(iVar2,4,0x80000);
          func_0x0c4c83f8(iVar2,0,0x80000);
          func_0x0c4c83f8(iVar2,0);
          func_0x0c4c8ff0(iVar2,6,0);
          func_0x0c4c8ff0(iVar2,0,0x50000);
          func_0x0c4c8770(iVar2,0);
          FUN_0c98a9fc(iVar2,2);
          FUN_0c98ad0c(iVar2,0,3);
          FUN_0c98aad8(iVar2,0x18);
          FUN_0c98abcc(iVar2,2,0,0x17);
          iVar6 = unaff_r7[2];
          uVar3 = ignore_btn_cb(iVar6);
          FUN_0c98abcc(iVar2,1,0,uVar3);
          uVar3 = ignore_btn_cb(iVar6);
          FUN_0c98abcc(iVar2,0,0,uVar3);
          if (unaff_r5 == 2) {
            FUN_0c98ad0c(iVar2,0);
            *(undefined2 *)(unaff_r7 + 0xc) = 0xcf6e;
            *(undefined1 *)((int)unaff_r7 + 0x32) = 0x36;
            func_0x0c4c8cb8(iVar2,unaff_r7[0xc],0x80000);
            func_0x0c4c8500(iVar2,7,0x80000);
            FUN_0c98aad8(iVar2,0x18);
            func_0x0c4c80a0(iVar2,0);
            func_0x0c4c8ff0(iVar2,5,0);
            func_0x0c4c80e8(iVar2,100);
            func_0x0c4c83f8(iVar2,0x33,0x80000);
          }
          else {
            func_0x0c4c89c0(iVar2,0xb);
            func_0x0c4c7c60(iVar2,0xb,0);
            func_0x0c4c8160(iVar2,0);
            unaff_r7[1] = iVar2;
            iVar6 = 0;
            while( true ) {
              while( true ) {
                uVar3 = func_0x0c4c7e80(uVar10);
                func_0x0c4c8fa8(uVar3,5,0);
                func_0x0c4c8388(uVar3,3,0);
                *(undefined2 *)(unaff_r7 + 0xb) = 0x4040;
                *(undefined1 *)((int)unaff_r7 + 0x2e) = 0x40;
                func_0x0c4c8ed0(uVar3,unaff_r7[0xb],0);
                func_0x0c4c8f10(uVar3,2,0);
                if (iVar6 != 0) break;
                func_0x0c4c8238(uVar3,0x200cf03c,2);
                iVar6 = 1;
              }
              if (iVar6 != 1) break;
              func_0x0c4c8238(uVar3,0x200cf02c,2);
              iVar6 = 2;
            }
            iVar2 = unaff_r7[1];
            func_0x0c4c8238(uVar3,0x200cf01c,2);
          }
          uVar10 = func_0x0c4c81e0(uVar10,0);
          func_0x0c4c8628(uVar10,400,0x22);
          *(undefined2 *)(unaff_r7 + 0x15) = 0x2222;
          *(undefined1 *)((int)unaff_r7 + 0x56) = 0x22;
          func_0x0c4c8cb8(uVar10,unaff_r7[0x15],0);
          func_0x0c4c8770(uVar10,0);
          func_0x0c4c89c0(uVar10,0);
          func_0x0c4c7c60(uVar10,0);
          func_0x0c4c80a0(uVar10,0);
          func_0x0c4c93c0(uVar10,0);
          func_0x0c4c9188(uVar10,4,0);
          func_0x0c4c91b0(uVar10,0x10);
          uVar3 = func_0x0c4c8f30(uVar10);
          func_0x0c4c9188(uVar3,4,0xe,0);
          uVar4 = Keyboard(0x2010cee0);
          func_0x0c4c8e78(uVar3,uVar4,0);
          *(undefined2 *)(unaff_r7 + 0x14) = 0x6666;
          *(undefined1 *)((int)unaff_r7 + 0x52) = 0x66;
          func_0x0c4c8a70(uVar3,unaff_r7[0x14],0);
          func_0x0c4c8d60(uVar3,0x2cb3f80c);
          uVar3 = func_0x0c4c8f30(uVar10);
          if (unaff_r5 == 2) {
            func_0x0c4c9188(uVar3,1,0x98,0);
            uVar4 = Keyboard(0x2010cee0);
            func_0x0c4c8e78(uVar3,uVar4,0);
            *(undefined2 *)(unaff_r7 + 0x13) = 0x6666;
            *(undefined1 *)((int)unaff_r7 + 0x4e) = 0x66;
          }
          else {
            func_0x0c4c9188(uVar3,4,0x98,0);
            uVar4 = Keyboard(0x2010cee0);
            func_0x0c4c8e78(uVar3,uVar4,0);
            *(undefined2 *)(unaff_r7 + 0x13) = 0x6666;
            *(undefined1 *)((int)unaff_r7 + 0x4e) = 0x66;
          }
          func_0x0c4c8a70(uVar3,unaff_r7[0x13],0);
          func_0x0c4c9490(uVar3,0x2cb400cc);
          unaff_r10[0xc] = uVar3;
          uVar10 = func_0x0c4c8f30(uVar10);
          func_0x0c4c9188(uVar10,1,0x11b,0);
          uVar3 = Keyboard(0x2010cee0);
          func_0x0c4c8e78(uVar10,uVar3,0);
          *(undefined2 *)(unaff_r7 + 0x12) = 0x6666;
          *(undefined1 *)((int)unaff_r7 + 0x4a) = 0x66;
          func_0x0c4c8a70(uVar10,unaff_r7[0x12],0);
          func_0x0c4c8d60(uVar10,0x2cb31e8c);
          unaff_r10[0xd] = uVar10;
          unaff_r10[6] = iVar2;
          uVar10 = *(undefined4 *)(iVar9 + 0x8c);
          *(short *)(unaff_r7 + 10) = (short)uVar10;
          *(char *)((int)unaff_r7 + 0x2a) = (char)((uint)uVar10 >> 0x10);
          uVar10 = FUN_0c98e00c(iVar2,unaff_r7[10],0);
          unaff_r10[8] = uVar10;
          uVar10 = func_0x0c4c8d58(unaff_r10[5],0);
          func_0x0c4c7fa0(uVar10,unaff_r11);
          func_0x0c4c7c08(uVar10,0x10,0x14);
          unaff_r10[1] = uVar10;
          iVar9 = FUN_0c99fd64(unaff_r10[5]);
          *unaff_r7 = iVar9;
          func_0x0c4c8628(iVar9,0xf0,0x60);
          func_0x0c4c8ef0(iVar9,uVar10,0x14,5);
          iVar9 = FUN_0c99fd64(iVar9);
          unaff_r7[1] = iVar9;
          func_0x0c4c9188(iVar9,7,0,0);
          func_0x0c4c8628(iVar9,0xf0,0x200007d1);
          unaff_r4 = func_0x0c4c8f30(iVar9);
          func_0x0c4c8628(unaff_r4,0xf0,0x200007d1);
          uVar10 = Keyboard(0x2010cf28);
          func_0x0c4c8e78(unaff_r4,uVar10,0);
          func_0x0c4c9490(unaff_r4,*(undefined4 *)(iRam2010dcc0 + unaff_r5 * 0xc + 4));
          iVar9 = func_0x0c4c7ff0(unaff_r4);
          if (0xef < iVar9) {
            func_0x0c4c9188(unaff_r7[1],1,0,0);
            func_0x0c4c9188(unaff_r4,1,0,0);
            func_0x0c4c8bf8(unaff_r4,0);
          }
          *unaff_r10 = unaff_r4;
          if (unaff_r5 == 3) {
            uVar10 = FUN_0c125c54(0x2cb8c21c,0x2cb8c204,uRam200ceee0);
LAB_0c4128d0:
            uVar3 = FUN_0c99fd64(unaff_r10[5]);
            uVar4 = Keyboard(0x2010d0b4);
            FUN_0c99fdf8(uVar3,uVar4,0x2cbbd668,*(undefined4 *)(iVar7 + 0x6c));
            uVar4 = Keyboard(0x2010cf10);
            FUN_0c99fdf8(uVar3,uVar4,0x2cb417c4,uVar10);
            func_0x0c4c9188(uVar3,1,0x10,0x72);
            unaff_r10[2] = uVar3;
            uVar10 = func_0x0c4c8f30(unaff_r10[5]);
            FUN_0c3ff898(uVar10,0x2010cee0,0x66,0);
            unaff_r10[7] = uVar10;
          }
          else {
            if (unaff_r5 == 0) {
              uVar10 = FUN_0c125c54(0x2cb8c1a4,0x2cb8c18c,uRam200ceda8);
              goto LAB_0c4128d0;
            }
            if (unaff_r5 == 1) {
              uVar10 = FUN_0c125c54(0x2cb8c1cc,0x2cb8c1b8,uRam200cee10);
              goto LAB_0c4128d0;
            }
            uVar10 = FUN_0c125c54(0x2cb8c1f0,0x2cb8c1dc,uRam200ceee0);
            uVar3 = FUN_0c99fd64(unaff_r10[5]);
            uVar4 = Keyboard(0x2010d0b4);
            FUN_0c99fdf8(uVar3,uVar4,0x2cbbd668,*(undefined4 *)(iVar7 + 0x6c));
            uVar4 = Keyboard(0x2010cf10);
            FUN_0c99fdf8(uVar3,uVar4,0x2cb417c4,uVar10);
            func_0x0c4c9188(uVar3,1,0x10,0x72);
            unaff_r10[2] = uVar3;
          }
          iVar7 = FUN_0c3fb858();
          if ((iVar7 == 9) || (iVar7 = FUN_0c3fb858(), iVar7 == 0x12)) {
            uVar10 = unaff_r10[1];
            unaff_r9 = 0xffff;
            iVar7 = func_0x0c4c7ff0(uVar10);
            func_0x0c4c7c08(uVar10,0x140 - iVar7,0x14);
            *(undefined2 *)(unaff_r7 + 9) = 0xffff;
            *(undefined1 *)((int)unaff_r7 + 0x26) = 0xff;
            func_0x0c4c7b10(unaff_r10[1],unaff_r7[9],0);
            unaff_r6 = 0;
            func_0x0c4c8770(unaff_r10[1],0);
            func_0x0c4c8ef0(*unaff_r7,unaff_r10[1],0x11,0xfffffffe);
            *(undefined2 *)(unaff_r7 + 8) = 0xffff;
            *(undefined1 *)((int)unaff_r7 + 0x22) = 0xff;
            goto code_r0x0c41265c;
          }
        }
        FUN_0c4113dc(unaff_r7[2]);
      }
joined_r0x0c412896:
      unaff_r5 = unaff_r5 + 1;
      iVar7 = unaff_r8;
      iVar9 = unaff_r11;
      if (unaff_r5 == 4) goto LAB_0c412714;
    }
  }
LAB_0c412714:
  iVar7 = FUN_0c408514(unaff_r7[3]);
  if (iVar7 == 0) {
    return;
  }
  uVar10 = FUN_0c125c38(0x2cb8d5a0);
  FUN_0c408560(iVar7,_FUN_0c41279c,uVar10,0);
  func_0x0c4c83f0(iVar7,&UNK_0c4d1cb9,7,0);
  if (cRam200cee75 == '\0') {
    if (cRam200ceedd != '\0') {
      iVar9 = *(int *)(*(int *)(iRam2010dcc4 + 0xc) + 0x14);
      goto LAB_0c4127a8;
    }
  }
  else {
    iVar9 = *(int *)(*(int *)(iRam2010dcc4 + 8) + 0x14);
LAB_0c4127a8:
    if (iVar9 != 0) {
      func_0x0c4c8ef0(iVar7,iVar9,0xf,0);
      iVar9 = func_0x0c4c9578(iVar7);
      goto joined_r0x0c41280a;
    }
  }
  FUN_0c130d20(4,0x2cb8d854,0x2cb8d6ac,0x2cd1b890);
  func_0x0c4c9188(iVar7,6,0xfffffff6);
  iVar9 = func_0x0c4c9578(iVar7);
joined_r0x0c41280a:
  if (iVar9 != 0) {
    iVar9 = func_0x0c4c81d8();
    func_0x0c4c9550(iVar7,iVar9 + -1);
    return;
  }
  func_0x0c4c88b8(2,0x2cb8d8a0,0x4b,0x2cd1b840);
  return;
}


