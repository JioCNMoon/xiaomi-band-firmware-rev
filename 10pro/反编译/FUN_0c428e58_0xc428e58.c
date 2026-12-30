// FUN_0c428e58 @ 0xc428e58  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0c428e58(undefined4 param_1,int param_2,int param_3,int *param_4)

{
  undefined4 *puVar1;
  int iVar2;
  char *pcVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 uVar6;
  int iVar7;
  char cVar8;
  bool bVar9;
  undefined4 uStack_74;
  undefined4 uStack_64;
  uint uStack_60;
  int iStack_5c;
  undefined4 auStack_4c [11];
  
  iVar7 = *param_4;
  if (param_3 == 0) {
    cVar8 = '\0';
LAB_0c428e74:
    puVar1 = (undefined4 *)FUN_0c4238ec(iVar7,param_3 + -1);
    if (param_2 != 0) goto LAB_0c428e84;
LAB_0c428fe8:
    FUN_0c130d20(6,0x2cb9395c,0x2cb9406c,0x2cd1dcfc);
    param_2 = func_0x0c4c91f8(0x2cd1dde0,param_1);
    func_0x0c4c7d40(param_2,0);
  }
  else {
    iVar2 = FUN_0c4235d8(iVar7);
    if (param_3 == iVar2 + 1) {
      cVar8 = '\x01';
      goto LAB_0c428e74;
    }
    iVar2 = FUN_0c4235d8(iVar7);
    if (iVar2 == 1) {
      cVar8 = '\x03';
    }
    else {
      cVar8 = '\x02';
    }
    puVar1 = (undefined4 *)FUN_0c4238ec(iVar7,param_3 + -1);
    if (param_2 == 0) goto LAB_0c428fe8;
LAB_0c428e84:
    iVar2 = FUN_0c4235d8(iVar7);
    if ((iVar2 == 1) || (*(char *)(param_2 + 0x54) == cVar8)) {
      if (cVar8 != '\x02') {
        return param_2;
      }
      FUN_0c130d20(6,0x2cb939c8,0x2cb9406c,0x2cd1dc90,*puVar1);
      if (*(char *)(puVar1 + 5) == '\0') {
        FUN_0c427c84(param_2,puVar1,iVar7);
      }
      else {
        auStack_4c[0] = CONCAT13(auStack_4c[0]._3_1_,0x990000);
        auStack_4c[0] = CONCAT22(auStack_4c[0]._2_2_,0x9999);
        func_0x0c4c8a70(*(undefined4 *)(param_2 + 0x38),auStack_4c[0],0);
        uVar6 = *(undefined4 *)(param_2 + 0x38);
        uVar4 = FUN_0c125c38(0x2cb93648);
        func_0x0c4c9490(uVar6,uVar4);
      }
      FUN_0c427010(param_2,puVar1);
      dnd_rule_condition_dump(param_2,puVar1);
      start_manual_delay_timer(param_2);
      func_0x0c4c9570(param_2,&UNK_0c4e7c39);
      goto LAB_0c4290e0;
    }
    func_0x0c4c91b0(param_2,2);
    func_0x0c4c9570(param_2,&UNK_0c4e7c39);
    FUN_0c130d20(6,0x2cb9395c,0x2cb9406c,0x2cd1dcfc);
    iVar2 = func_0x0c4c8fb0(param_2);
    if (iVar2 != 0) {
      func_0x0c4c8a30(param_2);
    }
    *(undefined4 *)(param_2 + 0x18) = 0;
  }
  *(char *)(param_2 + 0x54) = cVar8;
  if (cVar8 != '\x02') {
    if (cVar8 == '\x03') {
      uRam2010ed28 = 1;
      FUN_0c428d98(param_2,puVar1,*param_4);
      uVar4 = func_0x0c4c8f30(param_2);
      *(undefined4 *)(param_2 + 0x3c) = uVar4;
      func_0x0c4c8bf8(uVar4,0);
      func_0x0c4c8628(uVar4,0x128,0x200007d1);
      FUN_0c3ff898(uVar4,0x2010cf28,0xff,0);
      func_0x0c4c8ef0(uVar4,*(undefined4 *)(param_2 + 0x38),0xe,0,8);
      FUN_0c427010(param_2,puVar1);
      dnd_rule_set_condition(param_2,puVar1);
      if (*(char *)puVar1[1] != '\0') {
        dnd_rule_set_enable(param_2,puVar1);
      }
    }
    else if (cVar8 == '\x01') {
      FUN_0c130d20(6,0x2cb93998,0x2cb9406c,0x2cd1dcd4);
      chartDataSetsParse(param_2);
      func_0x0c4c91b0(param_2,0x10);
      func_0x0c4c8628(param_2,0x148,0x6c);
      uVar4 = func_0x0c4c8f30(param_2);
      *(undefined4 *)(param_2 + 0x44) = uVar4;
      func_0x0c4c8628(uVar4,0x144,0x58);
      func_0x0c4c8bf8(*(undefined4 *)(param_2 + 0x44),3);
      func_0x0c4c8500(*(undefined4 *)(param_2 + 0x44),100,0);
      func_0x0c4c8cb8(*(undefined4 *)(param_2 + 0x44),0x222222,0);
      func_0x0c4c83f8(*(undefined4 *)(param_2 + 0x44),0xff,0);
      func_0x0c4c9188(*(undefined4 *)(param_2 + 0x44),2,0,0x10);
      uVar6 = *(undefined4 *)(param_2 + 0x44);
      uVar4 = FUN_0c125c38(0x2cb939b4);
      func_0x0c4c9490(uVar6,uVar4);
      func_0x0c4c8a70(*(undefined4 *)(param_2 + 0x44),0xffffff,0);
      FUN_0c3ff898(*(undefined4 *)(param_2 + 0x44),0x2010cf10,0xff,0);
      func_0x0c4c80a0(*(undefined4 *)(param_2 + 0x44),0x15,0);
      func_0x0c4c8830(*(undefined4 *)(param_2 + 0x44),2,0);
      func_0x0c4c83f0(*(undefined4 *)(param_2 + 0x44),&UNK_0c4e7c01,7,0);
      func_0x0c4c8960(*(undefined4 *)(param_2 + 0x44),2);
      TEXT_LOWER(*(undefined4 *)(param_2 + 0x44));
      FUN_0c141fe0(0,&uStack_60);
      uVar5 = iVar7 * 0x15180;
      bVar9 = CARRY4(uVar5,uStack_60);
      uStack_60 = uVar5 + uStack_60;
      iStack_5c = iStack_5c + ((int)uVar5 >> 0x1f) + (uint)bVar9;
      const_object_test_onRegister(uStack_60,iStack_5c,auStack_4c);
      if (iVar7 != 0) {
        func_0x0c4c8628(param_2,0x148,0xc0);
        uVar4 = func_0x0c4c8f30(param_2);
        func_0x0c4c8628(uVar4,0x78,0x3c);
        func_0x0c4c8500(uVar4,0x24,0);
        func_0x0c4c8cb8(uVar4,0x222222,0);
        func_0x0c4c83f8(uVar4,0xff,0);
        func_0x0c4c8ef0(uVar4,*(undefined4 *)(param_2 + 0x44),0xe,0,0x18);
        uVar6 = FUN_0c125c38(uRam2cd1a698);
        func_0x0c4c9490(uVar4,uVar6);
        uStack_64 = CONCAT13(uStack_64._3_1_,0x270000);
        uStack_64 = CONCAT22(uStack_64._2_2_,0x7af7);
        func_0x0c4c8a70(uVar4,uStack_64,0);
        FUN_0c3ff898(uVar4,0x2010cf10,0xff,0);
        func_0x0c4c80a0(uVar4,0xc,0);
        func_0x0c4c8bf8(uVar4,3);
        func_0x0c4c8830(uVar4,2,0);
        func_0x0c4c83f0(uVar4,&UNK_0c4e7bd5,7,0);
        func_0x0c4c8960(uVar4,2);
        TEXT_LOWER(uVar4);
      }
    }
    else {
      FUN_0c130d20(6,0x2cb9397c,0x2cb9406c,_FUN_0c429108);
      chartDataSetsParse(param_2);
      func_0x0c4c91b0(param_2,0x10);
      uVar4 = func_0x0c4c8f30(param_2);
      *(undefined4 *)(param_2 + 0x44) = uVar4;
      if (iRam2010ed24 == 0) {
        func_0x0c4c8628(param_2,0x144,0x60);
        func_0x0c4c8628(*(undefined4 *)(param_2 + 0x44),0x122,0x28);
        func_0x0c4c9188(*(undefined4 *)(param_2 + 0x44),2,0,0);
        func_0x0c4c8a70(*(undefined4 *)(param_2 + 0x44),0xffffff,0);
        uVar6 = *(undefined4 *)(param_2 + 0x44);
        uVar4 = Keyboard(0x2010cf28);
        func_0x0c4c8e78(uVar6,uVar4,0);
        func_0x0c4c8830(*(undefined4 *)(param_2 + 0x44),2,0);
      }
      else {
        func_0x0c4c8628(param_2,0x144,0x30);
        func_0x0c4c8628(*(undefined4 *)(param_2 + 0x44),0x122,0);
      }
      uVar4 = func_0x0c4c8f30(param_2);
      func_0x0c4c8628(uVar4,0x144,0x25);
      if (iRam2010ed24 == 0) {
        func_0x0c4c8ef0(uVar4,*(undefined4 *)(param_2 + 0x44),0xe,0,8);
      }
      else {
        func_0x0c4c9188(uVar4,2,0);
      }
      uStack_74 = CONCAT13(uStack_74._3_1_,0x990000);
      uStack_74 = CONCAT22(uStack_74._2_2_,0x9999);
      func_0x0c4c8a70(uVar4,uStack_74,0);
      uVar6 = Keyboard(0x2010cef8);
      func_0x0c4c8e78(uVar4,uVar6,0);
      func_0x0c4c8830(uVar4,2,0);
      FUN_0c426df8(*(undefined4 *)(param_2 + 0x44),uVar4,iVar7);
      pcVar3 = (char *)func_0x0c4c7bb0(uVar4);
      if ((pcVar3 == (char *)0x0) || (*pcVar3 == '\0')) {
        if (iRam2010ed24 == 0) {
          func_0x0c4c8628(param_2,0x144,0x40);
          uRam2010eb90 = 0x40;
        }
        else {
          func_0x0c4c8628(param_2,0x144,0);
          uRam2010eb90 = 0;
        }
      }
      else if (iRam2010ed24 == 0) {
        uRam2010eb90 = 0x60;
      }
      else {
        uRam2010eb90 = 0x30;
      }
    }
    return param_2;
  }
  uRam2010ed28 = 0;
  if (cRam2010eb70 == '\0') {
    func_0x0c4c9398(0x2010eb64);
    func_0x0c4c90b8(0x2010eb64,0x19);
    uStack_60 = CONCAT13(uStack_60._3_1_,0xffffff);
    func_0x0c4c7e40(0x2010eb64,uStack_60);
    func_0x0c4c9028(0x2010eb64,0);
    func_0x0c4c8bd8(0x2010eb64,0x28);
    func_0x0c4c8e38(0x2010eb64,0);
    func_0x0c4c7cd0(0x2010eb64,0);
    func_0x0c4c7cc0(0x2010eb64,0);
    func_0x0c4c79d0(0x2010eb64,0);
    func_0x0c4c8ca0(0x2010eb64,0);
    func_0x0c4c7a80(0x2010eb64,0);
    cRam2010eb70 = '\x01';
  }
  func_0x0c4c89f0(param_2,0x2010eb64,0);
  TEXT_LOWER(param_2);
  FUN_0c428d98(param_2,puVar1,*param_4);
  uVar4 = func_0x0c4c8f30(param_2);
  *(undefined4 *)(param_2 + 0x3c) = uVar4;
  func_0x0c4c8bf8(uVar4,0);
  func_0x0c4c8628(uVar4,0x128,0x200007d1);
  FUN_0c3ff898(uVar4,0x2010cf28,0xff,0);
  func_0x0c4c8ef0(uVar4,*(undefined4 *)(param_2 + 0x38),0xe,0,8);
  FUN_0c427010(param_2,puVar1);
  dnd_rule_set_condition(param_2,puVar1);
  start_manual_delay_timer(param_2);
  func_0x0c4c8960(param_2,2);
  func_0x0c4c91b0(param_2,0x10);
LAB_0c4290e0:
  func_0x0c4c83f0(param_2,&UNK_0c4e7c39,7,puVar1);
  return param_2;
}


