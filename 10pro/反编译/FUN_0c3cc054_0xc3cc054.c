// FUN_0c3cc054 @ 0xc3cc054  (thumb)

void FUN_0c3cc054(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  char cVar3;
  uint uVar4;
  uint uStack_28;
  int iStack_24;
  uint uStack_20;
  undefined4 uStack_1c;
  
  uVar1 = func_0x0c4c8750(&UNK_0c48edcd);
  *(undefined4 *)(param_1 + 0x28) = uVar1;
  func_0x0c4c8bf0(uVar1,&UNK_0c48cf49);
  func_0x0c4c7a48(*(undefined4 *)(param_1 + 0x28),&UNK_0c48b099);
  func_0x0c4c8e10(*(undefined4 *)(param_1 + 0x28),&UNK_0c48a4c5);
  func_0x0c4c8710(*(undefined4 *)(param_1 + 0x28),&UNK_0c48a6a9);
  func_0x0c4c8c58(*(undefined4 *)(param_1 + 0x28),&UNK_0c48b459);
  func_0x0c4c8d28(*(undefined4 *)(param_1 + 0x28),&UNK_0c48a861);
  func_0x0c4c8b80(*(undefined4 *)(param_1 + 0x28),&UNK_0c48ad75,&UNK_0c48a91d,param_1);
  iVar2 = FUN_0c31ae94(0x2cb72514,0);
  if (iVar2 != 0) {
    iVar2 = 1;
  }
  *(char *)(param_1 + 0xd2) = (char)iVar2;
  uVar1 = *(undefined4 *)(param_1 + 0x28);
  uStack_28 = 0;
  iStack_24 = 0;
  uStack_20 = 0;
  uStack_1c = 0;
  FUN_0c141fe0(0,&uStack_28);
  uVar4 = (uint)((ulonglong)uStack_28 * 1000000000);
  cVar3 = '\x02' - *(char *)(param_1 + 0xd2);
  func_0x0c4c7ba0(uVar1,cVar3,uVar4 + uStack_20,
                  iStack_24 * 1000000000 + (int)((ulonglong)uStack_28 * 1000000000 >> 0x20) +
                  ((int)uStack_20 >> 0x1f) + (uint)CARRY4(uVar4,uStack_20),cVar3);
  if (iRam2010b920 != 0) {
    FUN_0c3cb854(param_1,*(undefined1 *)(iRam2010b920 + 0xac));
    FUN_0c3cbc78(param_1,*(undefined4 *)(param_1 + 0x28));
  }
  return;
}


