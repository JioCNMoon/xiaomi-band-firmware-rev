// FUN_0c559fa4 @ 0xc559fa4  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c559fa4(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int unaff_r4;
  int unaff_r5;
  int unaff_r7;
  char in_ZR;
  
  if (in_ZR != '\0') {
    return;
  }
  uVar1 = FUN_0c408514();
  FUN_0c555c70();
  func_0x0c4c9188(uVar1,2,0);
  func_0x0c4c84c8();
  func_0x0c4c8980(unaff_r7 + 0x58,0,0x40);
  FUN_0c12a8bc(unaff_r7 + 0x58,0x40,0x2cb417c4,unaff_r5 + 0x40);
  FUN_0c130d20(6,0x2cbd5dd8,_FUN_0c55a1b4,0x2cd36bb8);
  func_0x0c4c8628(uVar1,0x148,0xa5);
  uVar2 = func_0x0c4c8f30(uVar1);
  func_0x0c4c9490(uVar2,unaff_r7 + 0x58);
  func_0x0c4c8420(uVar2,0x133);
  uVar3 = Keyboard(0x2010cf28);
  func_0x0c4c8e78(uVar2,uVar3,0);
  *(undefined2 *)(unaff_r7 + 0x14) = 0xffff;
  *(undefined1 *)(unaff_r7 + 0x16) = 0xff;
  func_0x0c4c8a70(uVar2,*(undefined4 *)(unaff_r7 + 0x14),0);
  func_0x0c4c8bf8(uVar2,0);
  func_0x0c4c8da0(uVar2,0xff,0);
  func_0x0c4c8830(uVar2,1,0);
  func_0x0c4c9188(uVar2,1,0xc,0x10);
  uVar3 = func_0x0c4c8f30(uVar1);
  func_0x0c4c9490(uVar3,unaff_r7 + 0x18);
  uVar4 = Keyboard(0x2010ce5c);
  func_0x0c4c8e78(uVar3,uVar4,0);
  *(undefined2 *)(unaff_r7 + 0x10) = 0x9999;
  *(undefined1 *)(unaff_r7 + 0x12) = 0x99;
  func_0x0c4c8a70(uVar3,*(undefined4 *)(unaff_r7 + 0x10),0);
  func_0x0c4c8da0(uVar3,0xff,0);
  func_0x0c4c8830(uVar3,1,0);
  func_0x0c4c8ef0(uVar3,uVar2,10,0);
  func_0x0c4c83f0();
  func_0x0c4c83f0();
  func_0x0c4c91b0(uVar1,0x10);
  func_0x0c4c91b0(uVar1,4);
  iVar5 = FUN_0c558080();
  if (iVar5 == 0) {
    uVar2 = func_0x0c4c81e0();
    func_0x0c4c8770(uVar2,0,0);
    TEXT_LOWER(uVar2);
    *(undefined4 *)(unaff_r4 + 0x18) = uVar2;
    func_0x0c4c87f0(uVar2,0,0);
  }
  else {
    func_0x0c4c8420(uVar2,0xff);
    func_0x0c4c8090(uVar2);
    iVar6 = func_0x0c4c79b0(uVar2);
    FUN_0c130d20(6,0x2cbd5df0,0x2cbd4ddc,0x2cd36bb8);
    if (iVar6 < 0x61) {
      func_0x0c4c8ef0(uVar3,uVar2,10,0);
      iVar5 = 0;
    }
    else {
      uVar4 = func_0x0c4c9578(uVar1);
      func_0x0c4c8628(uVar4,0x148,0xce);
      func_0x0c4c8628(uVar1,0x148,0xce);
      func_0x0c4c8628(uVar2,0xff,0x98);
      func_0x0c4c8ef0(uVar3,uVar2,10,0);
    }
    uVar2 = func_0x0c4c81e0(uVar1,0);
    func_0x0c4c7eb8();
    func_0x0c4c8628(uVar2,0x56);
    func_0x0c4c9188(uVar2,9,0x80,0);
    uVar3 = FUN_0c988474(uVar2);
    func_0x0c4c7eb8();
    func_0x0c4c87f0(uVar3,0);
    func_0x0c4c8500(uVar3,0);
    func_0x0c4c8628(uVar3,0x30);
    func_0x0c4c9188(uVar3,9,0);
    iVar6 = FUN_0c555b94(*(undefined4 *)(unaff_r7 + 4));
    if (iVar6 == 0) {
      FUN_0c9884ec(uVar3,0x2cbd5e04);
    }
    else if (iVar6 == 1) {
      FUN_0c9884ec(uVar3,0x2cbd5e2c);
    }
    uVar4 = *(undefined4 *)(unaff_r7 + 4);
    func_0x0c4c83f0(uVar3,&UNK_0c61accd,7,uVar4);
    func_0x0c4c83f0(uVar2,&UNK_0c61accd,7,uVar4);
    uVar2 = func_0x0c4c81e0();
    func_0x0c4c8770(uVar2,0);
    TEXT_LOWER(uVar2);
    *(undefined4 *)(unaff_r4 + 0x18) = uVar2;
    func_0x0c4c87f0(uVar2,0);
    if (iVar5 != 0) {
      func_0x0c4c8628(uVar2,0,0xce);
      goto LAB_0c55a126;
    }
  }
  func_0x0c4c8628(uVar2,0,0xa5);
LAB_0c55a126:
  func_0x0c4c8ef0(uVar2,uVar1,0x14,8);
  *(undefined1 *)(unaff_r7 + 0xe) = 0x22;
  *(undefined2 *)(unaff_r7 + 0xc) = 0x2222;
  func_0x0c4c8cb8(uVar2,*(undefined4 *)(unaff_r7 + 0xc),0);
  func_0x0c4c83f0(uVar2,&UNK_0c619bf9,7,*(undefined4 *)(unaff_r7 + 4));
  func_0x0c4c8500(uVar2,0x18,0);
  func_0x0c4c9550(uVar2,0);
  uVar1 = func_0x0c4c8d58(uVar2,0);
  func_0x0c4c7fa0(uVar1,_FUN_0c55a1e0);
  func_0x0c4c7d08(uVar1,0xff,0);
  *(undefined2 *)(unaff_r7 + 8) = 0xffff;
  *(undefined1 *)(unaff_r7 + 10) = 0xff;
  func_0x0c4c85c8(uVar1,*(undefined4 *)(unaff_r7 + 8),0);
  func_0x0c4c9188(uVar1,9,0,0);
  return;
}


