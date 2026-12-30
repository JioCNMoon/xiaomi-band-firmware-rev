// FUN_0c411fd8 @ 0xc411fd8  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c411fd8(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  undefined4 *puVar12;
  int iVar13;
  uint uStack_58;
  
  uVar10 = 0;
  iVar11 = 0x200ceda4;
  iVar13 = 0x2cd1b9f0;
  do {
    while (iVar6 = iRam2010dcc4, *(char *)(iVar11 + 1) == '\0') {
joined_r0x0c412896:
      iVar13 = iVar13 + 0x110;
      iVar11 = iVar11 + 0x68;
      uVar10 = uVar10 + 1;
      if (uVar10 == 4) goto LAB_0c412714;
    }
    if (param_1 == 0) {
      FUN_0c130d20(3,0x2cb8d6b8,0x2cb8d6ac,0x2cd1b86c);
    }
    else {
      if (cRam2010db10 != '\0') {
        iVar1 = *(int *)(iRam2010dcc4 + uVar10 * 4);
        if (iVar1 == 0) {
          uVar2 = func_0x0c4c7a40(0x38);
          *(undefined4 *)(iVar6 + uVar10 * 4) = uVar2;
          iVar1 = *(int *)(iRam2010dcc4 + uVar10 * 4);
          if (iVar1 == 0) {
            FUN_0c130d20(3,0x2cb8d7d8,0x2cb8d6ac,0x2cd1b86c);
            goto joined_r0x0c412896;
          }
        }
        uVar9 = uVar10 & 0xff;
        func_0x0c4c9520(iVar1,0,0x38);
        puVar12 = *(undefined4 **)(iRam2010dcc4 + uVar10 * 4);
        if (puVar12 == (undefined4 *)0x0) {
          FUN_0c130d20(3,0x2cb8d794,0x2cb8d6ac,0x2cd1b858);
        }
        else {
          uVar2 = func_0x0c4c81e0(param_1,0);
          func_0x0c4c8628(uVar2,0x148);
          func_0x0c4c8cb8(uVar2,0x222222,0);
          func_0x0c4c8770(uVar2,0);
          func_0x0c4c8500(uVar2,0x18,0);
          func_0x0c4c80a0(uVar2,0);
          func_0x0c4c89c0(uVar2,0);
          func_0x0c4c7c60(uVar2,0);
          func_0x0c4c93c0(uVar2,0,0x18);
          func_0x0c4c91b0(uVar2,0x10);
          uVar3 = func_0x0c4c81e0(uVar2,0);
          Checkbox();
          func_0x0c4c8628(uVar3,0x128,1);
          func_0x0c4c8cb8(uVar3,0xffffff,0);
          func_0x0c4c83f8(uVar3,0x19,0);
          func_0x0c4c9188(uVar3,2,0,0x5f);
          puVar12[5] = uVar2;
          uVar3 = FUN_0c99fd64(uVar2);
          func_0x0c4c8628(uVar3,0x128,0x200007d1);
          func_0x0c4c8770(uVar3,0);
          func_0x0c4c7b10(uVar3,0xffffff,0);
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
          func_0x0c4c8a70(uVar4,0x666666,0);
          puVar12[3] = uVar3;
          uVar3 = FUN_0c989010(uVar2);
          iVar6 = FUN_0c989034(uVar3,0x130,0x8c,0xf);
          if (iVar6 == 0) {
            func_0x0c4c8de8(uVar3);
            uVar4 = FUN_0c98a9e0(uVar2);
            func_0x0c4c8628(uVar4,0x130,100);
            func_0x0c4c9188(uVar4,2,0,0);
            uVar3 = uVar4;
          }
          else {
            uVar4 = FUN_0c989230();
            chartDataSetsParse();
            uVar4 = func_0x0c4c81e0(uVar4,0);
            func_0x0c4c8628(uVar4,0x130,0x8c);
            chartDataSetsParse(uVar4);
            func_0x0c4c8cb8(uVar4,0x222222,0);
            func_0x0c4c9188(uVar4,2,0);
            uVar5 = FUN_0c9891bc(uVar3);
            iVar6 = func_0x0c4c86c0(uVar4);
            if (iVar6 != 0) {
              uVar7 = FUN_0c3fa714(uVar5);
              func_0x0c4c8b70(uVar7,iVar6);
              func_0x0c4c9248(uVar5,uVar7);
            }
            uVar4 = FUN_0c98a9e0(uVar4);
            func_0x0c4c8628(uVar4,0x130,100);
            func_0x0c4c9188(uVar4,2,0);
          }
          *(undefined4 *)(uVar10 * 4 + 0x2010db00) = uVar3;
          if (uVar10 == 2) {
            func_0x0c4c9188(uVar3,2,0,0xfa);
          }
          else {
            func_0x0c4c9188(uVar3,2,0,0x10c);
          }
          func_0x0c4c8628(uVar4,0x130,100);
          func_0x0c4c8500(uVar4,4,0x80000);
          func_0x0c4c83f8(uVar4,0,0x80000);
          func_0x0c4c83f8(uVar4,0);
          func_0x0c4c8ff0(uVar4,6,0);
          func_0x0c4c8ff0(uVar4,0,0x50000);
          func_0x0c4c8770(uVar4,0);
          FUN_0c98a9fc(uVar4,2);
          FUN_0c98ad0c(uVar4,0,3);
          FUN_0c98aad8(uVar4,0x18);
          FUN_0c98abcc(uVar4,2,0,0x17);
          uVar3 = ignore_btn_cb(uVar9);
          FUN_0c98abcc(uVar4,1,0,uVar3);
          uVar3 = ignore_btn_cb(uVar9);
          FUN_0c98abcc(uVar4,0,0,uVar3);
          if (uVar10 == 2) {
            FUN_0c98ad0c(uVar4,0);
            func_0x0c4c8cb8(uVar4,0x36cf6e,0x80000);
            func_0x0c4c8500(uVar4,7,0x80000);
            FUN_0c98aad8(uVar4,0x18);
            func_0x0c4c80a0(uVar4,0);
            func_0x0c4c8ff0(uVar4,5,0);
            func_0x0c4c80e8(uVar4,100);
            func_0x0c4c83f8(uVar4,0x33,0x80000);
          }
          else {
            func_0x0c4c89c0(uVar4,0xb);
            func_0x0c4c7c60(uVar4,0xb,0);
            func_0x0c4c8160(uVar4,0);
            iVar6 = 0;
            while( true ) {
              while( true ) {
                uVar3 = func_0x0c4c7e80(uVar2);
                func_0x0c4c8fa8(uVar3,5,0);
                func_0x0c4c8388(uVar3,3,0);
                func_0x0c4c8ed0(uVar3,0x404040,0);
                func_0x0c4c8f10(uVar3,2,0);
                if (iVar6 != 0) break;
                func_0x0c4c8238(uVar3,0x200cf03c,2);
                iVar6 = 1;
              }
              if (iVar6 != 1) break;
              func_0x0c4c8238(uVar3,0x200cf02c,2);
              iVar6 = 2;
            }
            func_0x0c4c8238(uVar3,0x200cf01c,2);
          }
          uVar2 = func_0x0c4c81e0(uVar2,0);
          func_0x0c4c8628(uVar2,400,0x22);
          func_0x0c4c8cb8(uVar2,0x222222,0);
          func_0x0c4c8770(uVar2,0);
          func_0x0c4c89c0(uVar2,0);
          func_0x0c4c7c60(uVar2,0);
          func_0x0c4c80a0(uVar2,0);
          func_0x0c4c93c0(uVar2,0);
          func_0x0c4c9188(uVar2,4,0);
          func_0x0c4c91b0(uVar2,0x10);
          uVar3 = func_0x0c4c8f30(uVar2);
          func_0x0c4c9188(uVar3,4,0xe,0);
          uVar5 = Keyboard(0x2010cee0);
          func_0x0c4c8e78(uVar3,uVar5,0);
          func_0x0c4c8a70(uVar3,0x666666,0);
          func_0x0c4c8d60(uVar3,0x2cb3f80c);
          uVar3 = func_0x0c4c8f30(uVar2);
          if (uVar10 == 2) {
            func_0x0c4c9188(uVar3,1,0x98,0);
            uVar5 = Keyboard(0x2010cee0);
            func_0x0c4c8e78(uVar3,uVar5,0);
          }
          else {
            func_0x0c4c9188(uVar3,4,0x98,0);
            uVar5 = Keyboard(0x2010cee0);
            func_0x0c4c8e78(uVar3,uVar5,0);
          }
          func_0x0c4c8a70(uVar3,0x666666,0);
          func_0x0c4c9490(uVar3,0x2cb400cc);
          puVar12[0xc] = uVar3;
          uVar2 = func_0x0c4c8f30(uVar2);
          func_0x0c4c9188(uVar2,1,0x11b,0);
          uVar3 = Keyboard(0x2010cee0);
          func_0x0c4c8e78(uVar2,uVar3,0);
          func_0x0c4c8a70(uVar2,0x666666,0);
          func_0x0c4c8d60(uVar2,0x2cb31e8c);
          puVar12[0xd] = uVar2;
          puVar12[6] = uVar4;
          uStack_58 = *(uint *)(iVar13 + -0x84) & 0xffffff;
          uVar2 = FUN_0c98e00c(uVar4,uStack_58,0);
          puVar12[8] = uVar2;
          uVar2 = func_0x0c4c8d58(puVar12[5],0);
          func_0x0c4c7fa0(uVar2,iVar13);
          func_0x0c4c7c08(uVar2,0x10,0x14);
          puVar12[1] = uVar2;
          uVar3 = FUN_0c99fd64(puVar12[5]);
          func_0x0c4c8628(uVar3,0xf0,0x60);
          func_0x0c4c8ef0(uVar3,uVar2,0x14,5,0);
          uVar2 = FUN_0c99fd64(uVar3);
          func_0x0c4c9188(uVar2,7,0,0);
          func_0x0c4c8628(uVar2,0xf0,0x200007d1);
          uVar4 = func_0x0c4c8f30(uVar2);
          func_0x0c4c8628(uVar4,0xf0,0x200007d1);
          uVar5 = Keyboard(0x2010cf28);
          func_0x0c4c8e78(uVar4,uVar5,0);
          func_0x0c4c9490(uVar4,*(undefined4 *)(iRam2010dcc0 + uVar10 * 0xc + 4));
          iVar6 = func_0x0c4c7ff0(uVar4);
          if (0xef < iVar6) {
            func_0x0c4c9188(uVar2,1,0,0);
            func_0x0c4c9188(uVar4,1,0,0);
            func_0x0c4c8bf8(uVar4,0);
          }
          *puVar12 = uVar4;
          if (uVar10 == 3) {
            uVar5 = FUN_0c125c54(0x2cb8c21c,0x2cb8c204,uRam200ceee0);
LAB_0c4128d0:
            uVar7 = FUN_0c99fd64(puVar12[5]);
            uVar8 = Keyboard(0x2010d0b4);
            FUN_0c99fdf8(uVar7,uVar8,0x2cbbd668,*(undefined4 *)(iVar11 + 4));
            uVar8 = Keyboard(0x2010cf10);
            FUN_0c99fdf8(uVar7,uVar8,0x2cb417c4,uVar5);
            func_0x0c4c9188(uVar7,1,0x10,0x72);
            puVar12[2] = uVar7;
            uVar5 = func_0x0c4c8f30(puVar12[5]);
            FUN_0c3ff898(uVar5,0x2010cee0,0x66,0);
            puVar12[7] = uVar5;
          }
          else {
            if (uVar10 == 0) {
              uVar5 = FUN_0c125c54(0x2cb8c1a4,0x2cb8c18c,uRam200ceda8);
              goto LAB_0c4128d0;
            }
            if (uVar10 == 1) {
              uVar5 = FUN_0c125c54(0x2cb8c1cc,0x2cb8c1b8,uRam200cee10);
              goto LAB_0c4128d0;
            }
            uVar5 = FUN_0c125c54(0x2cb8c1f0,0x2cb8c1dc,uRam200ceee0);
            uVar7 = FUN_0c99fd64(puVar12[5]);
            uVar8 = Keyboard(0x2010d0b4);
            FUN_0c99fdf8(uVar7,uVar8,0x2cbbd668,*(undefined4 *)(iVar11 + 4));
            uVar8 = Keyboard(0x2010cf10);
            FUN_0c99fdf8(uVar7,uVar8,0x2cb417c4,uVar5);
            func_0x0c4c9188(uVar7,1,0x10,0x72);
            puVar12[2] = uVar7;
          }
          iVar6 = FUN_0c3fb858();
          if ((iVar6 == 9) || (iVar6 = FUN_0c3fb858(), iVar6 == 0x12)) {
            uVar5 = puVar12[1];
            iVar6 = func_0x0c4c7ff0(uVar5);
            func_0x0c4c7c08(uVar5,0x140 - iVar6,0x14);
            func_0x0c4c7b10(puVar12[1],0xffffff,0);
            func_0x0c4c8770(puVar12[1],0);
            func_0x0c4c8ef0(uVar3,puVar12[1],0x11,0xfffffffe,0);
            func_0x0c4c7b10(uVar3,0xffffff,0);
            func_0x0c4c8770(uVar3,0,0);
            func_0x0c4c9188(uVar2,8,0,0);
            func_0x0c4c7b10(uVar2,0xffffff,0);
            func_0x0c4c8770(uVar2,0,0);
            func_0x0c4c9188(uVar4,8,0,0);
            func_0x0c4c7b10(*puVar12,0xffffff,0);
            func_0x0c4c8770(*puVar12,0,0);
            uVar2 = puVar12[2];
            iVar6 = func_0x0c4c8100(uVar2);
            func_0x0c4c9188(uVar2,1,0x140 - iVar6,0x72);
            func_0x0c4c7b10(puVar12[2],0xffffff,0);
            func_0x0c4c8770(puVar12[2],0,0);
            FUN_0c4113dc(uVar9);
            goto joined_r0x0c412896;
          }
        }
        FUN_0c4113dc(uVar9);
        goto joined_r0x0c412896;
      }
      FUN_0c130d20(3,0x2cb8d808,0x2cb8d6ac,0x2cd1b86c);
    }
    iVar13 = iVar13 + 0x110;
    iVar11 = iVar11 + 0x68;
    uVar10 = uVar10 + 1;
  } while (uVar10 != 4);
LAB_0c412714:
  iVar11 = FUN_0c408514(param_1);
  if (iVar11 == 0) {
    return;
  }
  uVar2 = FUN_0c125c38(0x2cb8d5a0);
  FUN_0c408560(iVar11,_FUN_0c41279c,uVar2,0,0,0,0);
  func_0x0c4c83f0(iVar11,&UNK_0c4d1cb9,7,0);
  if (cRam200cee75 == '\0') {
    if (cRam200ceedd != '\0') {
      iVar13 = *(int *)(*(int *)(iRam2010dcc4 + 0xc) + 0x14);
      goto LAB_0c4127a8;
    }
  }
  else {
    iVar13 = *(int *)(*(int *)(iRam2010dcc4 + 8) + 0x14);
LAB_0c4127a8:
    if (iVar13 != 0) {
      func_0x0c4c8ef0(iVar11,iVar13,0xf,0,10);
      iVar13 = func_0x0c4c9578(iVar11);
      goto joined_r0x0c41280a;
    }
  }
  FUN_0c130d20(4,0x2cb8d854,0x2cb8d6ac,0x2cd1b890);
  func_0x0c4c9188(iVar11,6,0xfffffff6);
  iVar13 = func_0x0c4c9578(iVar11);
joined_r0x0c41280a:
  if (iVar13 != 0) {
    iVar13 = func_0x0c4c81d8();
    func_0x0c4c9550(iVar11,iVar13 + -1);
    return;
  }
  func_0x0c4c88b8(2,0x2cb8d8a0,0x4b,0x2cd1b840,0x2cb349dc);
  return;
}


