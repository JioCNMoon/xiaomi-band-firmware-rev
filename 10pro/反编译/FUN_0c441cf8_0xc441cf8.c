// FUN_0c441cf8 @ 0xc441cf8  (thumb)

void FUN_0c441cf8(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  uint uVar8;
  undefined4 uStack_38;
  uint uStack_34;
  int iStack_28;
  int iStack_24;
  
  iVar1 = func_0x0c4c81d8(param_2);
  if (iVar1 != 0) {
    func_0x0c4c8a30(param_2);
  }
  iVar1 = func_0x0c4c81d8(param_2);
  if (iVar1 == 0) {
    uVar5 = func_0x0c4c8d58(param_2,0);
    func_0x0c4c7fa0(uVar5,0x2cb95238);
    func_0x0c4c9188(uVar5,9,0,0);
    FUN_0c43eb10(0x2010fdc0,8);
    if (iRam2010fdc0 == 0 && iRam2010fdc4 == 0) {
      iRam2010fdc0 = 300;
      iRam2010fdc4 = 0;
    }
    uVar5 = func_0x0c4c8f30(param_2);
    func_0x0c4c8420(uVar5,0xaa);
    func_0x0c4c8bf8(uVar5,3);
    FUN_0c3ff898(uVar5,0x2010d018,0xff,0);
    uStack_38 = CONCAT13(uStack_38._3_1_,0x270000);
    uStack_38 = CONCAT22(uStack_38._2_2_,0x7af7);
    func_0x0c4c8a70(uVar5,uStack_38,0);
    iVar1 = FUN_0c3fb834();
    if (iVar1 == 0) {
      func_0x0c4c9188(uVar5,1,0x14,0x10);
      func_0x0c4c8830(uVar5,1,0);
    }
    else {
      func_0x0c4c9188(uVar5,3,0xffffffec,0x10);
      func_0x0c4c8830(uVar5,3,0);
    }
    uVar7 = FUN_0c125c38(0x2cb95b30);
    func_0x0c4c9490(uVar5,uVar7);
    puVar6 = (undefined4 *)FUN_0c1349c4(0x2010fda0);
    uVar5 = func_0x0c4c8f30(param_2);
    func_0x0c4c9160(uVar5,0);
    FUN_0c3ff898(uVar5,0x2010d1c8,0xff,0);
    func_0x0c4c8d60(uVar5,0x2cbe5ea4,puVar6[1],*puVar6);
    uStack_34 = uStack_34 & 0xff000000;
    func_0x0c4c8a70(uVar5,uStack_34,0);
    func_0x0c4c9188(uVar5,2,0,0x36);
    uVar5 = FUN_0c988474(param_2);
    FUN_0c9884ec(uVar5,0x2cb95158);
    func_0x0c4c8628(uVar5,0x8a,0x40);
    func_0x0c4c8cb8(uVar5,0xffffff,0);
    func_0x0c4c8500(uVar5,100,0);
    func_0x0c4c9188(uVar5,5,0,0xfffffff3);
    uVar7 = FUN_0c988474(param_2);
    FUN_0c9884ec(uVar7,0x2cb95274);
    func_0x0c4c8628(uVar7,0x8a,0x40);
    func_0x0c4c8cb8(uVar7,0xffffff,0);
    func_0x0c4c8500(uVar7,100,0);
    func_0x0c4c9188(uVar7,4,0x13,0xfffffff3);
    func_0x0c4c8960(uVar7,1);
    func_0x0c4c83f0(uVar5,&UNK_0c5018d1,4,param_2);
    func_0x0c4c83f0(uVar7,&UNK_0c501c6d,4,param_2);
    func_0x0c4c83f0(uVar5,&UNK_0c5018d1,5,param_2);
    func_0x0c4c83f0(uVar7,&UNK_0c501c6d,5,param_2);
  }
  iVar1 = func_0x0c4c86e0(param_2,1);
  iVar2 = func_0x0c4c86e0(param_2,2);
  iVar3 = func_0x0c4c86e0(param_2,3);
  iVar4 = func_0x0c4c86e0(param_2,4);
  if ((((iVar1 != 0) && (iVar2 != 0)) && (iVar3 != 0)) && (iVar4 != 0)) {
    uVar5 = FUN_0c125c38(0x2cb95b30);
    func_0x0c4c9490(iVar1,uVar5);
    uVar8 = (uint)bRam2010fd9d;
    if (uVar8 == 0) {
      FUN_0c43eb10(0x2010fdc0,8);
      if (iRam2010fdc0 == 0 && iRam2010fdc4 == 0) {
        iRam2010fdc0 = 300;
        iRam2010fdc4 = 0;
      }
      iStack_28 = iRam2010fdc0;
      iStack_24 = iRam2010fdc4;
      func_0x0c4c8960(iVar4,1);
      func_0x0c4c9188(iVar3,5,0,0xfffffff3);
      uVar8 = (uint)bRam2010fd9d;
    }
    else {
      iStack_28 = iRam2010fda0;
      iStack_24 = iRam2010fda4;
    }
    if (uVar8 - 2 < 2) {
      func_0x0c4c9188(iVar3,6,0xffffffed,0xfffffff3);
      func_0x0c4c91b0(iVar4,1);
      if (bRam2010fd9d == 2) {
        uVar5 = 0x2cb95158;
      }
      else {
        uVar5 = 0x2cb950dc;
      }
      FUN_0c9884ec(iVar3,uVar5);
      uVar8 = (uint)bRam2010fd9d;
    }
    if (uVar8 == 1) {
      FUN_0c9884ec(iVar3,0x2cb950dc);
      func_0x0c4c91b0(iVar4,1);
      func_0x0c4c9188(iVar3,6,0xffffffed,0xfffffff3);
    }
    else {
      FUN_0c9884ec(iVar3,0x2cb95158);
    }
    puVar6 = (undefined4 *)FUN_0c1349c4(&iStack_28);
    func_0x0c4c8d60(iVar2,0x2cb2a444,puVar6[2],puVar6[1],*puVar6);
  }
  return;
}


