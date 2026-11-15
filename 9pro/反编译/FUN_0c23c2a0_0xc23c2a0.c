//  @ 0xc23c2a0  (thumb)

undefined4 FUN_0c23c2a0(void)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  byte bVar8;
  undefined1 auStack_60 [60];
  
  iVar4 = iRam200cb8ec;
  func_0x0c4349c0(auStack_60,0,0x38);
  func_0x0c066740(0x200cbc20,0x48);
  if (iVar4 < 2) {
    uRam200cbc5c = 0xffffffff;
    return 0x200cbc20;
  }
  uVar2 = func_0x0c237528(0);
  func_0x0c1ba740(0x200cbc20,uVar2,0x38);
  func_0x0c1ba740(auStack_60,uVar2,0x38);
  iVar1 = iRam200cbbe4;
  if (cRam200cbbe0 == '\0') {
    uVar2 = func_0x0c237528(1);
    func_0x0c1ba740(0x200cbc20,uVar2,0x38);
    uVar7 = 1;
  }
  else {
    uVar6 = 0xffffffff;
    iVar5 = iRam200cbbdc * 0x3c + iRam200cbbd8;
    for (bVar8 = 0; uVar7 = (uint)bVar8, (int)uVar7 < iVar4; bVar8 = bVar8 + 1) {
      piVar3 = (int *)func_0x0c237528(uVar7);
      if (((char)piVar3[2] != '\0') && (piVar3[3] != iVar1)) {
        if (iVar5 <= piVar3[1] * 0x3c + *piVar3) {
          func_0x0c1ba740(auStack_60,piVar3,0x38);
          if (uVar7 != 0) {
            func_0x0c1ba740(0x200cbc20,auStack_60,0x38);
            goto LAB_0c23c380;
          }
          break;
        }
        if (uVar6 == 0xffffffff) {
          uVar6 = uVar7;
        }
      }
    }
    if (uVar6 == 0xffffffff) {
      uVar7 = iRam200cbc14 + 1;
      if (iVar4 <= (int)uVar7) {
        uVar7 = 0;
      }
      iVar4 = func_0x0c237528(uVar7);
    }
    else {
      iVar4 = func_0x0c237528(uVar6);
      uVar7 = uVar6;
      if (iVar4 == 0) goto LAB_0c23c380;
    }
    func_0x0c1ba740(0x200cbc20,iVar4,0x38);
  }
LAB_0c23c380:
  uRam200cbc5c = uVar7;
  func_0x0c06b0e8(6,0x2c6a6a7d,0x2c6a5183,0x2c6a83e2,uRam200cbc24,uRam200cbc20,cRam200cbbe0,
                  uRam200cbc34,uRam200cbbf0,uRam200cbc30,uRam200cbc48,uRam200cbc10,uRam200cbc60,
                  uVar7);
  return 0x200cbc20;
}


