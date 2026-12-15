// FUN_0cb18e98 @ 0xcb18e98  (thumb)

void FUN_0cb18e98(int *param_1)

{
  int iVar1;
  int iVar2;
  byte bVar3;
  
  if (param_1 != (int *)0x0) {
    iVar2 = param_1[2];
    param_1[3] = param_1[6];
    if ((param_1[4] != 0) && (param_1[7] != 0)) {
      func_0x0cbbb388(param_1[4],param_1[7],*(undefined1 *)(*param_1 + 0x3a));
    }
    if ((param_1[5] != 0) && (param_1[8] != 0)) {
      func_0x0cbbb388(param_1[5],param_1[8],(uint)*(byte *)(*param_1 + 0x3a) << 1);
    }
    *(byte *)(param_1 + 0xb) = *(byte *)(param_1 + 0xb) & 0xf8;
    if (*(char *)(*param_1 + 0x3a) != '\0') {
      iVar1 = 0;
      bVar3 = 0;
      do {
        func_0x0cbbb510(*(int *)(iVar2 + 8) + iVar1 + 0x20,0,8);
        func_0x0cbbb510(*(int *)(iVar2 + 8) + iVar1,0,0x10);
        func_0x0cbbb510(*(int *)(iVar2 + 8) + iVar1 + 0x10,0);
        bVar3 = bVar3 + 1;
        iVar1 = iVar1 + 0x38;
      } while (bVar3 < *(byte *)(*param_1 + 0x3a));
    }
    return;
  }
  return;
}


