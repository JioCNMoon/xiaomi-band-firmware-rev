// FUN_0c0ef286 @ 0xc0ef286  (thumb)

undefined4 FUN_0c0ef286(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  for (iVar3 = param_4; iVar3 < (int)(uint)*(byte *)(*(int *)(param_1 + 0x2c) + 0x58);
      iVar3 = iVar3 + 1) {
    for (iVar1 = 0; iVar2 = *(int *)(*(int *)(param_1 + 0x2c) + 0x5c) + iVar3 * 0x18,
        iVar1 < (int)(uint)*(byte *)(iVar2 + 0x10); iVar1 = iVar1 + 1) {
      iVar2 = iVar1 * 0x44 + *(int *)(iVar2 + 0x14);
      if ((*(char *)(iVar2 + 0x34) != '\0') && (*(char *)(iVar2 + 0x35) != '\0')) {
        *(char *)(iVar2 + 0x35) = (char)param_4;
      }
    }
  }
  return 0;
}


