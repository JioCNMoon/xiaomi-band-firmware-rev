// FUN_0c334afa @ 0xc334afa  (thumb)

/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x0c334b80 */
/* WARNING: Restarted to delay deadcode elimination for space: register */

undefined4 FUN_0c334afa(int param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  uint uVar9;
  int iVar10;
  undefined8 in_d0;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  uint uStack_3c;
  uint uStack_38;
  int iStack_34;
  
  uStack_3c = param_4;
  if (param_1 == 2) {
    uVar7 = 0x2cb6368c;
    iVar1 = FUN_0c3264a0(0x2cb6368c,1);
    uVar8 = 0x48;
  }
  else {
    uVar7 = 0x2cb636ac;
    if (param_1 == 3) {
      uVar8 = 0x48;
    }
    else {
      uVar7 = 0x2cb6366c;
      uVar8 = 0;
    }
    iVar1 = FUN_0c3264a0(uVar7,1);
  }
  if (iVar1 == 0) {
    FUN_0c130d20(3,0x2cb636cc,0x2cb7af00,uVar7);
    AlgoSnap(0);
  }
  else {
    iVar2 = AlgoActigraphy(iVar1,uVar8,0);
    if (iVar2 < 0) {
      FUN_0c130d20(3,0x2cb636ec,0x2cb7af00,0xa3);
      AlgoSnap(iVar1);
    }
    else {
      iVar2 = FUN_0c3262f0(iVar1,&uStack_3c,4);
      if (-1 < iVar2) {
        AlgoSnap(iVar1);
        uStack_3c = uStack_3c & 0xffffff;
        uVar6 = (uStack_3c >> 3) / 0x15;
        iVar1 = uStack_3c + uVar6 * -0xa8;
        uVar9 = iVar1 * 0xe10;
        uVar7 = FUN_0c67ddd8(uVar9,0xa8,iVar1,(uStack_3c >> 3) * 0x18618619);
        uVar11 = FUN_0c6813f8(uVar7,(int)((ulonglong)in_d0 >> 0x20),0);
        uVar11 = _fusion_center_update_image
                           ((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),0,0x40f51800);
        uVar4 = (undefined4)((ulonglong)uVar11 >> 0x20);
        uVar7 = (undefined4)uVar11;
        uVar6 = uVar6 * 7 + uVar9 / 0x15180 + 0x70bb;
        uVar9 = uVar6 % 0x5b5;
        iVar1 = uVar9 / 0x16d - uVar9 / 0x5b4;
        uVar6 = iVar1 + (uVar6 / 0x5b5) * 4 + 0x76d;
        iVar10 = iVar1 * -0x16d + uVar9 + 1;
        _fusion_async_cb(uVar7,uVar4,0,0x40380000);
        uVar8 = FUN_0c67e40c();
        uVar11 = FUN_0c67ddd8();
        uVar5 = (undefined4)((ulonglong)uVar11 >> 0x20);
        uVar12 = _fusion_async_cb(uVar7,uVar4,0,0x40968000);
        uVar13 = _fusion_async_cb((int)uVar11,uVar5,0,0x404e0000);
        FUN_0c67db3c((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),(int)uVar13,
                     (int)((ulonglong)uVar13 >> 0x20));
        uVar3 = FUN_0c67e40c();
        uVar12 = FUN_0c67ddd8(iVar10);
        _fusion_async_cb((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),0xd2f1a9fc,0x3fa0624d);
        iVar2 = FUN_0c67e40c();
        iVar1 = (uint)((uVar6 & 3) == 0) * 0xd;
        if (*(int *)((iVar2 + 1 + iVar1) * 4 + 0x2cd05eb0) < iVar10) {
          iVar2 = iVar2 + 1;
        }
        uVar12 = _fusion_async_cb(uVar7,uVar4,0,0x40f51800);
        uVar11 = _fusion_async_cb((int)uVar11,uVar5,0,0x40ac2000);
        uVar11 = FUN_0c67db3c((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),(int)uVar11,
                              (int)((ulonglong)uVar11 >> 0x20));
        uVar12 = FUN_0c67ddd8(uVar3);
        uVar12 = _fusion_async_cb((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),0,0x404e0000);
        FUN_0c67db3c((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),(int)uVar12,
                     (int)((ulonglong)uVar12 >> 0x20));
        uVar7 = FUN_0c67e40c();
        FUN_0c130d20(1,0x2cb6371c,0x2cb7af00,uVar6,iVar2 + 1,
                     iVar10 - *(int *)((iVar1 + iVar2) * 4 + 0x2cd05eb0),uVar8,uVar3,uVar7);
        FUN_0c141fe0(0,&uStack_38);
        uVar9 = uStack_38;
        iVar1 = iStack_34;
        FUN_0c130d20(1,0x2cb63744,0x2cb7af00);
        uVar6 = uStack_3c * 0xe10 + 0x12d931ee;
        FUN_0c130d20(1,0x2cb63764,0x2cb7af00,uVar6,uVar9,iVar1);
        uVar6 = (uint)(uVar6 < uStack_38);
        if ((int)uVar6 <= -iStack_34) {
          return 0;
        }
        FUN_0c130d20(1,0x2cb63788,0x2cb7af00,-uVar6 - iStack_34,uVar9,iVar1,uVar8,uVar3,uVar7);
        return 0xfffffffe;
      }
      FUN_0c130d20(3,0x2cb63704,0x2cb7af00,0xab);
      AlgoSnap(iVar1);
    }
  }
  return 0xffffffff;
}


