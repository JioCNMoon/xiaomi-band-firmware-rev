// FUN_0c4124f8 @ 0xc4124f8  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c4124f8(undefined4 param_1,int param_2)

{
  char *pcVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int iVar9;
  undefined4 unaff_r4;
  uint unaff_r5;
  int *unaff_r7;
  int unaff_r8;
  undefined4 *unaff_r10;
  int unaff_r11;
  
  do {
    func_0x0c4c7fa0(param_1,param_2);
    func_0x0c4c7c08(unaff_r4,0x10,0x14);
    unaff_r10[1] = unaff_r4;
    iVar4 = FUN_0c99fd64(unaff_r10[5]);
    *unaff_r7 = iVar4;
    func_0x0c4c8628(iVar4,0xf0,0x60);
    func_0x0c4c8ef0(iVar4,unaff_r4,0x14,5);
    iVar4 = FUN_0c99fd64(iVar4);
    unaff_r7[1] = iVar4;
    func_0x0c4c9188(iVar4,7,0,0);
    func_0x0c4c8628(iVar4,0xf0,0x200007d1);
    uVar5 = func_0x0c4c8f30(iVar4);
    func_0x0c4c8628(uVar5,0xf0,0x200007d1);
    uVar6 = Keyboard(0x2010cf28);
    func_0x0c4c8e78(uVar5,uVar6,0);
    func_0x0c4c9490(uVar5,*(undefined4 *)(iRam2010dcc0 + unaff_r5 * 0xc + 4));
    iVar4 = func_0x0c4c7ff0(uVar5);
    if (0xef < iVar4) {
      func_0x0c4c9188(unaff_r7[1],1,0,0);
      func_0x0c4c9188(uVar5,1,0,0);
      func_0x0c4c8bf8(uVar5,0);
    }
    *unaff_r10 = uVar5;
    if (unaff_r5 == 3) {
      uVar6 = FUN_0c125c54(0x2cb8c21c,0x2cb8c204,uRam200ceee0);
LAB_0c4128d0:
      uVar7 = FUN_0c99fd64(unaff_r10[5]);
      uVar8 = Keyboard(0x2010d0b4);
      FUN_0c99fdf8(uVar7,uVar8,0x2cbbd668,*(undefined4 *)(unaff_r8 + 4));
      uVar8 = Keyboard(0x2010cf10);
      FUN_0c99fdf8(uVar7,uVar8,0x2cb417c4,uVar6);
      func_0x0c4c9188(uVar7,1,0x10,0x72);
      unaff_r10[2] = uVar7;
      uVar6 = func_0x0c4c8f30(unaff_r10[5]);
      FUN_0c3ff898(uVar6,0x2010cee0,0x66,0);
      unaff_r10[7] = uVar6;
    }
    else {
      if (unaff_r5 == 0) {
        uVar6 = FUN_0c125c54(0x2cb8c1a4,0x2cb8c18c,uRam200ceda8);
        goto LAB_0c4128d0;
      }
      if (unaff_r5 == 1) {
        uVar6 = FUN_0c125c54(0x2cb8c1cc,0x2cb8c1b8,uRam200cee10);
        goto LAB_0c4128d0;
      }
      uVar6 = FUN_0c125c54(0x2cb8c1f0,0x2cb8c1dc,uRam200ceee0);
      uVar7 = FUN_0c99fd64(unaff_r10[5]);
      uVar8 = Keyboard(0x2010d0b4);
      FUN_0c99fdf8(uVar7,uVar8,0x2cbbd668,*(undefined4 *)(unaff_r8 + 4));
      uVar8 = Keyboard(0x2010cf10);
      FUN_0c99fdf8(uVar7,uVar8,0x2cb417c4,uVar6);
      func_0x0c4c9188(uVar7,1,0x10,0x72);
      unaff_r10[2] = uVar7;
    }
    iVar4 = FUN_0c3fb858();
    if ((iVar4 != 9) && (iVar4 = FUN_0c3fb858(), param_2 = unaff_r11, iVar4 != 0x12))
    goto LAB_0c41284e;
    uVar6 = unaff_r10[1];
    iVar4 = func_0x0c4c7ff0(uVar6);
    func_0x0c4c7c08(uVar6,0x140 - iVar4,0x14);
    *(undefined2 *)(unaff_r7 + 9) = 0xffff;
    *(undefined1 *)((int)unaff_r7 + 0x26) = 0xff;
    func_0x0c4c7b10(unaff_r10[1],unaff_r7[9],0);
    func_0x0c4c8770(unaff_r10[1],0);
    func_0x0c4c8ef0(*unaff_r7,unaff_r10[1],0x11,0xfffffffe);
    *(undefined2 *)(unaff_r7 + 8) = 0xffff;
    *(undefined1 *)((int)unaff_r7 + 0x22) = 0xff;
    func_0x0c4c7b10(*unaff_r7,unaff_r7[8],0);
    func_0x0c4c8770(*unaff_r7,0,0);
    func_0x0c4c9188(unaff_r7[1],8,0,0);
    *(undefined2 *)(unaff_r7 + 7) = 0xffff;
    *(undefined1 *)((int)unaff_r7 + 0x1e) = 0xff;
    func_0x0c4c7b10(unaff_r7[1],unaff_r7[7],0);
    func_0x0c4c8770(unaff_r7[1],0,0);
    func_0x0c4c9188(uVar5,8,0,0);
    *(undefined2 *)(unaff_r7 + 6) = 0xffff;
    *(undefined1 *)((int)unaff_r7 + 0x1a) = 0xff;
    func_0x0c4c7b10(*unaff_r10,unaff_r7[6],0);
    func_0x0c4c8770(*unaff_r10,0,0);
    uVar5 = unaff_r10[2];
    iVar4 = func_0x0c4c8100(uVar5);
    func_0x0c4c9188(uVar5,1,0x140 - iVar4,0x72);
    *(undefined2 *)(unaff_r7 + 5) = 0xffff;
    *(undefined1 *)((int)unaff_r7 + 0x16) = 0xff;
    func_0x0c4c7b10(unaff_r10[2],unaff_r7[5],0);
    func_0x0c4c8770(unaff_r10[2],0,0);
    FUN_0c4113dc(unaff_r7[2]);
    iVar4 = iRam2010dcc4;
    iVar9 = unaff_r8;
joined_r0x0c412710:
    do {
      iVar2 = unaff_r11;
      unaff_r5 = unaff_r5 + 1;
      iRam2010dcc4 = iVar4;
      if (unaff_r5 == 4) {
        iVar4 = FUN_0c408514(unaff_r7[3]);
        if (iVar4 == 0) {
          return;
        }
        uVar5 = FUN_0c125c38(0x2cb8d5a0);
        FUN_0c408560(iVar4,_FUN_0c41279c,uVar5,0);
        func_0x0c4c83f0(iVar4,&UNK_0c4d1cb9,7,0);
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
            func_0x0c4c8ef0(iVar4,iVar9,0xf,0);
            iVar9 = func_0x0c4c9578(iVar4);
            goto joined_r0x0c41280a;
          }
        }
        FUN_0c130d20(4,0x2cb8d854,0x2cb8d6ac,0x2cd1b890);
        func_0x0c4c9188(iVar4,6,0xfffffff6);
        iVar9 = func_0x0c4c9578(iVar4);
joined_r0x0c41280a:
        if (iVar9 != 0) {
          iVar9 = func_0x0c4c81d8();
          func_0x0c4c9550(iVar4,iVar9 + -1);
          return;
        }
        func_0x0c4c88b8(2,0x2cb8d8a0,0x4b,0x2cd1b840);
        return;
      }
      param_2 = iVar2 + 0x110;
      unaff_r8 = iVar9 + 0x68;
      pcVar1 = (char *)(iVar9 + 0x69);
      iVar9 = unaff_r8;
      unaff_r11 = param_2;
    } while (*pcVar1 == '\0');
    if (unaff_r7[3] == 0) {
      FUN_0c130d20(3,0x2cb8d6b8,0x2cb8d6ac,0x2cd1b86c);
      iVar4 = iRam2010dcc4;
      goto joined_r0x0c412710;
    }
    if (cRam2010db10 == '\0') {
      FUN_0c130d20(3,0x2cb8d808,0x2cb8d6ac,0x2cd1b86c);
      iVar4 = iRam2010dcc4;
      goto joined_r0x0c412710;
    }
    iVar3 = *(int *)(iVar4 + unaff_r5 * 4);
    unaff_r7[2] = unaff_r5 * 4;
    if (iVar3 == 0) {
      uVar5 = func_0x0c4c7a40(0x38);
      *(undefined4 *)(iVar4 + unaff_r5 * 4) = uVar5;
      iVar3 = *(int *)(iRam2010dcc4 + unaff_r5 * 4);
      if (iVar3 == 0) {
        FUN_0c130d20(3,0x2cb8d7d8,0x2cb8d6ac,0x2cd1b86c);
        iVar4 = iRam2010dcc4;
        goto joined_r0x0c412710;
      }
    }
    unaff_r7[2] = unaff_r5 & 0xff;
    func_0x0c4c9520(iVar3,0,0x38);
    unaff_r10 = *(undefined4 **)(iRam2010dcc4 + unaff_r5 * 4);
    if (unaff_r10 == (undefined4 *)0x0) {
      FUN_0c130d20(3,0x2cb8d794,0x2cb8d6ac,0x2cd1b858);
LAB_0c41284e:
      FUN_0c4113dc(unaff_r7[2]);
      iVar4 = iRam2010dcc4;
      iVar9 = unaff_r8;
      unaff_r11 = param_2;
      goto joined_r0x0c412710;
    }
    uVar5 = func_0x0c4c81e0(unaff_r7[3],0);
    func_0x0c4c8628(uVar5,0x148);
    *(undefined2 *)(unaff_r7 + 0x10) = 0x2222;
    *(undefined1 *)((int)unaff_r7 + 0x42) = 0x22;
    func_0x0c4c8cb8(uVar5,unaff_r7[0x10],0);
    func_0x0c4c8770(uVar5,0);
    func_0x0c4c8500(uVar5,0x18,0);
    func_0x0c4c80a0(uVar5,0);
    func_0x0c4c89c0(uVar5,0);
    func_0x0c4c7c60(uVar5,0);
    func_0x0c4c93c0(uVar5,0,0x18);
    func_0x0c4c91b0(uVar5,0x10);
    uVar6 = func_0x0c4c81e0(uVar5,0);
    Checkbox();
    func_0x0c4c8628(uVar6,0x128,1);
    *(undefined2 *)(unaff_r7 + 0xf) = 0xffff;
    *(undefined1 *)((int)unaff_r7 + 0x3e) = 0xff;
    func_0x0c4c8cb8(uVar6,unaff_r7[0xf],0);
    func_0x0c4c83f8(uVar6,0x19,0);
    func_0x0c4c9188(uVar6,2,0,0x5f);
    unaff_r10[5] = uVar5;
    uVar6 = FUN_0c99fd64(uVar5);
    func_0x0c4c8628(uVar6,0x128,0x200007d1);
    func_0x0c4c8770(uVar6,0);
    *(undefined2 *)(unaff_r7 + 0xe) = 0xffff;
    *(undefined1 *)((int)unaff_r7 + 0x3a) = 0xff;
    func_0x0c4c7b10(uVar6,unaff_r7[0xe],0);
    uVar7 = func_0x0c4c8f30(uVar6);
    uVar8 = Keyboard(0x2010ce74);
    func_0x0c4c8e78(uVar7,uVar8,0);
    iVar4 = FUN_0c3fb858();
    if ((iVar4 == 9) || (iVar4 = FUN_0c3fb858(), iVar4 == 0x12)) {
      func_0x0c4c8830(uVar7,3,0);
    }
    else {
      func_0x0c4c8830(uVar7,1,0);
    }
    *(undefined2 *)(unaff_r7 + 0xd) = 0x6666;
    *(undefined1 *)((int)unaff_r7 + 0x36) = 0x66;
    func_0x0c4c8a70(uVar7,unaff_r7[0xd],0);
    unaff_r10[3] = uVar6;
    iVar4 = FUN_0c989010(uVar5);
    iVar9 = FUN_0c989034(iVar4,0x130,0x8c,0xf);
    if (iVar9 == 0) {
      func_0x0c4c8de8(iVar4);
      iVar9 = FUN_0c98a9e0(uVar5);
      func_0x0c4c8628(iVar9,0x130,100);
      func_0x0c4c9188(iVar9,2,0,0);
      iVar4 = iVar9;
    }
    else {
      uVar6 = FUN_0c989230();
      chartDataSetsParse();
      uVar6 = func_0x0c4c81e0(uVar6,0);
      func_0x0c4c8628(uVar6,0x130,0x8c);
      chartDataSetsParse(uVar6);
      *(undefined2 *)(unaff_r7 + 0x11) = 0x2222;
      *(undefined1 *)((int)unaff_r7 + 0x46) = 0x22;
      func_0x0c4c8cb8(uVar6,unaff_r7[0x11],0);
      func_0x0c4c9188(uVar6,2,0);
      iVar9 = FUN_0c9891bc(iVar4);
      unaff_r7[1] = iVar9;
      iVar9 = func_0x0c4c86c0(uVar6);
      *unaff_r7 = iVar9;
      if (iVar9 != 0) {
        iVar9 = FUN_0c3fa714(unaff_r7[1]);
        iVar3 = *unaff_r7;
        *unaff_r7 = iVar9;
        func_0x0c4c8b70(iVar9,iVar3);
        func_0x0c4c9248(unaff_r7[1],*unaff_r7);
      }
      iVar9 = FUN_0c98a9e0(uVar6);
      func_0x0c4c8628(iVar9,0x130,100);
      func_0x0c4c9188(iVar9,2,0);
    }
    *(int *)(unaff_r5 * 4 + 0x2010db00) = iVar4;
    if (unaff_r5 == 2) {
      func_0x0c4c9188(iVar4,2,0,0xfa);
    }
    else {
      func_0x0c4c9188(iVar4,2,0,0x10c);
    }
    func_0x0c4c8628(iVar9,0x130,100);
    func_0x0c4c8500(iVar9,4,0x80000);
    func_0x0c4c83f8(iVar9,0,0x80000);
    func_0x0c4c83f8(iVar9,0);
    func_0x0c4c8ff0(iVar9,6,0);
    func_0x0c4c8ff0(iVar9,0,0x50000);
    func_0x0c4c8770(iVar9,0);
    FUN_0c98a9fc(iVar9,2);
    FUN_0c98ad0c(iVar9,0,3);
    FUN_0c98aad8(iVar9,0x18);
    FUN_0c98abcc(iVar9,2,0,0x17);
    iVar4 = unaff_r7[2];
    uVar6 = ignore_btn_cb(iVar4);
    FUN_0c98abcc(iVar9,1,0,uVar6);
    uVar6 = ignore_btn_cb(iVar4);
    FUN_0c98abcc(iVar9,0,0,uVar6);
    if (unaff_r5 == 2) {
      FUN_0c98ad0c(iVar9,0);
      *(undefined2 *)(unaff_r7 + 0xc) = 0xcf6e;
      *(undefined1 *)((int)unaff_r7 + 0x32) = 0x36;
      func_0x0c4c8cb8(iVar9,unaff_r7[0xc],0x80000);
      func_0x0c4c8500(iVar9,7,0x80000);
      FUN_0c98aad8(iVar9,0x18);
      func_0x0c4c80a0(iVar9,0);
      func_0x0c4c8ff0(iVar9,5,0);
      func_0x0c4c80e8(iVar9,100);
      func_0x0c4c83f8(iVar9,0x33,0x80000);
    }
    else {
      func_0x0c4c89c0(iVar9,0xb);
      func_0x0c4c7c60(iVar9,0xb,0);
      func_0x0c4c8160(iVar9,0);
      unaff_r7[1] = iVar9;
      iVar4 = 0;
      while( true ) {
        while( true ) {
          uVar6 = func_0x0c4c7e80(uVar5);
          func_0x0c4c8fa8(uVar6,5,0);
          func_0x0c4c8388(uVar6,3,0);
          *(undefined2 *)(unaff_r7 + 0xb) = 0x4040;
          *(undefined1 *)((int)unaff_r7 + 0x2e) = 0x40;
          func_0x0c4c8ed0(uVar6,unaff_r7[0xb],0);
          func_0x0c4c8f10(uVar6,2,0);
          if (iVar4 != 0) break;
          func_0x0c4c8238(uVar6,0x200cf03c,2);
          iVar4 = 1;
        }
        if (iVar4 != 1) break;
        func_0x0c4c8238(uVar6,0x200cf02c,2);
        iVar4 = 2;
      }
      iVar9 = unaff_r7[1];
      func_0x0c4c8238(uVar6,0x200cf01c,2);
    }
    uVar5 = func_0x0c4c81e0(uVar5,0);
    func_0x0c4c8628(uVar5,400,0x22);
    *(undefined2 *)(unaff_r7 + 0x15) = 0x2222;
    *(undefined1 *)((int)unaff_r7 + 0x56) = 0x22;
    func_0x0c4c8cb8(uVar5,unaff_r7[0x15],0);
    func_0x0c4c8770(uVar5,0);
    func_0x0c4c89c0(uVar5,0);
    func_0x0c4c7c60(uVar5,0);
    func_0x0c4c80a0(uVar5,0);
    func_0x0c4c93c0(uVar5,0);
    func_0x0c4c9188(uVar5,4,0);
    func_0x0c4c91b0(uVar5,0x10);
    uVar6 = func_0x0c4c8f30(uVar5);
    func_0x0c4c9188(uVar6,4,0xe,0);
    uVar7 = Keyboard(0x2010cee0);
    func_0x0c4c8e78(uVar6,uVar7,0);
    *(undefined2 *)(unaff_r7 + 0x14) = 0x6666;
    *(undefined1 *)((int)unaff_r7 + 0x52) = 0x66;
    func_0x0c4c8a70(uVar6,unaff_r7[0x14],0);
    func_0x0c4c8d60(uVar6,0x2cb3f80c);
    uVar6 = func_0x0c4c8f30(uVar5);
    if (unaff_r5 == 2) {
      func_0x0c4c9188(uVar6,1,0x98,0);
      uVar7 = Keyboard(0x2010cee0);
      func_0x0c4c8e78(uVar6,uVar7,0);
      *(undefined2 *)(unaff_r7 + 0x13) = 0x6666;
      *(undefined1 *)((int)unaff_r7 + 0x4e) = 0x66;
    }
    else {
      func_0x0c4c9188(uVar6,4,0x98,0);
      uVar7 = Keyboard(0x2010cee0);
      func_0x0c4c8e78(uVar6,uVar7,0);
      *(undefined2 *)(unaff_r7 + 0x13) = 0x6666;
      *(undefined1 *)((int)unaff_r7 + 0x4e) = 0x66;
    }
    func_0x0c4c8a70(uVar6,unaff_r7[0x13],0);
    func_0x0c4c9490(uVar6,0x2cb400cc);
    unaff_r10[0xc] = uVar6;
    uVar5 = func_0x0c4c8f30(uVar5);
    func_0x0c4c9188(uVar5,1,0x11b,0);
    uVar6 = Keyboard(0x2010cee0);
    func_0x0c4c8e78(uVar5,uVar6,0);
    *(undefined2 *)(unaff_r7 + 0x12) = 0x6666;
    *(undefined1 *)((int)unaff_r7 + 0x4a) = 0x66;
    func_0x0c4c8a70(uVar5,unaff_r7[0x12],0);
    func_0x0c4c8d60(uVar5,0x2cb31e8c);
    unaff_r10[0xd] = uVar5;
    unaff_r10[6] = iVar9;
    uVar5 = *(undefined4 *)(iVar2 + 0x8c);
    *(short *)(unaff_r7 + 10) = (short)uVar5;
    *(char *)((int)unaff_r7 + 0x2a) = (char)((uint)uVar5 >> 0x10);
    uVar5 = FUN_0c98e00c(iVar9,unaff_r7[10],0);
    unaff_r10[8] = uVar5;
    param_1 = func_0x0c4c8d58(unaff_r10[5],0);
    unaff_r4 = param_1;
  } while( true );
}


