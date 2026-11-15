//  @ 0xc246110  (thumb)

void FUN_0c246110(int param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  byte *pbVar6;
  int iVar7;
  undefined4 uVar8;
  uint uVar9;
  char cVar10;
  int *piVar12;
  int iVar13;
  undefined1 *puVar14;
  int *piStack_144;
  undefined4 uStack_140;
  uint uStack_13c;
  int iStack_138;
  uint uStack_134;
  uint uStack_130;
  int iStack_12c;
  undefined1 auStack_128 [260];
  uint *puVar11;
  
  iVar13 = *(int *)(param_1 + 4);
  iVar1 = FUN_0c245cd4(iVar13,1);
  if (iVar1 != 0) {
    return;
  }
  func_0x0c06b0e8(6,0x2c648194,0x2c6a600e,0x2c6abb39);
  iVar1 = func_0x0c1bf09c(param_2);
  puVar11 = (uint *)0x1;
  cVar10 = '\x01';
  func_0x0c2f3a00();
  func_0x0c1baf58(iVar1,0x150,0x1e0);
  *(undefined1 *)(iVar13 + 0x38) = 1;
  *(int *)(iVar13 + 0x2c) = iVar1;
  *(undefined1 *)(iVar13 + 0x35) = 1;
  piVar12 = (int *)0x200cbb88;
  func_0x0c06b0e8(6,0x2c6aaf03,0x2c6a600e,0x2c6abb39,*(undefined4 *)(iVar13 + 4),
                  *(undefined4 *)(iVar13 + 0x10));
  piVar5 = piRam200cbb88;
  if (piRam200cbb88 != (int *)0x0) goto LAB_0c24618a;
  uVar8 = 0x12e;
  uVar2 = 0x2c6a6091;
  do {
    cVar10 = (char)puVar11;
    func_0x0c064b8a(uVar2,uVar8);
LAB_0c24618a:
    if (cRam200cbe34 == '\0') {
      cRam200cbe34 = cVar10;
      (**(code **)(*piVar5 + 0xc))(piVar5);
    }
    puVar14 = *(undefined1 **)(iVar13 + 4);
    if (param_3 != (undefined4 *)0x0) {
      func_0x0c0669c8(auStack_128,puVar14,0x100);
      func_0x0c478536(auStack_128,param_3,0x100);
      puVar14 = auStack_128;
    }
    uVar2 = func_0x0c434888(puVar14);
    param_3 = &uStack_140;
    piVar12 = (int *)*piVar12;
    func_0x0c0781a8(param_3,puVar14,uVar2);
    uVar9 = uStack_13c;
    iVar7 = iStack_138;
    if (-1 < (int)(uStack_140 << 0x1f)) {
      uVar9 = uStack_140 >> 1 & 0x7f;
      iVar7 = (int)&uStack_140 + 1;
    }
    iVar3 = func_0x0c076fb6(iVar7,uVar9 + iVar7,0x2c6aaf28);
    puVar11 = &uStack_134;
    if ((uVar9 + iVar7 != iVar3) && (iVar3 - iVar7 != -1)) {
      iVar4 = func_0x0c434888(0x2c6aaf28);
      func_0x0c45e832(puVar11,param_3,(iVar3 - iVar7) + iVar4,0xffffffff);
      if ((int)(uStack_140 << 0x1f) < 0) {
        func_0x0c4908d4(iStack_138,uStack_140 & 0xfffffffe);
      }
      uStack_140 = uStack_134;
      uStack_13c = uStack_130;
      iStack_138 = iStack_12c;
    }
    uVar9 = uStack_13c;
    iVar7 = iStack_138;
    if (-1 < (int)(uStack_140 << 0x1f)) {
      uVar9 = uStack_140 >> 1 & 0x7f;
      iVar7 = (int)&uStack_140 + 1;
    }
    iVar4 = uVar9 + iVar7;
    iVar3 = func_0x0c076fb6(iVar7,iVar4,0x2c65f041);
    if (((iVar4 != iVar3) && (iVar3 - iVar7 != -1)) ||
       ((iVar3 = func_0x0c076fb6(iVar7,iVar4,0x2c742470), iVar4 != iVar3 && (iVar3 - iVar7 != -1))))
    {
      func_0x0c45e832(puVar11,param_3,0);
      if ((int)(uStack_140 << 0x1f) < 0) {
        func_0x0c4908d4(iStack_138,uStack_140 & 0xfffffffe);
      }
      uStack_140 = uStack_134;
      uStack_13c = uStack_130;
      iStack_138 = iStack_12c;
    }
    iVar7 = iStack_138;
    if (-1 < (int)(uStack_140 << 0x1f)) {
      iVar7 = (int)&uStack_140 + 1;
    }
    piVar5 = (int *)func_0x0c36d9f2(piVar12,iVar7);
    if (piVar5 == (int *)0x0) {
      func_0x0c0781a8(puVar11,0x2c6aaf28,10);
      pbVar6 = (byte *)func_0x0c07833a(puVar11,puVar14);
      if ((int)((uint)*pbVar6 << 0x1f) < 0) {
        pbVar6 = *(byte **)(pbVar6 + 8);
      }
      else {
        pbVar6 = pbVar6 + 1;
      }
      piVar5 = (int *)func_0x0c4916d8(0x240);
      func_0x0c36bc84(piVar5,pbVar6);
      piStack_144 = piVar5;
      func_0x0c094f54(piVar12[1] + 200);
      func_0x0c364848(piVar12[1] + 0x104,*(undefined4 *)(piVar12[1] + 0x104),&piStack_144);
      func_0x0c094f70(piVar12[1] + 200);
      piVar5 = piStack_144;
      func_0x0c0761d8(puVar11);
    }
    iVar7 = (**(code **)(*piVar5 + 0x48))(piVar5);
    func_0x0c398e48(1,0x2c6aaf42,0x2c6aaf33,iVar1);
    *(int *)(iVar7 + 0x13c) = iVar1;
    uVar2 = func_0x0c4335f8(iVar1);
    uVar8 = func_0x0c433608(iVar1);
    *(undefined4 *)(iVar7 + 0x1c4) = uVar2;
    *(undefined4 *)(iVar7 + 0x1c8) = uVar8;
    func_0x0c398e48(1,0x2c6aaf6e,0x2c6aaf56,uVar2,uVar8);
    func_0x0c398e48(1,0x2c6aaf42,0x2c6849b1);
    uVar2 = (**(code **)(*piVar5 + 0x48))(piVar5);
    func_0x0c3ab000(uVar2,*(undefined4 *)(piVar12[1] + 4),1);
    iVar1 = func_0x0c454ce8(piVar12[1] + 0xf0);
    if (iVar1 == 0) {
      func_0x0c35e5e0(1,0x2c6ab073,0x2c6aaf83,0x9e);
      *(undefined1 *)(*(int *)(piVar12[1] + 0xfc) + 0x28) = 0;
      *(int **)(piVar12[1] + 0x100) = piVar5;
      func_0x0c064744(puVar11);
      iStack_12c = 0x20000;
      uStack_134 = CONCAT31(uStack_134._1_3_,100);
      uVar2 = (**(code **)(**(int **)(piVar12[1] + 0x100) + 0x3c))();
      iVar7 = func_0x0c066a00(uVar2,puVar11,0xc3e2fbd,piVar5);
      if (iVar7 == 0) {
        func_0x0c35e5e0(2,0x2c6ab0c7,0x2c6aaf83,0xae,piVar12[1] + 0xf0);
        func_0x0c0958d4(piVar12[1] + 0xf0);
        func_0x0c35e5e0(2,0x2c6ab0f1,0x2c6aaf83,0xb0);
        func_0x0c092e64(piVar12[1] + 0xf0);
        func_0x0c0761d8(param_3);
        *(int **)(iVar13 + 0x30) = piVar5;
        if (*(char *)(iVar13 + 0x1e) == '\0') {
          iRam200cc044 = iVar13;
          return;
        }
        iRam200cc044 = iVar13;
        func_0x0c09993c(uRam200c8d8c,iVar13 + 0x40);
        return;
      }
      func_0x0c35e5e0(3,0x2c6aaf8d,0x2c6aaf83,0xac,0x2c6ab0a5,0x2c6aafeb,0x2c5e8ede,0x2c6ab09a);
      uVar8 = 0xac;
    }
    else {
      func_0x0c35e5e0(3,0x2c6aaf8d,0x2c6aaf83,0x9c,0x2c6ab033,0x2c6aafeb,0x2c5e8ede,0x2c6aafbe);
      uVar8 = 0x9c;
    }
    piVar5 = (int *)0x0;
    uVar2 = 0x2c6ab055;
  } while( true );
}


