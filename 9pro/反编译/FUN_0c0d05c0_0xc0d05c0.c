//  @ 0xc0d05c0  (thumb)

void FUN_0c0d05c0(int param_1)

{
  longlong lVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  longlong lVar5;
  
  lVar5 = lRam200ba2a8;
  if (cRam200b5b98 == '\0') goto LAB_0c0d06f2;
  func_0x0c06b0e8(6,0x2c63a0f8,0x2c63c4e8,param_1);
  func_0x0c434700(0);
  lVar5 = CONCAT44(lRam200ba2a8._4_4_,(int)lRam200ba2a8);
  if (param_1 == 0) {
    lVar5 = func_0x0c03a90a();
    uVar4 = (uint)(lVar5 * 100);
    iVar3 = (int)((ulonglong)(lVar5 * 100) >> 0x20);
    lVar5 = func_0x0c486a24(uVar4,iVar3,1000,0);
    uVar2 = (uint)lVar5;
    if ((bRam200ba2a4 == 0) && ((uint)(uVar4 < 0x61e68) <= (uint)-iVar3)) {
      lRam200ba2a8._0_4_ = uVar2 - 400;
      lRam200ba2a8._4_4_ = (int)((ulonglong)lVar5 >> 0x20) - (uint)(uVar2 < 400);
    }
    lVar1 = lVar5 - CONCAT44(lRam200ba2a8._4_4_,(int)lRam200ba2a8);
    uVar4 = (uint)((ulonglong)lVar1 >> 0x20);
    func_0x0c06b0e8(6,0x2c63a118,bRam200ba2a4,uVar2,lVar5,(int)lRam200ba2a8,lRam200ba2a8._4_4_,lVar1
                   );
    uVar2 = (uint)((ulonglong)(lVar1 + -400) >> 0x20);
    if (uVar2 == 0 && (0x640 < (uint)(lVar1 + -400)) <= uVar2) {
      bRam200ba2a4 = bRam200ba2a4 + 1;
LAB_0c0d066c:
      if ((uVar4 == 0 && (400 < (uint)lVar1) <= uVar4) && (1 < bRam200ba2a4)) {
        bRam200ba442 = bRam200ba442 + 1;
      }
    }
    else {
      if (uVar4 == 0 && (2000 < (uint)lVar1) <= uVar4) goto LAB_0c0d066c;
      bRam200ba2a4 = 0;
      func_0x0c06b0e8(6,0x2c63a155);
    }
    if (5 < bRam200ba442) {
      bRam200ba442 = 0;
      bRam200ba2a4 = 0;
      func_0x0c06b0e8(6,0x2c63a183);
    }
    if (9 < bRam200ba2a4) {
      func_0x0c064b8a(0x2c63a1bc,0x209,0);
    }
  }
  uRam200b396f = (undefined1)param_1;
  lRam200ba2a8 = lVar5;
  func_0x0c0426ac(1,0x200ba210,&UNK_0c150d61,0,100,0);
  func_0x0c434700(&UNK_0c1505c1);
  lVar5 = lRam200ba2a8;
LAB_0c0d06f2:
  lRam200ba2a8._4_4_ = (int)((ulonglong)lVar5 >> 0x20);
  lRam200ba2a8._0_4_ = (int)lVar5;
  return;
}


