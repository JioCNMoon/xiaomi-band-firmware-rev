// FUN_0c562564 @ 0xc562564  (thumb)

void FUN_0c562564(undefined4 param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  undefined4 uStack_134;
  undefined4 uStack_12c;
  undefined1 auStack_128 [260];
  
  if (param_2 == 0) {
    FUN_0c130d20(3,0x2cbd7e94,0x2cbd7a8c,0x2cd37118);
    return;
  }
  func_0x0c4c8980(auStack_128,0,0x100);
  iVar8 = param_3;
  if (param_3 != 0) {
    iVar8 = 1;
  }
  FUN_0c130d20(6,0x2cbd7ec8,0x2cbd7984,0x2cd37118,iVar8);
  if (param_3 == 0) {
    iVar2 = func_0x0c4c8d58(param_1,0);
    func_0x0c4c7fa0(iVar2,0x2cbd7ee8);
    func_0x0c4c81b8(iVar2,0xe6);
    func_0x0c4c9188(iVar2,2,0,0x56);
    func_0x0c4c8960(iVar2,2);
    func_0x0c4c83f0(iVar2,&UNK_0c621dc5,7,0);
    if (iVar2 == 0) {
      FUN_0c130d20(3,0x2cbd7d38,0x2cbde740,0x2cd370ac,0,&UNK_0c622115);
    }
    else {
      func_0x0c4c83f0(iVar2,&UNK_0c622115,uRam2011ce68,0);
      func_0x0c4c83f0(iVar2,&UNK_0c6221c9,0x24,&UNK_0c622115);
      piVar4 = (int *)func_0x0c4c91a0(0x2011ce50);
      *piVar4 = iVar2;
    }
    iVar2 = FUN_0c5622e4(param_1);
    func_0x0c4c9188(iVar2,2,0,0x10e);
    func_0x0c4c7b20(iVar2,1);
    func_0x0c4c8248(iVar2,8,0);
    if (iVar2 == 0) {
      FUN_0c130d20(3,0x2cbd7d38,0x2cbde740,0x2cd370ac,0,&UNK_0c621f35);
    }
    else {
      func_0x0c4c83f0(iVar2,&UNK_0c621f35,uRam2011ce68,0);
      func_0x0c4c83f0(iVar2,&UNK_0c6221c9,0x24,&UNK_0c621f35);
      piVar4 = (int *)func_0x0c4c91a0(0x2011ce50);
      *piVar4 = iVar2;
    }
    uVar1 = FUN_0c561b70(param_2,0,auStack_128,0x100);
    uVar5 = Keyboard(0x2010cf34);
    uStack_140 = CONCAT13(uStack_140._3_1_,0xff0000);
    uStack_140 = CONCAT22(uStack_140._2_2_,0x5c87);
    FUN_0c562268(iVar2,uVar1,uVar5,uStack_140);
    uVar1 = FUN_0c561b70(param_2,1,auStack_128,0x100);
    uVar5 = Keyboard(0x2010cf28);
    uStack_13c = CONCAT13(uStack_13c._3_1_,0xff0000);
    uStack_13c = CONCAT22(uStack_13c._2_2_,0xffff);
    uVar1 = FUN_0c562268(iVar2,uVar1,uVar5,uStack_13c);
    func_0x0c4c8830(uVar1,2,0);
    iVar2 = FUN_0c5622e4(param_1);
    func_0x0c4c93c0(iVar2,4,0);
    func_0x0c4c9188(iVar2,2,0,0x168);
    if (iVar2 == 0) {
      FUN_0c130d20(3,0x2cbd7d38,0x2cbde740,0x2cd370ac,0,&UNK_0c6220a5);
    }
    else {
      func_0x0c4c83f0(iVar2,&UNK_0c6220a5,uRam2011ce68,0);
      func_0x0c4c83f0(iVar2,&UNK_0c6221c9,0x24,&UNK_0c6220a5);
      piVar4 = (int *)func_0x0c4c91a0(0x2011ce50);
      *piVar4 = iVar2;
    }
  }
  else {
    func_0x0c4c8960(param_1,0x10);
    uVar1 = func_0x0c4c8d58(param_1,0);
    func_0x0c4c7fa0(uVar1,0x2cbd7ee8);
    func_0x0c4c81b8(uVar1,0xe6);
    func_0x0c4c81b8(uVar1,0x80);
    func_0x0c4c9188(uVar1,2,0,0xfffffff0);
    iVar2 = FUN_0c5622e4(param_1);
    func_0x0c4c93c0(iVar2,4,0);
    func_0x0c4c9188(iVar2,2,0,0x80);
  }
  iVar3 = FUN_0c5622e4(iVar2);
  func_0x0c4c8af8(iVar3,0xe0,0);
  func_0x0c4c91b0(iVar3,2);
  func_0x0c4c83f0(iVar3,&UNK_0c622021,7,param_3);
  if (iVar3 == 0) {
    FUN_0c130d20(3,0x2cbd7d38,0x2cbde740,0x2cd370ac,0,&UNK_0c621ec5);
  }
  else {
    func_0x0c4c83f0(iVar3,&UNK_0c621ec5,uRam2011ce68,0);
    func_0x0c4c83f0(iVar3,&UNK_0c6221c9,0x24,&UNK_0c621ec5);
    piVar4 = (int *)func_0x0c4c91a0(0x2011ce50);
    *piVar4 = iVar3;
  }
  func_0x0c4c9188(iVar3,2,0);
  uVar1 = FUN_0c561b70(param_2,1,auStack_128,0x100);
  uVar5 = Keyboard(0x2010d06c);
  uVar1 = FUN_0c562268(iVar3,uVar1,uVar5,0xffffff);
  func_0x0c4c8830(uVar1,2,0);
  func_0x0c4c9188(uVar1,2,0);
  uVar5 = FUN_0c561b70(param_2,0,auStack_128,0x100);
  uVar6 = Keyboard(0x2010d090);
  uStack_134 = CONCAT13(uStack_134._3_1_,0xff0000);
  uStack_134 = CONCAT22(uStack_134._2_2_,0x5c87);
  uVar5 = FUN_0c562268(iVar3,uVar5,uVar6,uStack_134);
  func_0x0c4c8830(uVar5,2,0);
  func_0x0c4c8ef0(uVar5,uVar1,0xe,0,8);
  uVar1 = FUN_0c561b70(param_2,2,auStack_128,0x100);
  uVar6 = Keyboard(0x2010ce2c);
  uVar1 = FUN_0c562268(iVar3,uVar1,uVar6,0xffffff);
  func_0x0c4c8ef0(uVar1,uVar5,0xe,0,8);
  if ((param_3 == 0) && (iVar3 != 0)) {
    for (uVar9 = 0; uVar7 = func_0x0c4c81d8(iVar3), uVar9 < uVar7; uVar9 = uVar9 + 1) {
      uVar1 = func_0x0c4c86e0(iVar3,uVar9);
      func_0x0c4c8da0(uVar1,0);
    }
  }
  uVar1 = FUN_0c567c04(iVar2,iVar8,*(undefined4 *)(param_3 + 0x2c),0,iVar8);
  func_0x0c4c8ef0(uVar1,iVar3,0xe,0,0x10);
  FUN_0c130d20(6,0x2cbd7f14,0x2cbd6454,0x2cd37118,*(undefined4 *)(param_3 + 0x2c));
  iVar8 = FUN_0c988474(iVar2);
  func_0x0c4c8628(iVar8,0x144,0x58);
  uVar1 = FUN_0c125c38(0x2cbd7398);
  FUN_0c988688(iVar8,0x2cb417c4,uVar1);
  FUN_0c3ff898(iVar8,0x2010cf10,0xff,0);
  uStack_12c = CONCAT13(uStack_12c._3_1_,0x220000);
  uStack_12c = CONCAT22(uStack_12c._2_2_,0x2222);
  func_0x0c4c8cb8(iVar8,uStack_12c,0);
  func_0x0c4c8500(iVar8,0x7fff,0);
  func_0x0c4c83f0(iVar8,&UNK_0c621f9d,7,param_3);
  if (iVar8 == 0) {
    FUN_0c130d20(3,0x2cbd7d38,0x2cbde740,0x2cd370ac,0,&UNK_0c621e5d);
  }
  else {
    func_0x0c4c83f0(iVar8,&UNK_0c621e5d,uRam2011ce68,0);
    func_0x0c4c83f0(iVar8,&UNK_0c6221c9,0x24,&UNK_0c621e5d);
    piVar4 = (int *)func_0x0c4c91a0(0x2011ce50);
    *piVar4 = iVar8;
  }
  func_0x0c4c8ef0(iVar8,iVar2,0xe,0,0x18);
  return;
}


