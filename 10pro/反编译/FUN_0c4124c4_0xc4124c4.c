// FUN_0c4124c4 @ 0xc4124c4  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c4124c4(undefined4 param_1,undefined4 param_2)

{
  char *pcVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 uVar8;
  int unaff_r4;
  uint unaff_r5;
  undefined4 unaff_r6;
  int *unaff_r7;
  int unaff_r8;
  undefined4 *unaff_r10;
  int unaff_r11;
  
  do {
    func_0x0c4c8d60(param_1,param_2);
    unaff_r10[0xd] = unaff_r6;
    unaff_r10[6] = unaff_r4;
    uVar8 = *(undefined4 *)(unaff_r11 + -0x84);
    *(short *)(unaff_r7 + 10) = (short)uVar8;
    *(char *)((int)unaff_r7 + 0x2a) = (char)((uint)uVar8 >> 0x10);
    uVar8 = FUN_0c98e00c(unaff_r4,unaff_r7[10],0);
    unaff_r10[8] = uVar8;
    uVar8 = func_0x0c4c8d58(unaff_r10[5],0);
    func_0x0c4c7fa0(uVar8,unaff_r11);
    func_0x0c4c7c08(uVar8,0x10,0x14);
    unaff_r10[1] = uVar8;
    iVar3 = FUN_0c99fd64(unaff_r10[5]);
    *unaff_r7 = iVar3;
    func_0x0c4c8628(iVar3,0xf0,0x60);
    func_0x0c4c8ef0(iVar3,uVar8,0x14,5);
    iVar3 = FUN_0c99fd64(iVar3);
    unaff_r7[1] = iVar3;
    func_0x0c4c9188(iVar3,7,0,0);
    func_0x0c4c8628(iVar3,0xf0,0x200007d1);
    uVar8 = func_0x0c4c8f30(iVar3);
    func_0x0c4c8628(uVar8,0xf0,0x200007d1);
    uVar4 = Keyboard(0x2010cf28);
    func_0x0c4c8e78(uVar8,uVar4,0);
    func_0x0c4c9490(uVar8,*(undefined4 *)(iRam2010dcc0 + unaff_r5 * 0xc + 4));
    iVar3 = func_0x0c4c7ff0(uVar8);
    if (0xef < iVar3) {
      func_0x0c4c9188(unaff_r7[1],1,0,0);
      func_0x0c4c9188(uVar8,1,0,0);
      func_0x0c4c8bf8(uVar8,0);
    }
    *unaff_r10 = uVar8;
    if (unaff_r5 == 3) {
      uVar4 = FUN_0c125c54(0x2cb8c21c,0x2cb8c204,uRam200ceee0);
LAB_0c4128d0:
      uVar5 = FUN_0c99fd64(unaff_r10[5]);
      uVar6 = Keyboard(0x2010d0b4);
      FUN_0c99fdf8(uVar5,uVar6,0x2cbbd668,*(undefined4 *)(unaff_r8 + 4));
      uVar6 = Keyboard(0x2010cf10);
      FUN_0c99fdf8(uVar5,uVar6,0x2cb417c4,uVar4);
      func_0x0c4c9188(uVar5,1,0x10,0x72);
      unaff_r10[2] = uVar5;
      uVar4 = func_0x0c4c8f30(unaff_r10[5]);
      FUN_0c3ff898(uVar4,0x2010cee0,0x66,0);
      unaff_r10[7] = uVar4;
    }
    else {
      if (unaff_r5 == 0) {
        uVar4 = FUN_0c125c54(0x2cb8c1a4,0x2cb8c18c,uRam200ceda8);
        goto LAB_0c4128d0;
      }
      if (unaff_r5 == 1) {
        uVar4 = FUN_0c125c54(0x2cb8c1cc,0x2cb8c1b8,uRam200cee10);
        goto LAB_0c4128d0;
      }
      uVar4 = FUN_0c125c54(0x2cb8c1f0,0x2cb8c1dc,uRam200ceee0);
      uVar5 = FUN_0c99fd64(unaff_r10[5]);
      uVar6 = Keyboard(0x2010d0b4);
      FUN_0c99fdf8(uVar5,uVar6,0x2cbbd668,*(undefined4 *)(unaff_r8 + 4));
      uVar6 = Keyboard(0x2010cf10);
      FUN_0c99fdf8(uVar5,uVar6,0x2cb417c4,uVar4);
      func_0x0c4c9188(uVar5,1,0x10,0x72);
      unaff_r10[2] = uVar5;
    }
    iVar3 = FUN_0c3fb858();
    if ((iVar3 != 9) && (iVar3 = FUN_0c3fb858(), iVar3 != 0x12)) goto LAB_0c41284e;
    uVar4 = unaff_r10[1];
    iVar3 = func_0x0c4c7ff0(uVar4);
    func_0x0c4c7c08(uVar4,0x140 - iVar3,0x14);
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
    func_0x0c4c9188(uVar8,8,0,0);
    *(undefined2 *)(unaff_r7 + 6) = 0xffff;
    *(undefined1 *)((int)unaff_r7 + 0x1a) = 0xff;
    func_0x0c4c7b10(*unaff_r10,unaff_r7[6],0);
    func_0x0c4c8770(*unaff_r10,0,0);
    uVar8 = unaff_r10[2];
    iVar3 = func_0x0c4c8100(uVar8);
    func_0x0c4c9188(uVar8,1,0x140 - iVar3,0x72);
    *(undefined2 *)(unaff_r7 + 5) = 0xffff;
    *(undefined1 *)((int)unaff_r7 + 0x16) = 0xff;
    func_0x0c4c7b10(unaff_r10[2],unaff_r7[5],0);
    func_0x0c4c8770(unaff_r10[2],0,0);
    FUN_0c4113dc(unaff_r7[2]);
    iVar3 = iRam2010dcc4;
    iVar7 = unaff_r8;
joined_r0x0c412710:
    do {
      unaff_r5 = unaff_r5 + 1;
      iRam2010dcc4 = iVar3;
      if (unaff_r5 == 4) {
        iVar3 = FUN_0c408514(unaff_r7[3]);
        if (iVar3 == 0) {
          return;
        }
        uVar8 = FUN_0c125c38(0x2cb8d5a0);
        FUN_0c408560(iVar3,_FUN_0c41279c,uVar8,0);
        func_0x0c4c83f0(iVar3,&UNK_0c4d1cb9,7,0);
        if (cRam200cee75 == '\0') {
          if (cRam200ceedd != '\0') {
            iVar7 = *(int *)(*(int *)(iRam2010dcc4 + 0xc) + 0x14);
            goto LAB_0c4127a8;
          }
        }
        else {
          iVar7 = *(int *)(*(int *)(iRam2010dcc4 + 8) + 0x14);
LAB_0c4127a8:
          if (iVar7 != 0) {
            func_0x0c4c8ef0(iVar3,iVar7,0xf,0);
            iVar7 = func_0x0c4c9578(iVar3);
            goto joined_r0x0c41280a;
          }
        }
        FUN_0c130d20(4,0x2cb8d854,0x2cb8d6ac,0x2cd1b890);
        func_0x0c4c9188(iVar3,6,0xfffffff6);
        iVar7 = func_0x0c4c9578(iVar3);
joined_r0x0c41280a:
        if (iVar7 != 0) {
          iVar7 = func_0x0c4c81d8();
          func_0x0c4c9550(iVar3,iVar7 + -1);
          return;
        }
        func_0x0c4c88b8(2,0x2cb8d8a0,0x4b,0x2cd1b840);
        return;
      }
      unaff_r11 = unaff_r11 + 0x110;
      unaff_r8 = iVar7 + 0x68;
      pcVar1 = (char *)(iVar7 + 0x69);
      iVar7 = unaff_r8;
    } while (*pcVar1 == '\0');
    if (unaff_r7[3] == 0) {
      FUN_0c130d20(3,0x2cb8d6b8,0x2cb8d6ac,0x2cd1b86c);
      iVar3 = iRam2010dcc4;
      goto joined_r0x0c412710;
    }
    if (cRam2010db10 == '\0') {
      FUN_0c130d20(3,0x2cb8d808,0x2cb8d6ac,0x2cd1b86c);
      iVar3 = iRam2010dcc4;
      goto joined_r0x0c412710;
    }
    iVar2 = *(int *)(iVar3 + unaff_r5 * 4);
    unaff_r7[2] = unaff_r5 * 4;
    if (iVar2 == 0) {
      uVar8 = func_0x0c4c7a40(0x38);
      *(undefined4 *)(iVar3 + unaff_r5 * 4) = uVar8;
      iVar2 = *(int *)(iRam2010dcc4 + unaff_r5 * 4);
      if (iVar2 == 0) {
        FUN_0c130d20(3,0x2cb8d7d8,0x2cb8d6ac,0x2cd1b86c);
        iVar3 = iRam2010dcc4;
        goto joined_r0x0c412710;
      }
    }
    unaff_r7[2] = unaff_r5 & 0xff;
    func_0x0c4c9520(iVar2,0,0x38);
    unaff_r10 = *(undefined4 **)(iRam2010dcc4 + unaff_r5 * 4);
    if (unaff_r10 == (undefined4 *)0x0) {
      FUN_0c130d20(3,0x2cb8d794,0x2cb8d6ac,0x2cd1b858);
LAB_0c41284e:
      FUN_0c4113dc(unaff_r7[2]);
      iVar3 = iRam2010dcc4;
      iVar7 = unaff_r8;
      goto joined_r0x0c412710;
    }
    uVar8 = func_0x0c4c81e0(unaff_r7[3],0);
    func_0x0c4c8628(uVar8,0x148);
    *(undefined2 *)(unaff_r7 + 0x10) = 0x2222;
    *(undefined1 *)((int)unaff_r7 + 0x42) = 0x22;
    func_0x0c4c8cb8(uVar8,unaff_r7[0x10],0);
    func_0x0c4c8770(uVar8,0);
    func_0x0c4c8500(uVar8,0x18,0);
    func_0x0c4c80a0(uVar8,0);
    func_0x0c4c89c0(uVar8,0);
    func_0x0c4c7c60(uVar8,0);
    func_0x0c4c93c0(uVar8,0,0x18);
    func_0x0c4c91b0(uVar8,0x10);
    uVar4 = func_0x0c4c81e0(uVar8,0);
    Checkbox();
    func_0x0c4c8628(uVar4,0x128,1);
    *(undefined2 *)(unaff_r7 + 0xf) = 0xffff;
    *(undefined1 *)((int)unaff_r7 + 0x3e) = 0xff;
    func_0x0c4c8cb8(uVar4,unaff_r7[0xf],0);
    func_0x0c4c83f8(uVar4,0x19,0);
    func_0x0c4c9188(uVar4,2,0,0x5f);
    unaff_r10[5] = uVar8;
    uVar4 = FUN_0c99fd64(uVar8);
    func_0x0c4c8628(uVar4,0x128,0x200007d1);
    func_0x0c4c8770(uVar4,0);
    *(undefined2 *)(unaff_r7 + 0xe) = 0xffff;
    *(undefined1 *)((int)unaff_r7 + 0x3a) = 0xff;
    func_0x0c4c7b10(uVar4,unaff_r7[0xe],0);
    uVar5 = func_0x0c4c8f30(uVar4);
    uVar6 = Keyboard(0x2010ce74);
    func_0x0c4c8e78(uVar5,uVar6,0);
    iVar3 = FUN_0c3fb858();
    if ((iVar3 == 9) || (iVar3 = FUN_0c3fb858(), iVar3 == 0x12)) {
      func_0x0c4c8830(uVar5,3,0);
    }
    else {
      func_0x0c4c8830(uVar5,1,0);
    }
    *(undefined2 *)(unaff_r7 + 0xd) = 0x6666;
    *(undefined1 *)((int)unaff_r7 + 0x36) = 0x66;
    func_0x0c4c8a70(uVar5,unaff_r7[0xd],0);
    unaff_r10[3] = uVar4;
    iVar3 = FUN_0c989010(uVar8);
    iVar7 = FUN_0c989034(iVar3,0x130,0x8c,0xf);
    if (iVar7 == 0) {
      func_0x0c4c8de8(iVar3);
      unaff_r4 = FUN_0c98a9e0(uVar8);
      func_0x0c4c8628(unaff_r4,0x130,100);
      func_0x0c4c9188(unaff_r4,2,0,0);
      iVar3 = unaff_r4;
    }
    else {
      uVar4 = FUN_0c989230();
      chartDataSetsParse();
      uVar4 = func_0x0c4c81e0(uVar4,0);
      func_0x0c4c8628(uVar4,0x130,0x8c);
      chartDataSetsParse(uVar4);
      *(undefined2 *)(unaff_r7 + 0x11) = 0x2222;
      *(undefined1 *)((int)unaff_r7 + 0x46) = 0x22;
      func_0x0c4c8cb8(uVar4,unaff_r7[0x11],0);
      func_0x0c4c9188(uVar4,2,0);
      iVar7 = FUN_0c9891bc(iVar3);
      unaff_r7[1] = iVar7;
      iVar7 = func_0x0c4c86c0(uVar4);
      *unaff_r7 = iVar7;
      if (iVar7 != 0) {
        iVar7 = FUN_0c3fa714(unaff_r7[1]);
        iVar2 = *unaff_r7;
        *unaff_r7 = iVar7;
        func_0x0c4c8b70(iVar7,iVar2);
        func_0x0c4c9248(unaff_r7[1],*unaff_r7);
      }
      unaff_r4 = FUN_0c98a9e0(uVar4);
      func_0x0c4c8628(unaff_r4,0x130,100);
      func_0x0c4c9188(unaff_r4,2,0);
    }
    *(int *)(unaff_r5 * 4 + 0x2010db00) = iVar3;
    if (unaff_r5 == 2) {
      func_0x0c4c9188(iVar3,2,0,0xfa);
    }
    else {
      func_0x0c4c9188(iVar3,2,0,0x10c);
    }
    func_0x0c4c8628(unaff_r4,0x130,100);
    func_0x0c4c8500(unaff_r4,4,0x80000);
    func_0x0c4c83f8(unaff_r4,0,0x80000);
    func_0x0c4c83f8(unaff_r4,0);
    func_0x0c4c8ff0(unaff_r4,6,0);
    func_0x0c4c8ff0(unaff_r4,0,0x50000);
    func_0x0c4c8770(unaff_r4,0);
    FUN_0c98a9fc(unaff_r4,2);
    FUN_0c98ad0c(unaff_r4,0,3);
    FUN_0c98aad8(unaff_r4,0x18);
    FUN_0c98abcc(unaff_r4,2,0,0x17);
    iVar3 = unaff_r7[2];
    uVar4 = ignore_btn_cb(iVar3);
    FUN_0c98abcc(unaff_r4,1,0,uVar4);
    uVar4 = ignore_btn_cb(iVar3);
    FUN_0c98abcc(unaff_r4,0,0,uVar4);
    if (unaff_r5 == 2) {
      FUN_0c98ad0c(unaff_r4,0);
      *(undefined2 *)(unaff_r7 + 0xc) = 0xcf6e;
      *(undefined1 *)((int)unaff_r7 + 0x32) = 0x36;
      func_0x0c4c8cb8(unaff_r4,unaff_r7[0xc],0x80000);
      func_0x0c4c8500(unaff_r4,7,0x80000);
      FUN_0c98aad8(unaff_r4,0x18);
      func_0x0c4c80a0(unaff_r4,0);
      func_0x0c4c8ff0(unaff_r4,5,0);
      func_0x0c4c80e8(unaff_r4,100);
      func_0x0c4c83f8(unaff_r4,0x33,0x80000);
    }
    else {
      func_0x0c4c89c0(unaff_r4,0xb);
      func_0x0c4c7c60(unaff_r4,0xb,0);
      func_0x0c4c8160(unaff_r4,0);
      unaff_r7[1] = unaff_r4;
      iVar3 = 0;
      while( true ) {
        while( true ) {
          uVar4 = func_0x0c4c7e80(uVar8);
          func_0x0c4c8fa8(uVar4,5,0);
          func_0x0c4c8388(uVar4,3,0);
          *(undefined2 *)(unaff_r7 + 0xb) = 0x4040;
          *(undefined1 *)((int)unaff_r7 + 0x2e) = 0x40;
          func_0x0c4c8ed0(uVar4,unaff_r7[0xb],0);
          func_0x0c4c8f10(uVar4,2,0);
          if (iVar3 != 0) break;
          func_0x0c4c8238(uVar4,0x200cf03c,2);
          iVar3 = 1;
        }
        if (iVar3 != 1) break;
        func_0x0c4c8238(uVar4,0x200cf02c,2);
        iVar3 = 2;
      }
      unaff_r4 = unaff_r7[1];
      func_0x0c4c8238(uVar4,0x200cf01c,2);
    }
    uVar8 = func_0x0c4c81e0(uVar8,0);
    func_0x0c4c8628(uVar8,400,0x22);
    *(undefined2 *)(unaff_r7 + 0x15) = 0x2222;
    *(undefined1 *)((int)unaff_r7 + 0x56) = 0x22;
    func_0x0c4c8cb8(uVar8,unaff_r7[0x15],0);
    func_0x0c4c8770(uVar8,0);
    func_0x0c4c89c0(uVar8,0);
    func_0x0c4c7c60(uVar8,0);
    func_0x0c4c80a0(uVar8,0);
    func_0x0c4c93c0(uVar8,0);
    func_0x0c4c9188(uVar8,4,0);
    func_0x0c4c91b0(uVar8,0x10);
    uVar4 = func_0x0c4c8f30(uVar8);
    func_0x0c4c9188(uVar4,4,0xe,0);
    uVar5 = Keyboard(0x2010cee0);
    func_0x0c4c8e78(uVar4,uVar5,0);
    *(undefined2 *)(unaff_r7 + 0x14) = 0x6666;
    *(undefined1 *)((int)unaff_r7 + 0x52) = 0x66;
    func_0x0c4c8a70(uVar4,unaff_r7[0x14],0);
    func_0x0c4c8d60(uVar4,0x2cb3f80c);
    uVar4 = func_0x0c4c8f30(uVar8);
    if (unaff_r5 == 2) {
      func_0x0c4c9188(uVar4,1,0x98,0);
      uVar5 = Keyboard(0x2010cee0);
      func_0x0c4c8e78(uVar4,uVar5,0);
      *(undefined2 *)(unaff_r7 + 0x13) = 0x6666;
      *(undefined1 *)((int)unaff_r7 + 0x4e) = 0x66;
    }
    else {
      func_0x0c4c9188(uVar4,4,0x98,0);
      uVar5 = Keyboard(0x2010cee0);
      func_0x0c4c8e78(uVar4,uVar5,0);
      *(undefined2 *)(unaff_r7 + 0x13) = 0x6666;
      *(undefined1 *)((int)unaff_r7 + 0x4e) = 0x66;
    }
    func_0x0c4c8a70(uVar4,unaff_r7[0x13],0);
    func_0x0c4c9490(uVar4,0x2cb400cc);
    unaff_r10[0xc] = uVar4;
    param_1 = func_0x0c4c8f30(uVar8);
    func_0x0c4c9188(param_1,1,0x11b,0);
    uVar8 = Keyboard(0x2010cee0);
    func_0x0c4c8e78(param_1,uVar8,0);
    *(undefined2 *)(unaff_r7 + 0x12) = 0x6666;
    *(undefined1 *)((int)unaff_r7 + 0x4a) = 0x66;
    func_0x0c4c8a70(param_1,unaff_r7[0x12],0);
    param_2 = 0x2cb31e8c;
    unaff_r6 = param_1;
  } while( true );
}


