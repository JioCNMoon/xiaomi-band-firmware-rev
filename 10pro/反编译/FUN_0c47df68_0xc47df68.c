// FUN_0c47df68 @ 0xc47df68  (thumb)

void FUN_0c47df68(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 in_r3;
  int unaff_r4;
  undefined4 *unaff_r7;
  
  *(undefined4 *)(unaff_r4 + 0x10) = in_r3;
  iVar1 = func_0x0c4c79b0(*(undefined4 *)(unaff_r4 + 8));
  iVar2 = func_0x0c4c79b0(*(undefined4 *)(unaff_r4 + 4));
  func_0x0c4c8628(*(undefined4 *)(unaff_r4 + 0x10),0x20000064,iVar2 - iVar1);
  func_0x0c4c7c48(*(undefined4 *)(unaff_r4 + 0x10),iVar1);
  *(undefined2 *)unaff_r7 = 0;
  *(undefined1 *)((int)unaff_r7 + 2) = 0;
  func_0x0c4c8cb8(*(undefined4 *)(unaff_r4 + 0x10),*unaff_r7,0);
  func_0x0c4c91b0(*(undefined4 *)(unaff_r4 + 0x10),0x10);
  func_0x0c4c8770(*(undefined4 *)(unaff_r4 + 0x10),0,0);
  uVar3 = func_0x0c4c8d58(*(undefined4 *)(unaff_r4 + 0x10),0);
  func_0x0c4c7b90(0x2cba4988,unaff_r7 + 3);
  func_0x0c4c8628(uVar3,*(undefined2 *)(unaff_r7 + 4),*(undefined2 *)((int)unaff_r7 + 0x12));
  func_0x0c4c7fa0(uVar3,0x2cba4988);
  func_0x0c4c8ef0(uVar3,*(undefined4 *)(unaff_r4 + 4),2,0);
  uVar3 = func_0x0c4c8f30(*(undefined4 *)(unaff_r4 + 0x10));
  FUN_0c3ff898(uVar3,0x2010cf28,0xff,0);
  *(undefined1 *)((int)unaff_r7 + 6) = 0x99;
  *(undefined2 *)(unaff_r7 + 1) = 0x9999;
  func_0x0c4c8a70(uVar3,unaff_r7[1],0);
  calculate_calendar_event_cb(uVar3,0);
  uVar4 = FUN_0c125c38(0x2cba49ac);
  func_0x0c4c9490(uVar3,uVar4);
  func_0x0c4c8830(uVar3,2,0);
  func_0x0c4c8420(uVar3,0x14a);
  func_0x0c4c8ef0(uVar3,*(undefined4 *)(unaff_r4 + 4),2,0);
  func_0x0c4c8bf8(uVar3,0);
  uVar3 = FUN_0c988474(*(undefined4 *)(unaff_r4 + 0x10));
  *(undefined1 *)((int)unaff_r7 + 10) = 0x47;
  *(undefined2 *)(unaff_r7 + 2) = 0x88ff;
  FUN_0c988510(uVar3,unaff_r7[2]);
  func_0x0c4c83f8(uVar3,0xff,0);
  func_0x0c4c8628(uVar3,0xa0,0x58);
  func_0x0c4c8500(uVar3,0x28,0);
  FUN_0c130d20(4,0x2cba4948,0x2cb85898,0x2cd232d0);
  FUN_0c9884ec(uVar3,0x2cb95e28);
  func_0x0c4c8ef0(uVar3,*(undefined4 *)(unaff_r4 + 4),5,0);
  func_0x0c4c83f0(uVar3,&UNK_0c53d58d,7);
  return;
}


