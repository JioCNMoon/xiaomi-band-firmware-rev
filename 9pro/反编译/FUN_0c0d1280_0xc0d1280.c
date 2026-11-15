//  @ 0xc0d1280  (thumb)

undefined4 FUN_0c0d1280(void)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  float fVar10;
  ulonglong uVar11;
  longlong lVar12;
  longlong lStack_80;
  int aiStack_78 [4];
  undefined1 auStack_68 [28];
  undefined1 auStack_4c [48];
  
  uVar11 = func_0x0c03a90a();
  iVar3 = iRam200af884;
  uVar1 = uRam200af880;
  iVar7 = (int)(uVar11 >> 0x20);
  lVar12 = (uVar11 & 0xffffffff) * 100;
  uVar9 = (uint)lVar12;
  iVar8 = iVar7 * 100 + (int)((ulonglong)lVar12 >> 0x20);
  uVar2 = uVar9 - uRam200af880;
  iVar6 = (iVar8 - iRam200af884) - (uint)(uVar9 < uRam200af880);
  if ((uint)-iVar6 < (uint)(uVar2 < 2000000)) {
    func_0x0c06e82c(2000000 - uVar2,iVar7,iVar6,-(uint)(uVar2 >= 2000000) - iVar6);
    uVar2 = uVar1 + 2000000;
    func_0x0c06b0e8(1,0x2c63a8bd,uVar2 - uVar9,
                    ((iVar3 + (uint)(0xffe17b7f < uVar1)) - iVar8) - (uint)(uVar2 < uVar9));
  }
  iVar3 = func_0x0c062f54();
  fVar10 = (float)func_0x0c062dd0();
  iVar7 = iVar3 + 0x9664;
  if (((int)((uint)(fVar10 < 2.0) << 0x1f) < 0) && (iVar3 - 0x3546adU < 69999)) {
    iVar7 = 0x36eee4;
  }
  func_0x0c06b0e8(6,0x2c63a8cf,iVar7);
  iVar3 = func_0x0c434810();
  if (iVar3 == 0) {
    if (iVar7 < 3600000) {
      func_0x0c311238(0x2c63c6d8);
      func_0x0c06b0e8(1,0x2c63a8e3);
      func_0x0c0d02f8();
      iVar7 = func_0x0c062f54();
      iVar3 = 0;
      while (iVar7 < 3700000) {
        iVar3 = iVar3 + 1;
        func_0x0c06e82c(500000);
        if (((uint)(iVar3 * -0x33333333) >> 1 | iVar3 * -0x80000000) < 0x1999999a) {
          func_0x0c0452e4();
        }
        func_0x0c0d02f8();
        if (cRam200977c5 == '\x02') {
          func_0x0c045298(0xf);
        }
        iVar6 = func_0x0c434810();
        if (iVar6 == 0) {
          iVar7 = func_0x0c062f54();
          func_0x0c06b0e8(6,0x2c63a8fb,iVar7);
        }
        else {
          func_0x0c06b0e8(6,0x2c63a91c);
          func_0x0c084dac(0x2c6e259f);
        }
      }
      iVar7 = *(int *)(*(int *)(iRam20097c20 * 4 + 0x2c5e2f4c) + 0x188);
    }
  }
  else if (iVar7 < 3600000) {
    func_0x0c311238(0x2c63dab8);
    func_0x0c06b0e8(1,0x2c63a941);
    func_0x0c06e82c(1000000);
    func_0x0c06b0e8(6,0x2c63a950);
    func_0x0c084dac(0x2c6e259f);
  }
  iRam200ba12c = iVar7;
  func_0x0c0d02f8();
  uRam200a042c = func_0x0c434810();
  uRam20097bf0 = 0;
  func_0x0c06b0e8(6,0x2c63a97d,0x2c63a975,0x2c63c344);
  lStack_80 = func_0x0c06b470(0);
  if (lStack_80 == -1) {
    func_0x0c06b0e8(3,0x2c63a9a7,0x2c63a975,0x2c63c344);
  }
  else {
    if (-(int)((ulonglong)lStack_80 >> 0x20) < (int)(uint)(0x6266b383 < (uint)lStack_80)) {
      func_0x0c06b0e8(6,0x2c63a9c4,0x2c63a975,0x2c63c344);
      return 0;
    }
    func_0x0c0712d4(&lStack_80,auStack_4c);
    uVar4 = func_0x0c068e20(auStack_4c,auStack_68);
    func_0x0c06b0e8(6,0x2c63a9d9,0x2c63a975,0x2c63c344,uVar4);
    puVar5 = (undefined4 *)func_0x0c064120();
    *puVar5 = 0;
    iVar3 = func_0x0c41d95c(0x2c63a9f9,0xffffffff);
    if (iVar3 != -1) {
      aiStack_78[1] = 0;
      aiStack_78[2] = 0;
      aiStack_78[0] = iVar3;
      func_0x0c45f188(aiStack_78);
      lVar12 = func_0x0c06b470(0);
      lStack_80 = lVar12;
      func_0x0c0712d4(&lStack_80,auStack_4c);
      uVar4 = func_0x0c068e20(auStack_4c,auStack_68);
      func_0x0c06b0e8(6,0x2c63aa33,0x2c63a975,0x2c63c344,iVar3,uVar4);
      return 0;
    }
    puVar5 = (undefined4 *)func_0x0c064120();
    func_0x0c06b0e8(3,0x2c63aa0a,0x2c63a975,0x2c63c344,*puVar5);
  }
  return 0xffffffff;
}


