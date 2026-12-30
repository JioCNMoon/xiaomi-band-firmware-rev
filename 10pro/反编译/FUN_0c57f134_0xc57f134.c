// FUN_0c57f134 @ 0xc57f134  (thumb)

void FUN_0c57f134(void)

{
  longlong lVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint unaff_r4;
  int unaff_r5;
  int unaff_r7;
  int unaff_r10;
  
  if (unaff_r4 < *(uint *)(unaff_r5 + 4)) {
    if (unaff_r10 == 0) {
      do {
        iVar5 = FUN_0c5fb604(unaff_r4 * 0x4a8 + *(int *)(unaff_r5 + 8));
        if (iVar5 == 0) {
          FUN_0c130d20(4,0x2cbdec30,0x2cbde740,0x2cd3af94);
        }
        unaff_r4 = unaff_r4 + 1;
      } while (unaff_r4 < *(uint *)(unaff_r5 + 4));
    }
    else {
      *(int *)(unaff_r7 + 4) = unaff_r10;
      do {
        while( true ) {
          iVar5 = FUN_0c5fb604(*(int *)(unaff_r5 + 8) + unaff_r4 * 0x4a8);
          if (iVar5 == 0) break;
LAB_0c57f26a:
          unaff_r4 = unaff_r4 + 1;
          if (*(uint *)(unaff_r5 + 4) <= unaff_r4) {
            return;
          }
        }
        iVar5 = *(int *)(unaff_r5 + 8) + unaff_r4 * 0x4a8;
        if ((iVar5 != 0) && (iVar6 = FUN_0c5fb604(iVar5), iVar6 == 0)) {
          uVar2 = FUN_0c57e634(*(undefined4 *)(unaff_r7 + 4));
          func_0x0c4c8248(uVar2,2,0);
          func_0x0c4c7b20(uVar2,1);
          func_0x0c4c93b0(uVar2,0,0,0);
          uVar3 = func_0x0c4c9448(uVar2,0,0x27);
          *(uint *)(unaff_r7 + 0x10) = uVar3;
          if ((uVar3 & 0xff) == 1) {
            func_0x0c4c93b0(uVar2,0,1,0);
          }
          uVar3 = *(int *)(iVar5 + 0xc) - *(int *)(iVar5 + 8);
          uVar7 = uVar3 - uVar3 % 0xf;
          lVar1 = (ulonglong)uVar7 * 0xeeeeeeef;
          uVar4 = Keyboard(0x2010cf34);
          Keyboard(0x2010cf34);
          __request_cb(uVar2,0,(uint)lVar1 >> 2 |
                               ((uint)(uVar3 < uVar3 % 0xf) * 0x11111111 + uVar7 * -0x11111112 +
                               (int)((ulonglong)lVar1 >> 0x20)) * 0x40000000,uVar4);
          uVar2 = func_0x0c4c8f30(uVar2);
          func_0x0c4c8bf8(uVar2,3);
          func_0x0c4c9318(uVar2,0x128,0);
          uVar4 = Keyboard(0x2010cf10);
          func_0x0c4c8e78(uVar2,uVar4,0);
          *(undefined2 *)(unaff_r7 + 0xc) = 0x6666;
          *(undefined1 *)(unaff_r7 + 0xe) = 0x66;
          func_0x0c4c8a70(uVar2,*(undefined4 *)(unaff_r7 + 0xc),0);
          func_0x0c4c8980(unaff_r7 + 0x10,0,0x80);
          FUN_0c57bbfc(unaff_r7 + 0x10,0x80,*(undefined4 *)(iVar5 + 8),0);
          func_0x0c4c9490(uVar2,unaff_r7 + 0x10);
          iVar5 = FUN_0c3fb858();
          if (iVar5 == 0x12) {
            func_0x0c4c9160(uVar2,0,0);
          }
          goto LAB_0c57f26a;
        }
        FUN_0c130d20(4,0x2cbdec30,0x2cbde740,0x2cd3af94);
        unaff_r4 = unaff_r4 + 1;
      } while (unaff_r4 < *(uint *)(unaff_r5 + 4));
    }
  }
  return;
}


