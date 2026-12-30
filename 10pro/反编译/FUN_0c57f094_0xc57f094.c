// FUN_0c57f094 @ 0xc57f094  (thumb)

void FUN_0c57f094(undefined4 param_1)

{
  longlong lVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  bool bVar12;
  uint auStack_a8 [33];
  
  iVar2 = func_0x0c4c81d8();
  if (iVar2 == 0) {
    uVar3 = FUN_0c125c38(0x2cbdebf4);
    FUN_0c566ddc(param_1,0x2cbdec08,uVar3);
    uVar3 = FUN_0c57e634();
    func_0x0c4c8420(uVar3,0x128);
    func_0x0c4c9188(uVar3,2,0,0x62);
  }
  uVar3 = func_0x0c4c86e0(param_1,0);
  iVar2 = func_0x0c4c86e0(uVar3,0xffffffff);
  uVar3 = func_0x0c4c86e0(uVar3,1);
  uVar4 = FUN_0c125c38(0x2cbdebf4);
  func_0x0c4c9490(uVar3,uVar4);
  func_0x0c4c8a30(iVar2);
  func_0x0c4c8248(iVar2,0x10,0);
  func_0x0c4c7b20(iVar2,1);
  func_0x0c4c93b0(iVar2,0,0);
  iVar5 = FUN_0c57a5fc();
  uVar8 = *(uint *)(iVar5 + 4);
  if ((int)(uVar8 - 1) < 0) {
    uVar10 = 0;
  }
  else {
    uVar10 = 0;
    iVar11 = 0;
    uVar8 = uVar8 - 1;
    do {
      while( true ) {
        iVar6 = FUN_0c5fb604(uVar8 * 0x4a8 + *(int *)(iVar5 + 8));
        if (iVar6 == 0) break;
        bVar12 = uVar8 == 0;
        uVar8 = uVar8 - 1;
        if (bVar12) goto FUN_0c57f134;
      }
      uVar10 = uVar8 & 0xff;
      iVar11 = iVar11 + 1;
      if (uVar8 == 0) {
        uVar10 = 0;
        break;
      }
      uVar8 = uVar8 - 1;
    } while (iVar11 != 3);
FUN_0c57f134:
    uVar8 = *(uint *)(iVar5 + 4);
  }
  if (uVar10 < uVar8) {
    if (iVar2 == 0) {
      do {
        iVar2 = FUN_0c5fb604(uVar10 * 0x4a8 + *(int *)(iVar5 + 8));
        if (iVar2 == 0) {
          FUN_0c130d20(4,0x2cbdec30,0x2cbde740,0x2cd3af94);
        }
        uVar10 = uVar10 + 1;
      } while (uVar10 < *(uint *)(iVar5 + 4));
    }
    else {
      do {
        while( true ) {
          iVar11 = FUN_0c5fb604(*(int *)(iVar5 + 8) + uVar10 * 0x4a8);
          if (iVar11 == 0) break;
LAB_0c57f26a:
          uVar10 = uVar10 + 1;
          if (*(uint *)(iVar5 + 4) <= uVar10) {
            return;
          }
        }
        iVar11 = *(int *)(iVar5 + 8) + uVar10 * 0x4a8;
        if ((iVar11 != 0) && (iVar6 = FUN_0c5fb604(iVar11), iVar6 == 0)) {
          uVar3 = FUN_0c57e634(iVar2);
          func_0x0c4c8248(uVar3,2,0);
          func_0x0c4c7b20(uVar3,1);
          func_0x0c4c93b0(uVar3,0,0,0);
          auStack_a8[0] = func_0x0c4c9448(uVar3,0,0x27);
          if ((auStack_a8[0] & 0xff) == 1) {
            func_0x0c4c93b0(uVar3,0,1,0);
          }
          uVar8 = *(int *)(iVar11 + 0xc) - *(int *)(iVar11 + 8);
          uVar9 = uVar8 - uVar8 % 0xf;
          lVar1 = (ulonglong)uVar9 * 0xeeeeeeef;
          uVar4 = Keyboard(0x2010cf34);
          uVar7 = Keyboard(0x2010cf34);
          __request_cb(uVar3,0,(uint)lVar1 >> 2 |
                               ((uint)(uVar8 < uVar8 % 0xf) * 0x11111111 + uVar9 * -0x11111112 +
                               (int)((ulonglong)lVar1 >> 0x20)) * 0x40000000,uVar4,uVar7);
          uVar3 = func_0x0c4c8f30(uVar3);
          func_0x0c4c8bf8(uVar3,3);
          func_0x0c4c9318(uVar3,0x128,0);
          uVar4 = Keyboard(0x2010cf10);
          func_0x0c4c8e78(uVar3,uVar4,0);
          func_0x0c4c8a70(uVar3,0x666666,0);
          func_0x0c4c8980(auStack_a8,0,0x80);
          iVar6 = (int)*(char *)(iVar11 + 0x13);
          if (iVar6 < 0) {
            iVar6 = iVar6 + 3;
          }
          FUN_0c57bbfc(auStack_a8,0x80,*(undefined4 *)(iVar11 + 8),0,*(undefined4 *)(iVar11 + 0xc),0
                       ,iVar6 >> 2,0);
          func_0x0c4c9490(uVar3,auStack_a8);
          iVar11 = FUN_0c3fb858();
          if (iVar11 == 0x12) {
            func_0x0c4c9160(uVar3,0,0);
          }
          goto LAB_0c57f26a;
        }
        FUN_0c130d20(4,0x2cbdec30,0x2cbde740,0x2cd3af94);
        uVar10 = uVar10 + 1;
      } while (uVar10 < *(uint *)(iVar5 + 4));
    }
  }
  return;
}


