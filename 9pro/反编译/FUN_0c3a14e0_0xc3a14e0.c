// FUN_0c3a14e0 @ 0xc3a14e0  (thumb)

void FUN_0c3a14e0(int param_1,undefined4 param_2)

{
  int iVar1;
  uint uVar2;
  bool bVar3;
  undefined8 uVar4;
  undefined1 auStack_24 [4];
  undefined1 auStack_20 [14];
  ushort uStack_12;
  
  if (*(int *)(param_1 + 0x1c) != 0) {
    uVar4 = func_0x0c434c78(param_2,0x2c75a943);
    iVar1 = (int)((ulonglong)uVar4 >> 0x20);
    if ((int)uVar4 == 0) {
      uVar2 = 2;
    }
    else {
      uVar4 = FUN_0c065b16(param_2);
      iVar1 = (int)((ulonglong)uVar4 >> 0x20);
      uVar2 = (uint)(0x225 < (int)uVar4) << 1;
    }
    *(byte *)(param_1 + 0x20) = *(byte *)(param_1 + 0x20) | 0x10;
    if ((*(ushort *)(param_1 + 0x1a) & 2) != uVar2) {
      bVar3 = (int)((uint)*(byte *)(param_1 + 0xc) << 0x1f) < 0;
      if (bVar3) {
        iVar1 = *(int *)(param_1 + 0x14);
      }
      if (!bVar3) {
        iVar1 = param_1 + 0xd;
      }
      FUN_0c468c9a(auStack_24,iVar1,*(undefined2 *)(param_1 + 0x18));
      if (uVar2 == 0) {
        uStack_12 = uStack_12 & 0xfffd;
      }
      else {
        uStack_12 = uStack_12 | 2;
      }
      FUN_0c39f5fe(param_1,auStack_24);
      FUN_0c0761d8(auStack_20);
    }
  }
  return;
}


