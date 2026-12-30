// FUN_0c47c9f8 @ 0xc47c9f8  (thumb)

void FUN_0c47c9f8(undefined4 param_1,int param_2,int param_3)

{
  code *pcVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 uStack_104;
  uint auStack_100 [55];
  
  func_0x0c4c8a30();
  func_0x0c4c91b0(param_1,0x10);
  func_0x0c4c8628(param_1,0x148,0x200007d1);
  if (3 < param_2) {
    uVar2 = FUN_0c408514(param_1);
    func_0x0c4c91b0(uVar2,0x10);
    func_0x0c4c8628(uVar2,0x148,0x200007d1);
    uStack_104 = CONCAT13(uStack_104._3_1_,0x220000);
    uStack_104 = CONCAT22(uStack_104._2_2_,0x2222);
    func_0x0c4c8cb8(uVar2,uStack_104,0);
    FUN_0c408ca0(uVar2,0);
    func_0x0c4c80a0(uVar2,8,0);
    func_0x0c4c93c0(uVar2,8,0);
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(0xff,0xc47cddc);
    (*pcVar1)();
  }
  uVar2 = FUN_0c408514(param_1);
  func_0x0c4c91b0(uVar2,0x10);
  func_0x0c4c8628(uVar2,0x148,0x200007d1);
  uStack_104 = CONCAT13(uStack_104._3_1_,0x220000);
  uStack_104 = CONCAT22(uStack_104._2_2_,0x2222);
  func_0x0c4c8cb8(uVar2,uStack_104,0);
  FUN_0c408ca0(uVar2,0);
  func_0x0c4c80a0(uVar2,8,0);
  func_0x0c4c93c0(uVar2,8,0);
  iVar7 = *(int *)(param_3 + param_2 * 0x1c + 0x2c);
  if (iVar7 != 0) {
    func_0x0c4c83f0(uVar2,iVar7,7,param_2);
  }
  iVar7 = param_3 + param_2 * 0x1c;
  if (*(uint *)(iVar7 + 0x24) == 1) {
    FUN_0c408560(uVar2,0,0x2cc124d0,0x2cc124d0,0,*(undefined1 *)(iVar7 + 0x1c),1);
    iVar7 = FUN_0c408c60(uVar2);
    uVar4 = FUN_0c408b30(uVar2);
    uVar5 = FUN_0c125c38(0x2cba4698);
    func_0x0c4c9490(uVar4,uVar5);
    if (iVar7 == 0) {
      FUN_0c130d20(4,0x2cba46c0,0x2cba48a8,0x2cd23294);
    }
    else {
      func_0x0c4c83f0(iVar7,&UNK_0c53cdfd,0x1e,param_2);
      func_0x0c4c91b0(iVar7,4);
      if ((iRam2011148c == 0) || (*(char *)(*(int *)(iRam2011148c + 0x84) + 0x38) != '\x01')) {
        func_0x0c4c8518(iVar7,1);
      }
      else {
        func_0x0c4c9288(iVar7);
        uVar5 = FUN_0c125c38(0x2cba46ac);
        func_0x0c4c9490(uVar4,uVar5);
      }
    }
    func_0x0c4c8628(uVar4,0xd8,0x200007d1);
    uVar5 = FUN_0c408ae0(uVar2);
    uVar6 = FUN_0c125c38(0x2cba46e0);
    func_0x0c4c9490(uVar5,uVar6);
    func_0x0c4c8628(uVar5,0xd8,0x200007d1);
    func_0x0c4c8ef0(uVar4,uVar5,0xe,0,2);
    func_0x0c4c8090(uVar5);
    func_0x0c4c8090(uVar4);
    iVar7 = func_0x0c4c79b0(uVar5);
    if (iVar7 < 0xc1) {
      iVar3 = func_0x0c4c79b0(uVar4);
      if (iVar3 < 0x4b) {
        if ((0x30 < iVar7) || (0x25 < iVar3)) goto LAB_0c47cb40;
        goto LAB_0c47cb28;
      }
    }
    else {
      func_0x0c4c80e8(uVar5,0xc0);
      iVar7 = func_0x0c4c79b0(uVar4);
      if (iVar7 < 0x4b) goto LAB_0c47cb40;
    }
    func_0x0c4c80e8(uVar4,0x4a);
  }
  else {
    if (param_2 == 3) {
      func_0x0c4c8628(uVar2,0x144,0x58);
      func_0x0c4c80a0(param_1,8,0);
      func_0x0c4c8500(uVar2,100,0);
      func_0x0c4c8500(param_1,100,0);
      FUN_0c408560(uVar2,0,*(undefined4 *)(param_3 + 0x68),*(undefined4 *)(param_3 + 0x6c),0,
                   *(undefined1 *)(param_3 + 0x70),*(undefined1 *)(param_3 + 0x78));
      func_0x0c4c83f8(uVar2,0xcc,0x20);
      iVar7 = FUN_0c408ae0(uVar2);
      if (iVar7 != 0) {
        func_0x0c4c8ef0(iVar7,uVar2,9,0,8);
        auStack_100[0] = CONCAT13(auStack_100[0]._3_1_,0xfa0000);
        auStack_100[0] = CONCAT22(auStack_100[0]._2_2_,0x4238);
        func_0x0c4c8a70(iVar7,auStack_100[0],0);
        uVar4 = Keyboard(0x2010cf10);
        func_0x0c4c8e78(iVar7,uVar4,0);
        func_0x0c4c8830(iVar7,2,0);
        goto LAB_0c47cb40;
      }
    }
    else {
      FUN_0c408560(uVar2,0,*(undefined4 *)(iVar7 + 0x14),*(undefined4 *)(iVar7 + 0x18),0,
                   *(undefined1 *)(iVar7 + 0x1c),*(uint *)(iVar7 + 0x24) & 0xff);
      iVar7 = FUN_0c408ae0(uVar2);
      if (iVar7 != 0) {
        FUN_0c3ff898(iVar7,0x2010cf28,0xff,0);
        readjust_scroll(auStack_100,10);
        iVar3 = FUN_0c3fb834();
        if ((iVar3 != 0) && ((auStack_100[0] & 0xff) != 1)) {
          func_0x0c4c9160(iVar7,0,0);
        }
      }
      iVar7 = FUN_0c408b30(uVar2);
      if (iVar7 != 0) {
        uVar4 = Keyboard(0x2010ce5c);
        func_0x0c4c8e78(iVar7,uVar4,0);
        param_3 = param_3 + param_2 * 0x1c;
        func_0x0c4c8bf8(iVar7,1);
        func_0x0c4c8628(iVar7,*(undefined4 *)(param_3 + 0x28),0x200007d1);
        if (*(int *)(param_3 + 0x24) != 1) {
          func_0x0c4c8980(auStack_100,0,0xd7);
          FUN_0c12a8bc(auStack_100,0xd7,0x2cb417c4,*(undefined4 *)(param_3 + 0x18));
          iVar3 = FUN_0c4780b8(auStack_100,0,*(undefined4 *)(param_3 + 0x28));
          FUN_0c130d20(4,0x2cba46f0,0x2cba48a8,0x2cd23294,auStack_100,iVar3,
                       *(undefined4 *)(param_3 + 0x28));
          if (0x25 < iVar3) {
            func_0x0c4c80e8(iVar7,0x4a);
            goto LAB_0c47cb40;
          }
        }
      }
    }
LAB_0c47cb28:
    func_0x0c4c8628(param_1,0x148,0x70);
    func_0x0c4c8628(uVar2,0x148,0x70);
  }
LAB_0c47cb40:
  func_0x0c4c9188(uVar2,9,0);
  return;
}


