// FUN_0c51b438 @ 0xc51b438  (thumb)

void FUN_0c51b438(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int *unaff_r4;
  undefined4 uVar3;
  undefined4 *unaff_r6;
  int unaff_r7;
  undefined1 unaff_r8;
  undefined2 unaff_r9;
  int iVar4;
  
  func_0x0c4c8ef0(*(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 4),0xe);
  iVar2 = *unaff_r4;
  *(undefined2 *)(unaff_r7 + 4) = unaff_r9;
  *(undefined1 *)(unaff_r7 + 6) = unaff_r8;
  func_0x0c4c8cb8(*(undefined4 *)(iVar2 + 0xc),*(undefined4 *)(unaff_r7 + 4),0);
  uVar3 = *(undefined4 *)(*unaff_r4 + 0xc);
  uVar1 = Keyboard(0x2010cf1c);
  func_0x0c4c8e78(uVar3,uVar1,0);
  uVar3 = *(undefined4 *)(*unaff_r4 + 0xc);
  uVar1 = FUN_0c125c38(0x2cbc50cc);
  FUN_0c988688(uVar3,0x2cb417c4,uVar1);
  iVar2 = *unaff_r4;
  *(undefined2 *)(unaff_r7 + 8) = 0xffff;
  *(undefined1 *)(unaff_r7 + 10) = 0xff;
  FUN_0c9885b4(*(undefined4 *)(iVar2 + 0xc),*(undefined4 *)(unaff_r7 + 8));
  func_0x0c4c8500(*(undefined4 *)(*unaff_r4 + 0xc),100,0);
  func_0x0c4c83f0(*(undefined4 *)(*unaff_r4 + 0xc),&UNK_0c5db63d,4,0x201181d4);
  iVar4 = *unaff_r4;
  uVar1 = FUN_0c988474(*unaff_r6);
  iVar2 = *unaff_r4;
  *(undefined4 *)(iVar4 + 0x10) = uVar1;
  func_0x0c4c8628(*(undefined4 *)(iVar2 + 0x10),0x144,0x58);
  func_0x0c4c8ef0(*(undefined4 *)(*unaff_r4 + 0x10),*(undefined4 *)(*unaff_r4 + 0xc),0xe,0);
  iVar2 = *unaff_r4;
  *(undefined2 *)(unaff_r7 + 0xc) = unaff_r9;
  *(undefined1 *)(unaff_r7 + 0xe) = unaff_r8;
  func_0x0c4c8cb8(*(undefined4 *)(iVar2 + 0x10),*(undefined4 *)(unaff_r7 + 0xc),0);
  uVar3 = *(undefined4 *)(*unaff_r4 + 0x10);
  uVar1 = Keyboard(0x2010cf1c);
  func_0x0c4c8e78(uVar3,uVar1,0);
  uVar3 = *(undefined4 *)(*unaff_r4 + 0x10);
  uVar1 = FUN_0c125c38(uRam2cd1a6bc);
  FUN_0c988688(uVar3,0x2cb417c4,uVar1);
  iVar2 = *unaff_r4;
  *(undefined2 *)(unaff_r7 + 0x10) = 0xffff;
  *(undefined1 *)(unaff_r7 + 0x12) = 0xff;
  FUN_0c9885b4(*(undefined4 *)(iVar2 + 0x10),*(undefined4 *)(unaff_r7 + 0x10));
  func_0x0c4c8500(*(undefined4 *)(*unaff_r4 + 0x10),100,0);
  func_0x0c4c83f0(*(undefined4 *)(*unaff_r4 + 0x10),&UNK_0c5db62d,4,0);
  func_0x0c4c93c0(*unaff_r6,4,0);
  return;
}


