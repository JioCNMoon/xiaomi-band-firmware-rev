//  @ 0xc2cc0e4  (thumb)

void FUN_0c2cc0e4(void)

{
  undefined4 uVar1;
  int iVar2;
  int *unaff_r5;
  undefined4 uVar3;
  int unaff_r7;
  int unaff_r8;
  undefined4 unaff_r9;
  int unaff_r10;
  int iVar4;
  int iVar5;
  int unaff_s16;
  
  while( true ) {
    if (*(char *)(unaff_r7 + 0x38) == '\x01') {
      if (unaff_s16 < 0xc) {
        if (*(int *)(unaff_r7 + 0x2c) < 0xc) {
          uVar1 = func_0x0c0645e0(0x2c6d474a);
          *(undefined4 *)(unaff_r7 + 0x20) = uVar1;
          func_0x0c0645e0(0x2c6d474a);
        }
        else {
          uVar1 = func_0x0c0645e0(0x2c6d474a);
          *(undefined4 *)(unaff_r7 + 0x20) = uVar1;
          uVar1 = func_0x0c0645e0(0x2c6d4760);
          func_0x0c2c48cc(*(undefined4 *)(unaff_r7 + 0x2c),uVar1);
        }
      }
      else {
        uVar1 = func_0x0c2c48cc(unaff_s16);
        *(undefined4 *)(unaff_r7 + 0x18) = uVar1;
        if (*(int *)(unaff_r7 + 0x2c) < 0xc) {
          uVar1 = func_0x0c0645e0(0x2c6d4760);
          *(undefined4 *)(unaff_r7 + 0x20) = uVar1;
          func_0x0c0645e0(0x2c6d474a);
        }
        else {
          uVar1 = func_0x0c0645e0(0x2c6d4760);
          *(undefined4 *)(unaff_r7 + 0x20) = uVar1;
          uVar1 = func_0x0c0645e0(0x2c6d4760);
          func_0x0c2c48cc(*(undefined4 *)(unaff_r7 + 0x2c),uVar1);
        }
        unaff_s16 = *(int *)(unaff_r7 + 0x18);
      }
      func_0x0c1e4450(unaff_r9,0x2c6db982,*(undefined4 *)(unaff_r7 + 0x20),unaff_s16);
    }
    else {
      func_0x0c1e4450(unaff_r9,0x2c6956f1,unaff_s16,*(undefined4 *)(unaff_r7 + 0x28));
    }
    func_0x0c1bc8b8(unaff_r9,*(undefined4 *)(*unaff_r5 + unaff_r8 * 4),1,0);
    iVar2 = *unaff_r5;
    if (unaff_r10 == 0) {
      func_0x0c1bafe2(*(undefined4 *)(iVar2 + 0x28),2,0,0x14);
    }
    else {
      func_0x0c1bc8b8(*(undefined4 *)(iVar2 + unaff_r8 * 4),
                      *(undefined4 *)(iVar2 + (unaff_r10 + 9) * 4),0xe,0);
    }
    iVar2 = iRam200d00b0;
    iVar4 = unaff_r10 + 1;
    if ((iRam200cff0c <= iVar4) || (iVar4 == 3)) break;
    iVar5 = iVar4 * 0x15c + iRam200cff10;
    *(undefined4 *)(unaff_r7 + 0x30) = *(undefined4 *)(iVar5 + 0x14);
    *(undefined4 *)(unaff_r7 + 0x34) = 0;
    iVar2 = func_0x0c0712b4(unaff_r7 + 0x30);
    *(int *)(unaff_r7 + 0x20) = *(int *)(iVar2 + 0x10) + 1;
    *(undefined4 *)(unaff_r7 + 0x18) = *(undefined4 *)(iVar2 + 0xc);
    unaff_s16 = *(int *)(iVar2 + 8);
    *(undefined4 *)(unaff_r7 + 0x28) = *(undefined4 *)(iVar2 + 4);
    *(undefined4 *)(unaff_r7 + 0x30) = *(undefined4 *)(iVar5 + 0x18);
    *(undefined4 *)(unaff_r7 + 0x34) = 0;
    func_0x0c0712b4(unaff_r7 + 0x30);
    *(undefined4 *)(unaff_r7 + 0x2c) = *(undefined4 *)(iVar2 + 8);
    *(undefined4 *)(unaff_r7 + 0x24) = *(undefined4 *)(iVar2 + 4);
    func_0x0c06b0e8(6,0x2c6db959,0x2c6e44b8,0x2c6dc8e5);
    iVar2 = iRam200d00b0;
    unaff_r5 = (int *)0x200d00b0;
    uVar1 = func_0x0c1bf09c();
    iVar5 = iRam200d00b0;
    unaff_r8 = unaff_r10 + 0xb;
    *(undefined4 *)(iVar2 + unaff_r8 * 4) = uVar1;
    func_0x0c1baf58(*(undefined4 *)(iVar5 + unaff_r8 * 4),0x130,0x27d1);
    uVar3 = *(undefined4 *)(iRam200d00b0 + unaff_r8 * 4);
    uVar1 = func_0x0c1c13a8();
    func_0x0c1c2f3a(uVar3,uVar1,0);
    func_0x0c1be9ee(*(undefined4 *)(iRam200d00b0 + unaff_r8 * 4),0);
    func_0x0c1c2f3a(*(undefined4 *)(iRam200d00b0 + unaff_r8 * 4),0xff000000,0);
    uVar3 = *(undefined4 *)(iRam200d00b0 + unaff_r8 * 4);
    uVar1 = func_0x0c1c13a8();
    func_0x0c1c2f9a(uVar3,uVar1,0);
    func_0x0c1c2faa(*(undefined4 *)(iRam200d00b0 + unaff_r8 * 4),0,0);
    func_0x0c1f0074(*(undefined4 *)(iRam200d00b0 + unaff_r8 * 4),0,0);
    func_0x0c1bbaba(*(undefined4 *)(iRam200d00b0 + unaff_r8 * 4),0x10);
    uVar1 = func_0x0c1f0224(*(undefined4 *)(iRam200d00b0 + unaff_r8 * 4));
    func_0x0c1b913a(uVar1,0x130);
    uVar3 = func_0x0c2f3b20(0x200c9088);
    *(undefined4 *)(unaff_r7 + 0x14) = uVar3;
    uVar3 = func_0x0c1c13ec();
    func_0x0c1f1e9c(uVar1,*(undefined4 *)(unaff_r7 + 0x14),uVar3,0x2c7af0ac);
    uVar3 = func_0x0c2f3b20(0x200ca520);
    func_0x0c0645fa(0x2c6d79dc,0x2c6d79d2,0);
    func_0x0c1f1e9c(uVar1,uVar3,0xff999999,0x2c6db979);
    func_0x0c1bc8b8(uVar1,*(undefined4 *)(iRam200d00b0 + unaff_r8 * 4),1,0);
    unaff_r9 = func_0x0c1debbc(*(undefined4 *)(iRam200d00b0 + unaff_r8 * 4));
    func_0x0c1b913a(unaff_r9,0x130);
    uVar1 = func_0x0c2f3b20(0x200ca8d0);
    func_0x0c1c305a(unaff_r9,uVar1,0);
    func_0x0c1c308a(unaff_r9,1,0);
    func_0x0c1e44d8(unaff_r9,0);
    func_0x0c1c303a(unaff_r9,0xffff2750,0);
    func_0x0c2ea340(unaff_r7 + 0x38,9);
    unaff_r10 = iVar4;
  }
  uVar1 = func_0x0c1debbc();
  iVar4 = iRam200d00b0;
  *(undefined4 *)(iVar2 + 0x34) = uVar1;
  uVar3 = *(undefined4 *)(iVar4 + 0x34);
  uVar1 = func_0x0c2f3b20(0x200ca520);
  func_0x0c1c305a(uVar3,uVar1,0);
  func_0x0c1c303a(*(undefined4 *)(iRam200d00b0 + 0x34),0xff999999,0);
  func_0x0c1c308a(*(undefined4 *)(iRam200d00b0 + 0x34),1,0);
  func_0x0c1b913a(*(undefined4 *)(iRam200d00b0 + 0x34),0x130);
  uVar3 = *(undefined4 *)(iRam200d00b0 + 0x34);
  uVar1 = func_0x0c0645e0(0x2c6da257);
  func_0x0c1e3e08(uVar3,uVar1);
  func_0x0c1bc8b8(*(undefined4 *)(iRam200d00b0 + 0x34),
                  *(undefined4 *)(iRam200d00b0 + (iRam200cff0c + 9) * 4),0xe,0);
  iVar2 = iRam200d00b0;
  uVar1 = func_0x0c1deba0();
  iVar4 = iRam200d00b0;
  *(undefined4 *)(iVar2 + 0x3c) = uVar1;
  func_0x0c1bba44(*(undefined4 *)(iVar4 + 0x3c),2);
  func_0x0c1e17d8(*(undefined4 *)(iRam200d00b0 + 0x3c),0x2c6ad2b3);
  func_0x0c1c1158(*(undefined4 *)(iRam200d00b0 + 0x3c),&UNK_0c3448ed,7,
                  *(undefined4 *)(unaff_r7 + 0x1c));
  func_0x0c1bc8b8(*(undefined4 *)(iRam200d00b0 + 0x3c),*(undefined4 *)(iRam200d00b0 + 0x34),0xe,0);
  return;
}


