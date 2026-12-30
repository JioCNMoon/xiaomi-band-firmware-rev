// FUN_0c52f4ac @ 0xc52f4ac  (thumb)

void FUN_0c52f4ac(undefined1 *param_1)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  undefined1 uVar7;
  undefined1 *puVar8;
  uint uVar9;
  undefined4 uStack_418;
  undefined4 uStack_414;
  int iStack_410;
  uint uStack_40c;
  undefined4 uStack_408;
  undefined4 uStack_404;
  undefined2 auStack_400 [4];
  int iStack_3f8;
  uint uStack_3f4;
  undefined1 uStack_3f0;
  undefined3 uStack_3ef;
  undefined4 uStack_3ec;
  undefined1 auStack_378 [256];
  undefined1 auStack_278 [256];
  undefined4 auStack_178 [2];
  undefined1 auStack_170 [332];
  
  uVar7 = 0;
  iStack_410 = 0;
  uStack_40c = 0;
  uStack_408 = 0;
  uStack_404 = 0;
  func_0x0c4c8980(auStack_400,0,0x88);
  func_0x0c4c8980(auStack_178,0,0x150);
  if (param_1[0x11] == '\x02') {
    uVar4 = 1;
    FUN_0c130d20(3,0x2cbcb010,0x2cbcb09c,0x2cd2e888);
    uVar9 = 1;
    iVar5 = 0;
    iVar6 = 0x201194e4;
  }
  else {
    if (param_1[0x11] != '\0') {
      return;
    }
    func_0x0c4c8980(auStack_378,0,0x100);
    FUN_0c12a83c(auStack_378,0x2cba00bc,0x2cb9f9a4);
    iVar5 = 0xb;
    puVar8 = param_1 + 0x10;
    do {
      param_1 = param_1 + 1;
      FUN_0c12a83c(auStack_378 + iVar5,0x2cc1736c,*param_1);
      iVar5 = iVar5 + 2;
    } while (param_1 != puVar8);
    puVar8 = auStack_378;
    FUN_0c130d20(6,0x2cbcb044,0x2cbcb09c,0x2cd2e888,auStack_378);
    iVar2 = FUN_0c9c6c7c();
    uVar7 = 0;
    if (iVar2 < 0) {
      uVar4 = 0;
      FUN_0c130d20(3,0x2cbcb070,0x2cbcb09c,0x2cd2e888,puVar8);
      uVar9 = 0;
      iVar5 = 0;
      iVar6 = 0x201194e4;
    }
    else {
      uStack_414 = 0;
      uStack_418 = 0xb;
      FUN_0c981584(0x20001,&uStack_418,1);
      iVar5 = FUN_0c9d5b90(auStack_378);
      if (iVar5 == 0) {
        uVar4 = 1;
        iVar6 = 0x201194e4;
        uVar9 = 1;
      }
      else {
        iVar6 = iVar5 + 0x40;
        iVar3 = FUN_0c9d5c5c(iVar6,auStack_378);
        if (iVar3 < 0) {
          uVar4 = 1;
          FUN_0c5336c0(1);
          FUN_0c5332a4();
          FUN_0c9d5b18();
          uVar9 = uVar4;
        }
        else {
          FUN_0c53e3f0(iVar6,iVar2);
          uVar1 = *(ushort *)(iVar5 + 0x94);
          FUN_0c9d5c30(iVar6);
          FUN_0c5336c0(1);
          FUN_0c5332a4();
          FUN_0c9d5b18();
          uStack_418 = CONCAT31(uStack_418._1_3_,7);
          FUN_0c981584(0x20001,&uStack_418,1);
          func_0x0c4c8980(auStack_278,0,0x100);
          FUN_0c9d5b58(iVar6,auStack_278,0x100);
          FUN_0c52e7d8(iVar6,auStack_278);
          uVar4 = (uint)((uVar1 & 0x1003) != 0) << 0x10 | 0x1000103;
          circlularInOut(0x2cbcb094,0xd);
          uVar7 = 2;
          uVar9 = 3;
        }
      }
    }
  }
  auStack_400[0] = 7;
  uStack_408 = CONCAT31(uStack_408._1_3_,uVar7);
  auStack_178[0] = 0x60504;
  uStack_3ec = uStack_404;
  _uStack_3f0 = CONCAT31(uStack_408._1_3_,uVar7);
  iStack_410 = iVar6;
  uStack_40c = uVar4;
  iStack_3f8 = iVar6;
  uStack_3f4 = uVar4;
  func_0x0c4c8db0(auStack_170,auStack_400,0x88);
  FUN_0c130d20(6,0x2cbcb0a8,0x2cbcb09c,0x2cd2e888,uVar9);
  FUN_0c9e5204(auStack_178,0);
  FUN_0c9c6c68(0xffffffff);
  FUN_0c9d5bf4(iVar5);
  return;
}


