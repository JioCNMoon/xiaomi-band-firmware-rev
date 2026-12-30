// FUN_0c559f0c @ 0xc559f0c  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0c559f0c(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  undefined4 uStack_b4;
  undefined1 auStack_a8 [64];
  undefined1 auStack_68 [68];
  
  if (param_1 == 0) {
    FUN_0c130d20(3,0x2cb97354,0x2cb8629c,0x2cd36bc4);
    return 0;
  }
  if (param_3 == 0) {
    FUN_0c130d20(3,0x2cbd5d98,0x2cb8629c,0x2cd36bc4);
    return 0;
  }
  FUN_0c130d20(6,0x2cbd5db4,_FUN_0c55a1b4,0x2cd36bc4);
  iVar1 = func_0x0c4c81e0(param_1,0);
  func_0x0c4c83f8(iVar1,0);
  func_0x0c4c8770(iVar1,0);
  func_0x0c4c8628(iVar1,0x148,0xa5);
  func_0x0c4c89c0(iVar1,0);
  func_0x0c4c7c60(iVar1,0);
  func_0x0c4c80a0(iVar1,0);
  func_0x0c4c93c0(iVar1,0);
  func_0x0c4c93c0(iVar1,4,0);
  uVar9 = (iRam2011cc2c + -1) - param_2;
  iVar2 = FUN_0c555b40(uVar9 & 0xff);
  if (iVar2 == 0) {
    return iVar1;
  }
  uVar3 = FUN_0c408514(iVar1);
  FUN_0c555c70(iVar2,auStack_a8,0x40);
  func_0x0c4c9188(uVar3,2,0);
  func_0x0c4c84c8(iVar1,2);
  func_0x0c4c8980(auStack_68,0,0x40);
  FUN_0c12a8bc(auStack_68,0x40,0x2cb417c4,iVar2 + 0x40);
  FUN_0c130d20(6,0x2cbd5dd8,_FUN_0c55a1b4,0x2cd36bb8,iVar2 + 0x40);
  func_0x0c4c8628(uVar3,0x148,0xa5);
  uVar4 = func_0x0c4c8f30(uVar3);
  func_0x0c4c9490(uVar4,auStack_68);
  func_0x0c4c8420(uVar4,0x133);
  uVar5 = Keyboard(0x2010cf28);
  func_0x0c4c8e78(uVar4,uVar5,0);
  func_0x0c4c8a70(uVar4,0xffffff,0);
  func_0x0c4c8bf8(uVar4,0);
  func_0x0c4c8da0(uVar4,0xff,0);
  func_0x0c4c8830(uVar4,1,0);
  func_0x0c4c9188(uVar4,1,0xc,0x10);
  uVar5 = func_0x0c4c8f30(uVar3);
  func_0x0c4c9490(uVar5,auStack_a8);
  uVar6 = Keyboard(0x2010ce5c);
  func_0x0c4c8e78(uVar5,uVar6,0);
  func_0x0c4c8a70(uVar5,0x999999,0);
  func_0x0c4c8da0(uVar5,0xff,0);
  func_0x0c4c8830(uVar5,1,0);
  func_0x0c4c8ef0(uVar5,uVar4,10,0,0x85);
  func_0x0c4c83f0(iVar1,&UNK_0c618c59,0xc,uVar9);
  func_0x0c4c83f0(iVar1,&UNK_0c618bbd,0xb,uVar9);
  func_0x0c4c91b0(uVar3,0x10);
  func_0x0c4c91b0(uVar3,4);
  iVar7 = FUN_0c558080();
  if (iVar7 == 0) {
    uVar4 = func_0x0c4c81e0(iVar1,0);
    func_0x0c4c8770(uVar4,0,0);
    TEXT_LOWER(uVar4);
    *(undefined4 *)(iVar1 + 0x18) = uVar4;
    func_0x0c4c87f0(uVar4,0,0);
  }
  else {
    func_0x0c4c8420(uVar4,0xff);
    func_0x0c4c8090(uVar4);
    iVar8 = func_0x0c4c79b0(uVar4);
    FUN_0c130d20(6,0x2cbd5df0,0x2cbd4ddc,0x2cd36bb8,iVar8);
    if (iVar8 < 0x61) {
      func_0x0c4c8ef0(uVar5,uVar4,10,0,0x85);
      iVar7 = 0;
    }
    else {
      uVar6 = func_0x0c4c9578(uVar3);
      func_0x0c4c8628(uVar6,0x148,0xce);
      func_0x0c4c8628(uVar3,0x148,0xce);
      func_0x0c4c8628(uVar4,0xff,0x98);
      func_0x0c4c8ef0(uVar5,uVar4,10,0,0xb0);
    }
    uVar4 = func_0x0c4c81e0(uVar3,0);
    func_0x0c4c7eb8();
    func_0x0c4c8628(uVar4,0x56);
    func_0x0c4c9188(uVar4,9,0x80,0);
    uVar5 = FUN_0c988474(uVar4);
    func_0x0c4c7eb8();
    func_0x0c4c87f0(uVar5,0);
    func_0x0c4c8500(uVar5,0);
    func_0x0c4c8628(uVar5,0x30);
    func_0x0c4c9188(uVar5,9,0);
    iVar8 = FUN_0c555b94(iVar2);
    if (iVar8 == 0) {
      FUN_0c9884ec(uVar5,0x2cbd5e04);
    }
    else if (iVar8 == 1) {
      FUN_0c9884ec(uVar5,0x2cbd5e2c);
    }
    func_0x0c4c83f0(uVar5,&UNK_0c61accd,7,iVar2);
    func_0x0c4c83f0(uVar4,&UNK_0c61accd,7,iVar2);
    uVar4 = func_0x0c4c81e0(iVar1,0);
    func_0x0c4c8770(uVar4,0);
    TEXT_LOWER(uVar4);
    *(undefined4 *)(iVar1 + 0x18) = uVar4;
    func_0x0c4c87f0(uVar4,0);
    if (iVar7 != 0) {
      func_0x0c4c8628(uVar4,0,0xce);
      goto LAB_0c55a126;
    }
  }
  func_0x0c4c8628(uVar4,0,0xa5);
LAB_0c55a126:
  func_0x0c4c8ef0(uVar4,uVar3,0x14,8,0);
  uStack_b4 = CONCAT13(uStack_b4._3_1_,0x220000);
  uStack_b4 = CONCAT22(uStack_b4._2_2_,0x2222);
  func_0x0c4c8cb8(uVar4,uStack_b4,0);
  func_0x0c4c83f0(uVar4,&UNK_0c619bf9,7,iVar2);
  func_0x0c4c8500(uVar4,0x18,0);
  func_0x0c4c9550(uVar4,0);
  uVar3 = func_0x0c4c8d58(uVar4,0);
  func_0x0c4c7fa0(uVar3,_FUN_0c55a1e0);
  func_0x0c4c7d08(uVar3,0xff,0);
  func_0x0c4c85c8(uVar3,0xffffff,0);
  func_0x0c4c9188(uVar3,9,0,0);
  return iVar1;
}


