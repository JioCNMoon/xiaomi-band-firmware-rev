// FUN_0c14aa14 @ 0xc14aa14  (thumb)

undefined4 FUN_0c14aa14(uint *param_1,int param_2)

{
  longlong lVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  
  uVar4 = *(uint *)(param_2 + 4) & 0x7fffffff;
  if ((uVar4 + 0x7fffffff & 0x7fffffff) < 10) {
    if (*(char *)(param_2 + 7) < '\0') {
      uVar3 = (uint)*(ushort *)(param_2 + 0x10);
    }
    else {
      uVar3 = (uint)*(byte *)(param_2 + 0x10);
    }
    uVar2 = uVar3 - 0x30;
    if (uVar2 < 10) {
      if (uVar3 == 0x30) {
        if (uVar4 != 1) {
          return 0;
        }
        uVar2 = 0;
      }
      else {
        for (iVar5 = 1; iVar5 < (int)uVar4; iVar5 = iVar5 + 1) {
          if (*(char *)(param_2 + 7) < '\0') {
            uVar3 = (uint)*(ushort *)(param_2 + 0x10 + iVar5 * 2);
          }
          else {
            uVar3 = (uint)*(byte *)(param_2 + 0x10 + iVar5);
          }
          if (9 < uVar3 - 0x30) {
            return 0;
          }
          lVar1 = (ulonglong)uVar2 * 10 + (longlong)(int)(uVar3 - 0x30);
          uVar2 = (uint)lVar1;
          if ((int)((ulonglong)lVar1 >> 0x20) != 0) {
            return 0;
          }
        }
      }
      *param_1 = uVar2;
      return 1;
    }
  }
  return 0;
}


