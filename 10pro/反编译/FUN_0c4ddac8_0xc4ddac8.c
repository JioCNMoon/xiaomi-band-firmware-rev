// FUN_0c4ddac8 @ 0xc4ddac8  (thumb)

undefined4 FUN_0c4ddac8(int param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  int iStack_78;
  undefined *puStack_74;
  int iStack_70;
  undefined4 uStack_6c;
  undefined *puStack_68;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  
  if (param_1 == 0) {
    FUN_0c130d20(3,0x2cbb9c14,0x2cb7aa24,0x2cd29fa4);
    uVar1 = 0;
  }
  else {
    func_0x0c4c91b0(uRam20114be0,0x10);
    uVar1 = FUN_0c4caffc(param_1,0);
    func_0x0c4c83f0(uVar1,&UNK_0c599565,0x24,param_2);
    uRam20114bcc = uVar1;
    func_0x0c4c83f8(uVar1,0xe5,0);
    func_0x0c4c9160(uVar1,0);
    uVar2 = FUN_0c4caffc(uVar1,0);
    func_0x0c4c8628(uVar2,0x200007d1);
    if (param_2 == 0) {
      func_0x0c4c9188(uVar2,2,0,0x7c);
    }
    else {
      iStack_78 = 0;
      puStack_74 = (undefined *)0x0;
      iStack_70 = 0;
      uStack_6c = 0;
      iVar3 = func_0x0c4c86e0(param_2);
      if (iVar3 == 0) {
        iVar3 = param_2;
      }
      func_0x0c4c8768(iVar3,&iStack_78);
      iVar3 = (0x94 - (iStack_70 - iStack_78)) / 2;
      func_0x0c4c7c08(uVar2,iStack_78 - iVar3,(int)puStack_74 - iVar3);
      iVar3 = FUN_0c512034(param_2);
      if (iVar3 != 0) {
        func_0x0c4c8960(iVar3,1);
      }
    }
    uVar4 = func_0x0c4c8d58(uVar2,0);
    func_0x0c4c7fa0(uVar4,0x2cbb9c2c);
    func_0x0c4c9188(uVar4,9,0);
    iVar3 = func_0x0c4c8138(uVar2);
    func_0x0c4c8628(iVar3,0x94);
    func_0x0c4c9428(0,0x43b40000,iVar3);
    func_0x0c4c8618(iVar3,0x10e);
    func_0x0c4c8028(iVar3,0,0x168);
    func_0x0c4c7ef0(iVar3,0x168);
    func_0x0c4c91b0(iVar3,2);
    func_0x0c4c8a98(iVar3,8,0);
    func_0x0c4c92f8(iVar3,0x33,0);
    func_0x0c4c82e0(iVar3,0xff4343,0);
    func_0x0c4c8a98(iVar3,8,0x20000);
    func_0x0c4c92f8(iVar3,0xff,0x20000);
    func_0x0c4c82e0(iVar3,0xff4343,0x20000);
    func_0x0c4c80c8(iVar3,1,0);
    func_0x0c4c83f8(iVar3,0,0x30000);
    func_0x0c4c9188(iVar3,9,0);
    uVar4 = func_0x0c4c8f30(uVar1);
    func_0x0c4c8830(uVar4,2,0);
    FUN_0c3ff898(uVar4,0x2010cf28,0xff,0);
    func_0x0c4c8628(uVar4,0x130,0x200007d1);
    uVar5 = FUN_0c125c38(0x2cbb9c58);
    func_0x0c4c9490(uVar4,uVar5);
    iVar6 = func_0x0c4c8718(uVar2);
    if (iVar6 < 200) {
      func_0x0c4c9188(uVar4,5,0,0xffffffe0);
    }
    else {
      func_0x0c4c9188(uVar4,2,0,0x28);
    }
    func_0x0c4c8930(&iStack_78);
    uStack_54 = 0;
    puStack_74 = &UNK_0c5988ad;
    uStack_50 = 0x80000000;
    uStack_4c = 0x168;
    puStack_68 = &UNK_0c59a01d;
    uStack_48 = 0x5dc;
    iStack_78 = iVar3;
    func_0x0c4c7ce0(&iStack_78);
  }
  return uVar1;
}


