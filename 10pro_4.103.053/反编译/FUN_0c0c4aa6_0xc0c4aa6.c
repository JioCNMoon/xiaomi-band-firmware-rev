// FUN_0c0c4aa6 @ 0xc0c4aa6  (thumb)

void FUN_0c0c4aa6(int param_1,uint param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined8 uVar4;
  
  *(char *)(param_4 + param_1) = (char)param_2;
  iVar1 = FUN_0c0c3bf0();
  if (iVar1 != 0) {
    if (iVar1 != 1) {
      uVar2 = 0xb;
    }
    else {
      uVar2 = 4;
    }
    iVar3 = 0x200a8dea;
    if (iVar1 == 1) {
      iVar3 = 0x200a8df5;
    }
    if (param_2 < uVar2) {
      FUN_0c0c3c04(param_1,*(undefined1 *)(iVar3 + param_2));
      uVar4 = FUN_0c0c3a68(param_1,*(undefined1 *)(iVar3 + param_2));
      iVar1 = *(int *)((int)uVar4 * 4 + 0x200a3850);
      *(uint *)(iVar1 + 0x204) =
           *(uint *)(iVar1 + 0x204) & 0xffffffe1 | ((uint)((ulonglong)uVar4 >> 0x20) & 0xf) << 1;
      return;
    }
  }
  return;
}


