// FUN_0c55a1e0 @ 0xc55a1e0  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0c55a1e0(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  int unaff_r7;
  int unaff_r10;
  
  iVar4 = (int)*(short *)(param_3 + param_2);
  func_0x0c4c8420();
  func_0x0c4c8090();
  iVar1 = func_0x0c4c79b0();
  FUN_0c130d20(6,0x2cbd5df0,0x2cbd4ddc,0x2cd36bb8);
  if (iVar1 < 0x61) {
    func_0x0c4c8ef0();
    unaff_r10 = 0;
  }
  else {
    uVar2 = func_0x0c4c9578();
    func_0x0c4c8628(uVar2,0x148,0xce);
    func_0x0c4c8628();
    func_0x0c4c8628();
    func_0x0c4c8ef0();
  }
  uVar2 = func_0x0c4c81e0();
  func_0x0c4c7eb8();
  func_0x0c4c8628(uVar2,0x56);
  func_0x0c4c9188(uVar2,9,0x80,0);
  uVar3 = FUN_0c988474(uVar2);
  func_0x0c4c7eb8();
  func_0x0c4c87f0(uVar3,0);
  func_0x0c4c8500(uVar3,0);
  func_0x0c4c8628(uVar3,0x30);
  func_0x0c4c9188(uVar3,9,0);
  iVar1 = FUN_0c555b94(*(undefined4 *)(unaff_r7 + 4));
  if (iVar1 == 0) {
    FUN_0c9884ec(uVar3,0x2cbd5e04);
  }
  else if (iVar1 == 1) {
    FUN_0c9884ec(uVar3,0x2cbd5e2c);
  }
  uVar5 = *(undefined4 *)(unaff_r7 + 4);
  func_0x0c4c83f0(uVar3,&UNK_0c61accd,7,uVar5);
  func_0x0c4c83f0(uVar2,&UNK_0c61accd,7,uVar5);
  uVar2 = func_0x0c4c81e0(iVar4,0);
  func_0x0c4c8770(uVar2,0);
  TEXT_LOWER(uVar2);
  *(undefined4 *)(iVar4 + 0x18) = uVar2;
  func_0x0c4c87f0(uVar2,0);
  if (unaff_r10 == 0) {
    func_0x0c4c8628(uVar2,0,0xa5);
  }
  else {
    func_0x0c4c8628(uVar2,0,0xce);
  }
  func_0x0c4c8ef0(uVar2);
  *(undefined1 *)(unaff_r7 + 0xe) = 0x22;
  *(undefined2 *)(unaff_r7 + 0xc) = 0x2222;
  func_0x0c4c8cb8(uVar2,*(undefined4 *)(unaff_r7 + 0xc),0);
  func_0x0c4c83f0(uVar2,&UNK_0c619bf9,7,*(undefined4 *)(unaff_r7 + 4));
  func_0x0c4c8500(uVar2,0x18,0);
  func_0x0c4c9550(uVar2,0);
  uVar2 = func_0x0c4c8d58(uVar2,0);
  func_0x0c4c7fa0(uVar2,_FUN_0c55a1e0);
  func_0x0c4c7d08(uVar2,0xff,0);
  *(undefined2 *)(unaff_r7 + 8) = 0xffff;
  *(undefined1 *)(unaff_r7 + 10) = 0xff;
  func_0x0c4c85c8(uVar2,*(undefined4 *)(unaff_r7 + 8),0);
  func_0x0c4c9188(uVar2,9,0,0);
  return iVar4;
}


