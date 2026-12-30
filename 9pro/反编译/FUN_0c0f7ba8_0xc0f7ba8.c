// FUN_0c0f7ba8 @ 0xc0f7ba8  (thumb)

int FUN_0c0f7ba8(int param_1,undefined4 param_2,uint param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  undefined8 uVar5;
  
  uVar4 = param_3 - 1;
  uVar2 = *(uint *)(param_1 + 8);
  uVar3 = param_4 + -1 + (uint)(param_3 != 0);
  if (uVar3 != 0 || uVar3 < (uVar2 <= uVar4)) {
    if ((-1 < *(char *)(param_1 + 5)) || ((uVar2 - 1 & uVar2) == 0)) {
LAB_0c0f7bfe:
      for (iVar1 = ((1 << *(sbyte *)(param_1 + 7)) - 1U & param_3) * 0x18 + *(int *)(param_1 + 0x10)
          ; (*(char *)(iVar1 + 9) != '\x03' ||
            (*(int *)(iVar1 + 0x14) != param_4 || *(uint *)(iVar1 + 0x10) != param_3));
          iVar1 = *(int *)(iVar1 + 0xc) * 0x18 + iVar1) {
        if (*(int *)(iVar1 + 0xc) == 0) {
          return 0x2c64af78;
        }
      }
      return iVar1;
    }
    if (param_4 != 0 || param_3 != uVar2 + 1) {
      uVar5 = FUN_0c0f79c2();
      param_3 = (uint)((ulonglong)uVar5 >> 0x20);
      if (uVar3 != 0 || uVar3 < ((uint)uVar5 <= uVar4)) goto LAB_0c0f7bfe;
    }
    *(uint *)(param_1 + 8) = param_3;
  }
  return *(int *)(param_1 + 0xc) + (param_3 + 0xfffffff) * 0x10;
}


