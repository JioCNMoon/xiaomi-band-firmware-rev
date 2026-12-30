// FUN_0c14e314 @ 0xc14e314  (thumb)

undefined4 FUN_0c14e314(int param_1,int *param_2,undefined4 param_3,int param_4,uint param_5)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined8 uVar7;
  
  iVar2 = *param_2;
  uVar3 = (uint)*(byte *)(iVar2 + 0x18);
  uVar6 = *(undefined4 *)(param_1 + 0x18);
  if (uVar3 != 0) {
    FUN_0c14b0ee(uVar6,iVar2);
    uVar3 = ((*(int *)(iVar2 + 0x1c) + param_4) * -0x61c8ffff + param_5) * -0x61c8ffff;
  }
  if (*(int *)(iVar2 + 0x24) <= *(int *)(iVar2 + 0x28)) {
    iVar1 = FUN_0c14e1cc(param_1,param_2,param_3,*(int *)(iVar2 + 0x28) + 1);
    if (iVar1 != 0) {
      if (*(char *)(iVar2 + 0x18) != '\0') {
        FUN_0c14b0c0(uVar6,iVar2);
      }
      return 0xffffffff;
    }
    iVar2 = *param_2;
  }
  if (*(char *)(iVar2 + 0x18) != '\0') {
    *(uint *)(iVar2 + 0x1c) = uVar3;
    FUN_0c14b0c0(uVar6,iVar2);
  }
  iVar4 = *(int *)(iVar2 + 0x28);
  *(int *)(iVar2 + 0x28) = iVar4 + 1;
  uVar7 = FUN_0c14ae6c(param_1,param_4);
  iVar5 = iVar2 + 0x38;
  iVar1 = iVar5 + iVar4 * 8;
  *(int *)(iVar1 + 4) = (int)uVar7;
  *(byte *)(iVar1 + 3) = *(byte *)(iVar1 + 3) & 3 | (byte)((param_5 & 0x3f) << 2);
  *(byte *)(iVar2 + 0x19) = *(byte *)(iVar2 + 0x19) | (byte)((uint)param_4 >> 0x1f);
  iVar1 = ((uint)((ulonglong)uVar7 >> 0x20) & *(uint *)(iVar2 + 0x20)) * -4 + -4;
  *(uint *)(iVar5 + iVar4 * 8) =
       *(uint *)(iVar5 + iVar4 * 8) & 0xfc000000 | *(uint *)(iVar2 + iVar1) & 0x3ffffff;
  *(undefined4 *)(iVar2 + iVar1) = *(undefined4 *)(iVar2 + 0x28);
  return 0;
}


