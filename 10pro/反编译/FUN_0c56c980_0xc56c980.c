// FUN_0c56c980 @ 0xc56c980  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c56c980(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  byte bStack_35;
  undefined4 uStack_34;
  undefined4 auStack_30 [3];
  
  FUN_0c130d20(6,0x2cb8e960,0x2cbda5ec,0x2cd37c4c);
  uRam2011d128 = FUN_0c125c38(0x2cbd9cb4);
  uRam2011d12c = FUN_0c125c38(0x2cbd9cc4);
  uRam2011d130 = FUN_0c125c38(0x2cbd9cd8);
  uRam2011d134 = FUN_0c125c38(0x2cbd9cec);
  puVar1 = (undefined4 *)FUN_0c5692c8();
  uRam2011d118 = FUN_0c125c54(0x2cbda678,0x2cbda660,*puVar1);
  uRam2011d11c = FUN_0c125c54(0x2cbda6a4,0x2cbda68c,puVar1[2]);
  uRam2011d120 = FUN_0c125c54(0x2cbda6d4,0x2cbda6bc,puVar1[4]);
  uRam2011d124 = FUN_0c125c54(0x2cbda708,0x2cbda6ec,puVar1[6]);
  bStack_35 = 0;
  FUN_0c566b44(&bStack_35,1,0x2cbd9b50);
  iVar2 = func_0x0c4c81d8(param_2);
  if (iVar2 == 0) {
    uVar3 = func_0x0c4c8d58(param_2,0);
    func_0x0c4c9188(uVar3,9,0,0);
    uVar4 = func_0x0c4c8d58(param_2,0);
    func_0x0c4c7fa0(uVar4,0x2cbda724);
    func_0x0c4c9188(uVar4,1,0x14,0x86);
    iVar2 = FUN_0c3fb834();
    if (iVar2 != 0) {
      func_0x0c4c9188(uVar4,3,0xffffffec,0x86);
    }
    uVar4 = func_0x0c4c8d58(param_2,0);
    func_0x0c4c7fa0(uVar4,0x2cbda758);
    func_0x0c4c9188(uVar4,1,0x102,0x12);
    iVar2 = FUN_0c3fb834();
    if (iVar2 != 0) {
      func_0x0c4c9188(uVar4,3,0xfffffefe,0x12);
    }
    uVar4 = func_0x0c4c8d58(param_2,0);
    uVar5 = func_0x0c4c8f30(param_2);
    func_0x0c4c8420(uVar5,0xe2);
    func_0x0c4c8bf8(uVar5,3);
    uVar6 = Keyboard(0x2010cf10);
    func_0x0c4c8e78(uVar5,uVar6,0);
    func_0x0c4c8830(uVar5,1,0);
    func_0x0c4c9188(uVar5,1,0x14);
    iVar2 = FUN_0c3fb834();
    if (iVar2 != 0) {
      func_0x0c4c8830(uVar5,3,0);
      func_0x0c4c9188(uVar5,3,0xffffffec,0x14);
    }
    uVar6 = func_0x0c4c8f30(param_2);
    func_0x0c4c8420(uVar6,0xe2);
    func_0x0c4c8bf8(uVar6,3);
    uVar7 = Keyboard(0x2010ced4);
    func_0x0c4c8e78(uVar6,uVar7,0);
    func_0x0c4c8830(uVar6,1,0);
    func_0x0c4c9188(uVar6,1,0x14,0x3f);
    iVar2 = FUN_0c3fb834();
    if (iVar2 != 0) {
      func_0x0c4c8830(uVar6,3,0);
      func_0x0c4c9188(uVar6,3,0xffffffec,0x3f);
    }
    uVar7 = func_0x0c4c8f30(param_2);
    uVar8 = Keyboard(0x2010d030);
    func_0x0c4c8e78(uVar7,uVar8,0);
    func_0x0c4c8830(uVar7,2,0);
    func_0x0c4c8420(uVar7,0x68);
    func_0x0c4c9188(uVar7,1,0x4e,0x9b);
    func_0x0c4c8bf8(uVar7,3);
    iVar2 = FUN_0c3fb834();
    if (iVar2 != 0) {
      func_0x0c4c9188(uVar7,3,0xffffffb2,0x9b);
    }
  }
  else {
    uVar3 = func_0x0c4c86e0(param_2,0);
    func_0x0c4c86e0(param_2,1);
    func_0x0c4c86e0(param_2,2);
    uVar4 = func_0x0c4c86e0(param_2,3);
    uVar5 = func_0x0c4c86e0(param_2,4);
    uVar6 = func_0x0c4c86e0(param_2,5);
    uVar7 = func_0x0c4c86e0(param_2,6);
  }
  if (bStack_35 == 0) {
    func_0x0c4c7fa0(uVar3,0x2cbda788);
    func_0x0c4c7fa0(uVar4,0x2cbda7b0);
  }
  else if (bStack_35 == 1) {
    func_0x0c4c7fa0(uVar3,0x2cbda7d4);
    func_0x0c4c7fa0(uVar4,0x2cbda7fc);
  }
  else if (bStack_35 == 2) {
    func_0x0c4c7fa0(uVar3,_FUN_0c56cd54);
    func_0x0c4c7fa0(uVar4,0x2cbda848);
  }
  else {
    func_0x0c4c7fa0(uVar3,0x2cbda86c);
    func_0x0c4c7fa0(uVar4,0x2cbda898);
  }
  FUN_0c130d20(6,0x2cbda8c0,0x2cbda5ec,0x2cd37c4c,bStack_35);
  func_0x0c4c9188(uVar3,9,0);
  func_0x0c4c9188(uVar4,1,0xf0,0x84);
  iVar2 = FUN_0c3fb834();
  if (iVar2 != 0) {
    func_0x0c4c9188(uVar4,3,0xffffff10,0x84);
  }
  FUN_0c56b130(auStack_30,bStack_35);
  if (*(int *)(param_1 + 4) != 0x1521) {
    return;
  }
  func_0x0c4c9490(uVar5,*(undefined4 *)((uint)bStack_35 * 4 + 0x2011d128));
  func_0x0c4c8d60(uVar6,*(undefined4 *)((uint)bStack_35 * 4 + 0x2011d118),auStack_30[0]);
  uStack_34 = CONCAT22(CONCAT11(uStack_34._3_1_,
                                (char)((uint)*(undefined4 *)((uint)bStack_35 * 4 + 0x2cd37c7c) >>
                                      0x10)),*(undefined2 *)((uint)bStack_35 * 4 + 0x2cd37c7c));
  func_0x0c4c8a70(uVar7,uStack_34,0);
  uVar3 = FUN_0c125c38(0x2cbda8dc);
  func_0x0c4c9490(uVar7,uVar3);
  return;
}


