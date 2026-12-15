// FUN_0ca032f8 @ 0xca032f8  (thumb)

void FUN_0ca032f8(int param_1,ushort *param_2)

{
  int iVar1;
  uint uVar2;
  undefined8 uVar3;
  undefined1 auStack_38 [8];
  undefined4 uStack_30;
  undefined4 uStack_2c;
  int iStack_28;
  int iStack_24;
  uint uStack_20;
  
  uStack_30 = *(undefined4 *)(param_2 + 0x10);
  uStack_2c = *(undefined4 *)(param_2 + 0x12);
  iStack_28 = *(int *)(param_2 + 0xc);
  iStack_24 = *(int *)(param_2 + 0xe);
  uStack_20 = (uint)(param_2[1] >> 5);
  iVar1 = FUN_0ca03e3c();
  uVar2 = (iStack_28 - iVar1) * (*(uint *)(param_1 + 0x18) >> 5 | *(int *)(param_1 + 0x1c) << 0x1b)
          + uStack_20;
  uStack_20 = uVar2;
  while( true ) {
    iVar1 = FUN_0ca03f2c(param_1,uVar2,iStack_28,iStack_24);
    if (iVar1 < 0) {
      return;
    }
    uVar2 = (uStack_20 & *(int *)(param_1 + 0x18) - 1U >> 5 & 0x7ff) * 0x20;
    *(undefined1 *)(*(int *)(param_1 + 0x70) + uVar2) = 0xe5;
    *(undefined1 *)(param_1 + 0x69) = 1;
    if ((iStack_24 == *(int *)(param_2 + 6) && iStack_28 == *(int *)(param_2 + 4)) &&
       (*param_2 == uVar2)) break;
    uVar3 = FUN_0ca044d8(param_1,auStack_38);
    uVar2 = (uint)((ulonglong)uVar3 >> 0x20);
    if ((int)uVar3 < 0) {
      return;
    }
  }
  FUN_0ca03e6c(param_1);
  return;
}


