// FUN_0c442058 @ 0xc442058  (thumb)

void FUN_0c442058(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  undefined4 uStack_4c;
  uint uStack_48;
  uint uStack_3c;
  int iStack_30;
  int iStack_2c;
  
  iVar1 = func_0x0c4c81d8(param_2);
  if (iVar1 == 0) {
    uVar2 = func_0x0c4c8d58(param_2,0);
    func_0x0c4c7fa0(uVar2,0x2cb95238);
    func_0x0c4c9188(uVar2,9,0,0);
    FUN_0c43eb10(0x2010fdc0,8);
    if (iRam2010fdc0 == 0 && iRam2010fdc4 == 0) {
      iRam2010fdc0 = 300;
      iRam2010fdc4 = 0;
    }
    uVar2 = func_0x0c4c8f30(param_2);
    func_0x0c4c8420(uVar2,0xaa);
    func_0x0c4c8bf8(uVar2,3);
    FUN_0c3ff898(uVar2,0x2010d018,0xff,0);
    uStack_4c = CONCAT13(uStack_4c._3_1_,0x270000);
    uStack_4c = CONCAT22(uStack_4c._2_2_,0x7af7);
    func_0x0c4c8a70(uVar2,uStack_4c,0);
    iVar1 = FUN_0c3fb834();
    if (iVar1 == 0) {
      func_0x0c4c8830(uVar2,1,0);
      func_0x0c4c9188(uVar2,1,0x14,0x10);
    }
    else {
      func_0x0c4c8830(uVar2,3,0);
      func_0x0c4c9188(uVar2,3,0xffffffec,0x10);
    }
    uVar3 = FUN_0c125c38(0x2cb95b30);
    func_0x0c4c9490(uVar2,uVar3);
    if (param_2 != 0) {
      iVar11 = 0;
      iVar1 = 0x200d0410;
      do {
        uVar2 = FUN_0c988474(param_2);
        func_0x0c4c8500(uVar2,0x28,0);
        func_0x0c4c87f0(uVar2,0);
        func_0x0c4c8cb8(uVar2,0xffffff,0);
        func_0x0c4c8628(uVar2,0x8a,0x40);
        func_0x0c4c8960(uVar2,0x4000);
        func_0x0c4c83f0(uVar2,&UNK_0c501b25,4,iVar1);
        uVar3 = func_0x0c4c94c0(uVar2);
        uVar4 = Keyboard(0x2010d03c);
        func_0x0c4c90d8(uVar3,uVar4,0x277af7,0x2cbbd668,(int)*(short *)(iVar1 + -8));
        uVar4 = Keyboard(0x2010d018);
        uStack_3c = uStack_3c & 0xff000000;
        uVar5 = FUN_0c125c54(0x2cb962d0,0x2cb962bc,(int)*(short *)(iVar1 + -8));
        func_0x0c4c90d8(uVar3,uVar4,uStack_3c,uVar5);
        func_0x0c4c9188(uVar3,9,0);
        iVar8 = FUN_0c3fb834();
        iVar9 = (-(iVar11 >> 1) & 0x4cU) + 0x39;
        uVar10 = (iVar11 << 0x1f) >> 0x1f & 0x96;
        if (iVar8 == 0) {
          func_0x0c4c9188(uVar2,0,uVar10 + 0x13,iVar9);
        }
        else {
          func_0x0c4c9188(uVar2,3,-0x13 - uVar10,iVar9);
        }
        iVar11 = iVar11 + 1;
        iVar1 = iVar1 + 0x10;
      } while (iVar11 != 4);
    }
    puVar7 = (undefined4 *)FUN_0c1349c4(0x2010fda0);
    uVar2 = func_0x0c4c8f30(param_2);
    func_0x0c4c9160(uVar2,0);
    FUN_0c3ff898(uVar2,0x2010d1c8,0xff,0);
    func_0x0c4c8d60(uVar2,0x2cbe5ea4,puVar7[1],*puVar7);
    uStack_48 = uStack_48 & 0xff000000;
    func_0x0c4c8a70(uVar2,uStack_48,0);
    func_0x0c4c9188(uVar2,2,0,0x36);
    func_0x0c4c8960(uVar2,1);
    uVar2 = FUN_0c988474(param_2);
    FUN_0c9884ec(uVar2,0x2cb950dc);
    func_0x0c4c8628(uVar2,0x8a,0x40);
    func_0x0c4c8cb8(uVar2,0xffffff,0);
    func_0x0c4c8500(uVar2,100,0);
    func_0x0c4c9188(uVar2,6,0xffffffed,0xfffffff3);
    func_0x0c4c8960(uVar2,1);
    uVar3 = FUN_0c988474(param_2);
    FUN_0c9884ec(uVar3,0x2cb95274);
    func_0x0c4c8628(uVar3,0x8a,0x40);
    func_0x0c4c8cb8(uVar3,0xffffff,0);
    func_0x0c4c8500(uVar3,100,0);
    func_0x0c4c9188(uVar3,4,0x13,0xfffffff3);
    func_0x0c4c8960(uVar3,1);
    func_0x0c4c83f0(uVar2,&UNK_0c501a31,4,param_2);
    func_0x0c4c83f0(uVar3,&UNK_0c5017e1,4,param_2);
    func_0x0c4c83f0(uVar2,&UNK_0c501a31,5,param_2);
    func_0x0c4c83f0(uVar3,&UNK_0c5017e1,5,param_2);
  }
  uVar2 = func_0x0c4c86e0(param_2,1);
  uVar3 = func_0x0c4c86e0(param_2,6);
  uVar4 = func_0x0c4c86e0(param_2,7);
  uVar5 = func_0x0c4c86e0(param_2,8);
  uVar6 = FUN_0c125c38(0x2cb95b30);
  func_0x0c4c9490(uVar2,uVar6);
  if (cRam2010fd9d == '\0') {
    FUN_0c43eb10(0x2010fdc0,8);
    if (iRam2010fdc0 == 0 && iRam2010fdc4 == 0) {
      iRam2010fdc0 = 300;
      iRam2010fdc4 = 0;
    }
    iVar1 = 2;
    iStack_30 = iRam2010fdc0;
    iStack_2c = iRam2010fdc4;
    do {
      uVar2 = func_0x0c4c86e0(param_2,iVar1);
      iVar1 = iVar1 + 1;
      func_0x0c4c91b0(uVar2,1);
    } while (iVar1 != 6);
    func_0x0c4c8960(uVar3,1);
    func_0x0c4c8960(uVar5,1);
    func_0x0c4c8960(uVar4,1);
  }
  else {
    iStack_30 = iRam2010fda0;
    iStack_2c = iRam2010fda4;
  }
  if (cRam2010fd9d == '\x01') {
    FUN_0c9884ec(uVar4,0x2cb950dc);
    iVar1 = 2;
    do {
      uVar2 = func_0x0c4c86e0(param_2,iVar1);
      iVar1 = iVar1 + 1;
      func_0x0c4c8960(uVar2,1);
    } while (iVar1 != 6);
    func_0x0c4c91b0(uVar3,1);
    func_0x0c4c91b0(uVar5,1);
    func_0x0c4c91b0(uVar4,1);
  }
  else {
    FUN_0c9884ec(uVar4,0x2cb95158);
  }
  puVar7 = (undefined4 *)FUN_0c1349c4(&iStack_30);
  func_0x0c4c8d60(uVar3,0x2cb2a444,puVar7[2],puVar7[1],*puVar7);
  return;
}


