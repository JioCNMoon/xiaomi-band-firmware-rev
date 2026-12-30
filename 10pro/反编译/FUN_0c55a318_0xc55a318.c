// FUN_0c55a318 @ 0xc55a318  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c55a2f4) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c55a318(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int unaff_r4;
  undefined4 uVar4;
  int unaff_r7;
  
  func_0x0c4c8ef0();
  uVar1 = func_0x0c4c81e0();
  func_0x0c4c7eb8();
  func_0x0c4c8628(uVar1,0x56);
  func_0x0c4c9188(uVar1,9,0x80,0);
  uVar2 = FUN_0c988474(uVar1);
  func_0x0c4c7eb8();
  func_0x0c4c87f0(uVar2,0);
  func_0x0c4c8500(uVar2,0);
  func_0x0c4c8628(uVar2,0x30);
  func_0x0c4c9188(uVar2,9,0);
  iVar3 = FUN_0c555b94(*(undefined4 *)(unaff_r7 + 4));
  if (iVar3 == 0) {
    FUN_0c9884ec(uVar2,0x2cbd5e04);
  }
  else if (iVar3 == 1) {
    FUN_0c9884ec(uVar2,0x2cbd5e2c);
  }
  uVar4 = *(undefined4 *)(unaff_r7 + 4);
  func_0x0c4c83f0(uVar2,&UNK_0c61accd,7,uVar4);
  func_0x0c4c83f0(uVar1,&UNK_0c61accd,7,uVar4);
  uVar1 = func_0x0c4c81e0();
  func_0x0c4c8770(uVar1,0);
  TEXT_LOWER(uVar1);
  *(undefined4 *)(unaff_r4 + 0x18) = uVar1;
  func_0x0c4c87f0(uVar1,0);
  func_0x0c4c8628(uVar1,0,0xa5);
  func_0x0c4c8ef0(uVar1);
  *(undefined1 *)(unaff_r7 + 0xe) = 0x22;
  *(undefined2 *)(unaff_r7 + 0xc) = 0x2222;
  func_0x0c4c8cb8(uVar1,*(undefined4 *)(unaff_r7 + 0xc),0);
  func_0x0c4c83f0(uVar1,&UNK_0c619bf9,7,*(undefined4 *)(unaff_r7 + 4));
  func_0x0c4c8500(uVar1,0x18,0);
  func_0x0c4c9550(uVar1,0);
  uVar1 = func_0x0c4c8d58(uVar1,0);
  func_0x0c4c7fa0(uVar1,_FUN_0c55a1e0);
  func_0x0c4c7d08(uVar1,0xff,0);
  *(undefined2 *)(unaff_r7 + 8) = 0xffff;
  *(undefined1 *)(unaff_r7 + 10) = 0xff;
  func_0x0c4c85c8(uVar1,*(undefined4 *)(unaff_r7 + 8),0);
  func_0x0c4c9188(uVar1,9,0,0);
  return;
}


