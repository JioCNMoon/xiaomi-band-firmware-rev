// FUN_0c6facba @ 0xc6facba  (thumb)

void FUN_0c6facba(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  
  iVar2 = *(int *)(param_1 + 100);
  iVar4 = param_1 + 0x24;
  *(undefined1 *)(param_1 + iVar2 + 0x24) = 0x80;
  iVar1 = iVar2 + 1 + iVar4;
  if (iVar2 < 0x38) {
    iVar2 = 0x37 - iVar2;
  }
  else {
    func_0x0c4c8980(iVar1,0,0x3f - iVar2);
    FUN_0c6fa760(param_1,iVar4);
    iVar2 = 0x38;
    iVar1 = iVar4;
  }
  func_0x0c4c8980(iVar1,0,iVar2);
  iVar1 = *(int *)(param_1 + 0x20);
  *(uint *)(param_1 + 0x5c) =
       (iVar1 >> 0x17 & 0xff00U) << 8 | (iVar1 >> 0x17) << 0x18 | iVar1 >> 0x1f;
  iVar1 = iVar1 * 0x200 + *(int *)(param_1 + 100) * 8;
  *(uint *)(param_1 + 0x60) =
       iVar1 * 0x100 & 0xff0000U |
       *(int *)(param_1 + 100) << 0x1b | iVar1 >> 0x18 | iVar1 >> 8 & 0xff00U;
  FUN_0c6fa760(param_1,iVar4);
  iVar1 = 0;
  do {
    uVar3 = *(uint *)(param_1 + iVar1);
    *(uint *)(param_2 + iVar1) =
         uVar3 << 0x18 | (uVar3 >> 8 & 0xff) << 0x10 | (uVar3 >> 0x10 & 0xff) << 8 | uVar3 >> 0x18;
    iVar1 = iVar1 + 4;
  } while (iVar1 != 0x20);
  return;
}


