// FUN_0c426858 @ 0xc426858  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c426858(void)

{
  char cVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  undefined1 uVar7;
  undefined4 uVar8;
  uint uStack_c0;
  int iStack_bc;
  undefined4 auStack_ac [11];
  undefined4 auStack_80 [11];
  uint auStack_54 [12];
  
  if (iRam2010eb60 == 0) {
    FUN_0c130d20(3,0x2cb88760,_FUN_0c426bc4,0x2cd1dc24,_FUN_0c426bd4);
    return;
  }
  func_0x0c4c8a30();
  func_0x0c4c8090(iRam2010eb60);
  uVar3 = func_0x0c4c81e0(iRam2010eb60,0);
  chartDataSetsParse();
  uVar4 = func_0x0c4c8100(iRam2010eb60);
  uVar5 = func_0x0c4c79b0(iRam2010eb60);
  func_0x0c4c8960(uVar3,0x10);
  func_0x0c4c8240(uVar3,0);
  func_0x0c4c8628(uVar3,uVar4,uVar5);
  dnd_rule_complete_condition_time();
  uVar4 = FUN_0c125c38(0x2cb936e8);
  iVar6 = FUN_0c40a6c4(uVar3,uVar4,1,0,0);
  FUN_0c3ff898(*(undefined4 *)(iVar6 + 0x38),0x2010cf28,0xff,0);
  uVar4 = FUN_0c4260ac(uVar3,puRam2010eb5c);
  puVar2 = puRam2010eb5c;
  uVar5 = func_0x0c4c8f30(uVar3);
  FUN_0c3ff898(uVar5,0x2010cf28,0xff,0);
  func_0x0c4c8a70(uVar5,0xffffff,0);
  func_0x0c4c8628(uVar5,0x130,0x200007d1);
  func_0x0c4c8bf8(uVar5,0);
  if (*(char *)*puVar2 == '\0') {
    uVar8 = FUN_0c125c38(0x2cb9391c);
    func_0x0c4c9490(uVar5,uVar8);
  }
  else {
    func_0x0c4c9490(uVar5);
  }
  func_0x0c4c8ef0(uVar5,uVar4,0xe,0,8);
  func_0x0c4c8090(uVar5);
  FUN_0c141fe0(0,&uStack_c0);
  const_object_test_onRegister(uStack_c0,iStack_bc,auStack_ac);
  const_object_test_onRegister(puVar2[3],0,auStack_80);
  const_object_test_onRegister(puVar2[4],0,auStack_54);
  if (-iStack_bc < (int)(uint)((uint)puVar2[4] < uStack_c0)) {
    FUN_0c3ff898(uVar5,0x2010cf28,0x66,0);
  }
  puVar2 = puRam2010eb5c;
  if (*(char *)puRam2010eb5c[2] != '\0') {
    uVar4 = func_0x0c4c8d58(uVar3,0);
    func_0x0c4c8628(uVar4,0x20);
    func_0x0c4c7fa0(uVar4,0x2cb93704);
    auStack_54[0] = func_0x0c4c9448(uVar3,0,0x27);
    if ((auStack_54[0] & 0xff) == 1) {
      func_0x0c4c8ef0(uVar4,uVar5,0xf,0,0xd);
    }
    else {
      func_0x0c4c8ef0(uVar4,uVar5,0xd,0,0xd);
    }
    uVar5 = func_0x0c4c8f30(uVar3);
    FUN_0c3ff898(uVar5,0x2010cef8,0x66,0);
    auStack_80[0] = CONCAT13(auStack_80[0]._3_1_,0xffffff);
    func_0x0c4c8a70(uVar5,auStack_80[0],0);
    func_0x0c4c8420(uVar5,0x108);
    func_0x0c4c9490(uVar5,puVar2[2]);
    func_0x0c4c8bf8(uVar5,0);
    auStack_54[0] = func_0x0c4c9448(uVar3,0,0x27);
    if ((auStack_54[0] & 0xff) == 1) {
      func_0x0c4c8ef0(uVar5,uVar4,0x10,0xfffffff8,0xfffffffb);
    }
    else {
      func_0x0c4c8ef0(uVar5,uVar4,0x13,8,0xfffffffb);
    }
    func_0x0c4c8090(uVar5);
  }
  puVar2 = puRam2010eb5c;
  if (*(char *)puRam2010eb5c[1] != '\0') {
    uVar4 = func_0x0c4c85b0();
    FUN_0c130d20(6,0x2cb93724,_FUN_0c426bc4,0x2cd1dbf4,uVar4);
    uVar4 = func_0x0c4c8d58(uVar3,0);
    func_0x0c4c7fa0(uVar4,0x2cb9374c);
    auStack_54[0] = func_0x0c4c9448(uVar3,0,0x27);
    cVar1 = *(char *)puVar2[2];
    if ((auStack_54[0] & 0xff) == 1) {
      if (cVar1 == '\0') {
        uVar8 = 0xd;
        uVar7 = 0;
      }
      else {
        uVar8 = 0xb;
        uVar7 = 0x26;
      }
      func_0x0c4c8ef0(uVar4,uVar5,0xf,uVar7,uVar8);
    }
    else if (cVar1 == '\0') {
      func_0x0c4c8ef0(uVar4,uVar5,0xd,0,0xd);
    }
    else {
      func_0x0c4c8ef0(uVar4,uVar5,0xd,0xffffffd8,0xb);
    }
    uVar5 = func_0x0c4c8f30(uVar3);
    FUN_0c3ff898(uVar5,0x2010cef8,0x66,0);
    auStack_ac[0] = CONCAT13(auStack_ac[0]._3_1_,0xffffff);
    func_0x0c4c8a70(uVar5,auStack_ac[0],0);
    func_0x0c4c8420(uVar5,0x108);
    func_0x0c4c9490(uVar5,puVar2[1]);
    func_0x0c4c8bf8(uVar5,0);
    auStack_54[0] = func_0x0c4c9448(uVar3,0,0x27);
    func_0x0c4c8ef0(uVar5,uVar4);
    func_0x0c4c8090(uVar5);
  }
  return;
}


