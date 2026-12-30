// FUN_0c57f0d0 @ 0xc57f0d0  (thumb)

void FUN_0c57f0d0(void)

{
  longlong lVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int unaff_r7;
  int iVar9;
  int unaff_r10;
  bool bVar10;
  
  func_0x0c4c9490();
  func_0x0c4c8a30();
  func_0x0c4c8248();
  func_0x0c4c7b20();
  func_0x0c4c93b0();
  iVar2 = FUN_0c57a5fc();
  uVar6 = *(uint *)(iVar2 + 4);
  if ((int)(uVar6 - 1) < 0) {
    uVar8 = 0;
  }
  else {
    uVar8 = 0;
    iVar9 = 0;
    uVar6 = uVar6 - 1;
    do {
      while( true ) {
        iVar3 = FUN_0c5fb604(uVar6 * 0x4a8 + *(int *)(iVar2 + 8));
        if (iVar3 == 0) break;
        bVar10 = uVar6 == 0;
        uVar6 = uVar6 - 1;
        if (bVar10) goto FUN_0c57f134;
      }
      uVar8 = uVar6 & 0xff;
      iVar9 = iVar9 + 1;
      if (uVar6 == 0) {
        uVar8 = 0;
        break;
      }
      uVar6 = uVar6 - 1;
    } while (iVar9 != 3);
FUN_0c57f134:
    uVar6 = *(uint *)(iVar2 + 4);
  }
  if (uVar8 < uVar6) {
    if (unaff_r10 == 0) {
      do {
        iVar9 = FUN_0c5fb604(uVar8 * 0x4a8 + *(int *)(iVar2 + 8));
        if (iVar9 == 0) {
          FUN_0c130d20(4,0x2cbdec30,0x2cbde740,0x2cd3af94);
        }
        uVar8 = uVar8 + 1;
      } while (uVar8 < *(uint *)(iVar2 + 4));
    }
    else {
      *(int *)(unaff_r7 + 4) = unaff_r10;
      do {
        while( true ) {
          iVar9 = FUN_0c5fb604(*(int *)(iVar2 + 8) + uVar8 * 0x4a8);
          if (iVar9 == 0) break;
LAB_0c57f26a:
          uVar8 = uVar8 + 1;
          if (*(uint *)(iVar2 + 4) <= uVar8) {
            return;
          }
        }
        iVar9 = *(int *)(iVar2 + 8) + uVar8 * 0x4a8;
        if ((iVar9 != 0) && (iVar3 = FUN_0c5fb604(iVar9), iVar3 == 0)) {
          uVar4 = FUN_0c57e634(*(undefined4 *)(unaff_r7 + 4));
          func_0x0c4c8248(uVar4,2,0);
          func_0x0c4c7b20(uVar4,1);
          func_0x0c4c93b0(uVar4,0,0,0);
          uVar6 = func_0x0c4c9448(uVar4,0,0x27);
          *(uint *)(unaff_r7 + 0x10) = uVar6;
          if ((uVar6 & 0xff) == 1) {
            func_0x0c4c93b0(uVar4,0,1,0);
          }
          uVar6 = *(int *)(iVar9 + 0xc) - *(int *)(iVar9 + 8);
          uVar7 = uVar6 - uVar6 % 0xf;
          lVar1 = (ulonglong)uVar7 * 0xeeeeeeef;
          uVar5 = Keyboard(0x2010cf34);
          Keyboard(0x2010cf34);
          __request_cb(uVar4,0,(uint)lVar1 >> 2 |
                               ((uint)(uVar6 < uVar6 % 0xf) * 0x11111111 + uVar7 * -0x11111112 +
                               (int)((ulonglong)lVar1 >> 0x20)) * 0x40000000,uVar5);
          uVar4 = func_0x0c4c8f30(uVar4);
          func_0x0c4c8bf8(uVar4,3);
          func_0x0c4c9318(uVar4,0x128,0);
          uVar5 = Keyboard(0x2010cf10);
          func_0x0c4c8e78(uVar4,uVar5,0);
          *(undefined2 *)(unaff_r7 + 0xc) = 0x6666;
          *(undefined1 *)(unaff_r7 + 0xe) = 0x66;
          func_0x0c4c8a70(uVar4,*(undefined4 *)(unaff_r7 + 0xc),0);
          func_0x0c4c8980(unaff_r7 + 0x10,0,0x80);
          FUN_0c57bbfc(unaff_r7 + 0x10,0x80,*(undefined4 *)(iVar9 + 8),0);
          func_0x0c4c9490(uVar4,unaff_r7 + 0x10);
          iVar9 = FUN_0c3fb858();
          if (iVar9 == 0x12) {
            func_0x0c4c9160(uVar4,0,0);
          }
          goto LAB_0c57f26a;
        }
        FUN_0c130d20(4,0x2cbdec30,0x2cbde740,0x2cd3af94);
        uVar8 = uVar8 + 1;
      } while (uVar8 < *(uint *)(iVar2 + 4));
    }
  }
  return;
}


