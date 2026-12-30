// FUN_0c47ddf0 @ 0xc47ddf0  (thumb)

void FUN_0c47ddf0(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  uint uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined1 auStack_2c [4];
  undefined2 uStack_28;
  undefined2 uStack_26;
  
  iVar1 = FUN_0c47a4dc();
  if (iVar1 == 0) {
    *(undefined4 *)(param_1 + 0x14) = 0;
    if (*(int *)(param_1 + 0x10) != 0) {
      func_0x0c4c8de8();
      *(undefined4 *)(param_1 + 0x10) = 0;
    }
    if (*(int *)(param_1 + 0xc) != 0) {
      func_0x0c4c8de8();
      *(undefined4 *)(param_1 + 0xc) = 0;
    }
    func_0x0c4c91b0(*(undefined4 *)(param_1 + 8),1);
    uVar6 = func_0x0c4c81e0(*(undefined4 *)(param_1 + 4),0);
    *(undefined4 *)(param_1 + 0x10) = uVar6;
    iVar1 = func_0x0c4c79b0(*(undefined4 *)(param_1 + 8));
    iVar5 = func_0x0c4c79b0(*(undefined4 *)(param_1 + 4));
    func_0x0c4c8628(*(undefined4 *)(param_1 + 0x10),0x20000064,iVar5 - iVar1);
    func_0x0c4c7c48(*(undefined4 *)(param_1 + 0x10),iVar1);
    uStack_38 = uStack_38 & 0xff000000;
    func_0x0c4c8cb8(*(undefined4 *)(param_1 + 0x10),uStack_38,0);
    func_0x0c4c91b0(*(undefined4 *)(param_1 + 0x10),0x10);
    func_0x0c4c8770(*(undefined4 *)(param_1 + 0x10),0,0);
    uVar6 = func_0x0c4c8d58(*(undefined4 *)(param_1 + 0x10),0);
    func_0x0c4c7b90(0x2cba4988,auStack_2c);
    func_0x0c4c8628(uVar6,uStack_28,uStack_26);
    func_0x0c4c7fa0(uVar6,0x2cba4988);
    func_0x0c4c8ef0(uVar6,*(undefined4 *)(param_1 + 4),2,0,0x8c);
    uVar6 = func_0x0c4c8f30(*(undefined4 *)(param_1 + 0x10));
    FUN_0c3ff898(uVar6,0x2010cf28,0xff,0);
    uStack_34 = CONCAT13(uStack_34._3_1_,0x990000);
    uStack_34 = CONCAT22(uStack_34._2_2_,0x9999);
    func_0x0c4c8a70(uVar6,uStack_34,0);
    calculate_calendar_event_cb(uVar6,0);
    uVar3 = FUN_0c125c38(0x2cba49ac);
    func_0x0c4c9490(uVar6,uVar3);
    func_0x0c4c8830(uVar6,2,0);
    func_0x0c4c8420(uVar6,0x14a);
    func_0x0c4c8ef0(uVar6,*(undefined4 *)(param_1 + 4),2,0,0xe1);
    func_0x0c4c8bf8(uVar6,0);
    uVar6 = FUN_0c988474(*(undefined4 *)(param_1 + 0x10));
    uStack_30 = CONCAT13(uStack_30._3_1_,0x470000);
    uStack_30 = CONCAT22(uStack_30._2_2_,0x88ff);
    FUN_0c988510(uVar6,uStack_30);
    func_0x0c4c83f8(uVar6,0xff,0);
    func_0x0c4c8628(uVar6,0xa0,0x58);
    func_0x0c4c8500(uVar6,0x28,0);
    FUN_0c130d20(4,0x2cba4948,0x2cb85898,0x2cd232d0,1);
    FUN_0c9884ec(uVar6,0x2cb95e28);
    func_0x0c4c8ef0(uVar6,*(undefined4 *)(param_1 + 4),5,0,0xfffffffc);
    func_0x0c4c83f0(uVar6,&UNK_0c53d58d,7,param_1);
    return;
  }
  if (*(int *)(param_1 + 0x14) == iVar1 + 1) {
    iVar1 = *(int *)(param_1 + 0xc);
    if (iVar1 == 0) {
      return;
    }
    if (1 < *(int *)(param_1 + 0x14)) {
      iVar5 = 0;
      iVar1 = 0;
      do {
        while( true ) {
          iVar2 = FUN_0c47a43c(iVar1);
          iVar4 = *(int *)(param_1 + 0x18) + iVar5;
          if (*(char *)(iVar4 + 8) == *(char *)(iVar2 + 8)) break;
          *(char *)(iVar4 + 8) = *(char *)(iVar2 + 8);
          iVar1 = iVar1 + 1;
          iVar5 = iVar5 + 0x1c;
          if (*(int *)(param_1 + 0x14) + -1 <= iVar1) goto LAB_0c47de3e;
        }
        iVar1 = iVar1 + 1;
        iVar5 = iVar5 + 0x1c;
      } while (iVar1 < *(int *)(param_1 + 0x14) + -1);
LAB_0c47de3e:
      iVar1 = *(int *)(param_1 + 0xc);
    }
    FUN_0c99d07c(iVar1);
    return;
  }
  iVar1 = FUN_0c47a4dc();
  iVar1 = iVar1 + 1;
  if (0x14 < iVar1) {
    iVar1 = 0x15;
  }
  *(int *)(param_1 + 0x14) = iVar1;
  iVar1 = iVar1 * 0x1c;
  if (*(int *)(param_1 + 0x18) != 0) {
    func_0x0c4c7aa8(*(int *)(param_1 + 0x18));
    *(undefined4 *)(param_1 + 0x18) = 0;
  }
  iVar5 = func_0x0c4c7a40(iVar1);
  *(int *)(param_1 + 0x18) = iVar5;
  if (iVar5 == 0) {
    FUN_0c130d20(3,0x2cba49b8,0x2cba48b0,0x2cd23328,*(undefined4 *)(param_1 + 0x14),iVar1);
    func_0x0c4c7aa8(param_1);
    return;
  }
  func_0x0c4c9520(iVar5,0,iVar1);
  iVar1 = *(int *)(param_1 + 0x14);
  if (1 < iVar1) {
    iVar5 = 0;
    iVar2 = 0;
    do {
      iVar1 = FUN_0c47a43c(iVar2);
      *(undefined1 *)(*(int *)(param_1 + 0x18) + iVar5 + 8) = *(undefined1 *)(iVar1 + 8);
      iVar2 = iVar2 + 1;
      *(undefined4 *)(*(int *)(param_1 + 0x18) + iVar5 + 0x10) = 1;
      *(undefined4 *)(*(int *)(param_1 + 0x18) + iVar5) = 0x2cc124d0;
      *(undefined4 *)(*(int *)(param_1 + 0x18) + iVar5 + 4) = 0x2cc124d0;
      *(undefined **)(*(int *)(param_1 + 0x18) + iVar5 + 0x18) = &UNK_0c53d689;
      iVar1 = *(int *)(param_1 + 0x14);
      iVar5 = iVar5 + 0x1c;
    } while (iVar2 < iVar1 + -1);
    if (10 < iVar1) {
      if (iVar1 == 0xb) {
        *(undefined4 *)(*(int *)(param_1 + 0x18) + 0x128) = 10;
        *(undefined1 *)(*(int *)(param_1 + 0x18) + *(int *)(param_1 + 0x14) * 0x1c + -0x14) = 0;
        *(undefined4 *)(*(int *)(param_1 + 0x18) + *(int *)(param_1 + 0x14) * 0x1c + -0x1c) =
             0x2cc124d0;
        *(undefined4 *)(*(int *)(param_1 + 0x18) + *(int *)(param_1 + 0x14) * 0x1c + -0x18) =
             0x2cc124d0;
        *(undefined4 *)(*(int *)(param_1 + 0x18) + *(int *)(param_1 + 0x14) * 0x1c + -4) = 0;
      }
      goto LAB_0c47df28;
    }
  }
  *(undefined4 *)(*(int *)(param_1 + 0x18) + iVar1 * 0x1c + -0xc) = 10;
  *(undefined1 *)(*(int *)(param_1 + 0x18) + *(int *)(param_1 + 0x14) * 0x1c + -0x14) = 0;
  *(undefined4 *)(*(int *)(param_1 + 0x18) + *(int *)(param_1 + 0x14) * 0x1c + -0x1c) = 0x2cc124d0;
  *(undefined4 *)(*(int *)(param_1 + 0x18) + *(int *)(param_1 + 0x14) * 0x1c + -0x18) = 0;
  *(undefined **)(*(int *)(param_1 + 0x18) + *(int *)(param_1 + 0x14) * 0x1c + -4) = &UNK_0c53d58d;
LAB_0c47df28:
  if (*(int *)(param_1 + 0xc) == 0) {
    uVar6 = *(undefined4 *)(param_1 + 4);
    if (*(int *)(param_1 + 0x10) != 0) {
      func_0x0c4c8de8();
      *(undefined4 *)(param_1 + 0x10) = 0;
      if (*(int *)(param_1 + 0xc) != 0) {
        func_0x0c4c8de8();
        *(undefined4 *)(param_1 + 0xc) = 0;
      }
    }
    uVar6 = FUN_0c99b504(uVar6);
    *(undefined4 *)(param_1 + 0xc) = uVar6;
    func_0x0c4c9188(uVar6,2,0,0x38);
    func_0x0c4c8628(*(undefined4 *)(param_1 + 0xc),0x148,0x1a8);
    func_0x0c4c84c8(*(undefined4 *)(param_1 + 0xc),0xc);
    func_0x0c4c80a0(*(undefined4 *)(param_1 + 0xc),0);
    func_0x0c4c93c0(*(undefined4 *)(param_1 + 0xc),0);
    uVar6 = *(undefined4 *)(param_1 + 0xc);
    func_0x0c4c8248(uVar6,8,0);
    func_0x0c4c8ff0(uVar6,8,0);
    iRam200d150c = param_1;
    FUN_0c99b564(*(undefined4 *)(param_1 + 0xc));
    widget12_emoji_update(*(undefined4 *)(param_1 + 0xc),0x200d150c);
    FUN_0c99c7b8(*(undefined4 *)(param_1 + 0xc),4);
    FUN_0c99bcc8(*(undefined4 *)(param_1 + 0xc));
    return;
  }
  FUN_0c99bcc8(*(int *)(param_1 + 0xc));
  return;
}


