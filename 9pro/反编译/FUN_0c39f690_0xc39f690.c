// FUN_0c39f690 @ 0xc39f690  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c39f690(int param_1,undefined4 param_2)

{
  int iVar1;
  ushort uVar2;
  bool bVar3;
  undefined8 uVar4;
  undefined1 auStack_24 [4];
  undefined1 auStack_20 [14];
  ushort uStack_12;
  
  if (*(int *)(param_1 + 0x1c) != 0) {
    uVar4 = func_0x0c434c78(param_2,0x2c746204);
    iVar1 = (int)((ulonglong)uVar4 >> 0x20);
    if ((int)uVar4 == 0) {
      uVar2 = 1;
    }
    else {
      uVar4 = func_0x0c434c78(param_2,_FUN_0c39f710);
      iVar1 = (int)((ulonglong)uVar4 >> 0x20);
      if ((int)uVar4 != 0) {
        return;
      }
      uVar2 = 0;
    }
    *(byte *)(param_1 + 0x20) = *(byte *)(param_1 + 0x20) | 4;
    if ((*(ushort *)(param_1 + 0x1a) & 1) != uVar2) {
      bVar3 = (int)((uint)*(byte *)(param_1 + 0xc) << 0x1f) < 0;
      if (bVar3) {
        iVar1 = *(int *)(param_1 + 0x14);
      }
      if (!bVar3) {
        iVar1 = param_1 + 0xd;
      }
      FUN_0c468c9a(auStack_24,iVar1,*(undefined2 *)(param_1 + 0x18));
      if (uVar2 == 0) {
        uStack_12 = uStack_12 & 0xfffe;
      }
      else {
        uStack_12 = uStack_12 | 1;
      }
      FUN_0c39f5fe(param_1,auStack_24);
      FUN_0c0761d8(auStack_20);
    }
  }
  return;
}


