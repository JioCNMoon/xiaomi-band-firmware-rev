// FUN_0c55a1b4 @ 0xc55a1b4  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0c55a1b4(void)

{
  undefined2 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  int *unaff_r6;
  int unaff_r7;
  int unaff_r10;
  undefined4 in_stack_000003e4;
  
  uVar1 = *(undefined2 *)(unaff_r7 + 0x24);
  iVar5 = (int)*(short *)(*unaff_r6 + ((uint)unaff_r6[2] >> 0x11));
  func_0x0c4c8420(uVar1,0xff,*unaff_r6,in_stack_000003e4);
  func_0x0c4c8090(uVar1);
  iVar2 = func_0x0c4c79b0(uVar1);
  FUN_0c130d20(6,0x2cbd5df0,0x2cbd4ddc,0x2cd36bb8);
  if (iVar2 < 0x61) {
    func_0x0c4c8ef0();
    unaff_r10 = 0;
  }
  else {
    uVar3 = func_0x0c4c9578();
    func_0x0c4c8628(uVar3,0x148,0xce);
    func_0x0c4c8628();
    func_0x0c4c8628(uVar1,0xff,0x98);
    func_0x0c4c8ef0();
  }
  uVar3 = func_0x0c4c81e0();
  func_0x0c4c7eb8();
  func_0x0c4c8628(uVar3,0x56);
  func_0x0c4c9188(uVar3,9,0x80,0);
  uVar4 = FUN_0c988474(uVar3);
  func_0x0c4c7eb8();
  func_0x0c4c87f0(uVar4,0);
  func_0x0c4c8500(uVar4,0);
  func_0x0c4c8628(uVar4,0x30);
  func_0x0c4c9188(uVar4,9,0);
  iVar2 = FUN_0c555b94(*(undefined4 *)(unaff_r7 + 0xc));
  if (iVar2 == 0) {
    FUN_0c9884ec(uVar4,0x2cbd5e04);
  }
  else if (iVar2 == 1) {
    FUN_0c9884ec(uVar4,0x2cbd5e2c);
  }
  uVar6 = *(undefined4 *)(unaff_r7 + 0xc);
  func_0x0c4c83f0(uVar4,&UNK_0c61accd,7,uVar6);
  func_0x0c4c83f0(uVar3,&UNK_0c61accd,7,uVar6);
  uVar3 = func_0x0c4c81e0(iVar5,0);
  func_0x0c4c8770(uVar3,0);
  TEXT_LOWER(uVar3);
  *(undefined4 *)(iVar5 + 0x18) = uVar3;
  func_0x0c4c87f0(uVar3,0);
  if (unaff_r10 == 0) {
    func_0x0c4c8628(uVar3,0,0xa5);
  }
  else {
    func_0x0c4c8628(uVar3,0,0xce);
  }
  func_0x0c4c8ef0(uVar3);
  *(undefined1 *)(unaff_r7 + 0x16) = 0x22;
  *(undefined2 *)(unaff_r7 + 0x14) = 0x2222;
  func_0x0c4c8cb8(uVar3,*(undefined4 *)(unaff_r7 + 0x14),0);
  func_0x0c4c83f0(uVar3,&UNK_0c619bf9,7,*(undefined4 *)(unaff_r7 + 0xc));
  func_0x0c4c8500(uVar3,0x18,0);
  func_0x0c4c9550(uVar3,0);
  uVar3 = func_0x0c4c8d58(uVar3,0);
  func_0x0c4c7fa0(uVar3,_FUN_0c55a1e0);
  func_0x0c4c7d08(uVar3,0xff,0);
  *(undefined2 *)(unaff_r7 + 0x10) = 0xffff;
  *(undefined1 *)(unaff_r7 + 0x12) = 0xff;
  func_0x0c4c85c8(uVar3,*(undefined4 *)(unaff_r7 + 0x10),0);
  func_0x0c4c9188(uVar3,9,0,0);
  return iVar5;
}


