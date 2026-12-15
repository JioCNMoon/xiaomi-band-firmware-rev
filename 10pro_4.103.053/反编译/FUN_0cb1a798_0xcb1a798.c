// FUN_0cb1a798 @ 0xcb1a798  (thumb)

void FUN_0cb1a798(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  
  iVar2 = *(int *)(param_1 + 100);
  *(undefined1 *)(param_1 + iVar2 + 0x24) = 0x80;
  if (iVar2 < 0x38) {
    func_0x0cbbb510(param_1 + iVar2 + 0x25,0,0x37 - iVar2);
  }
  else {
    iVar4 = param_1 + 0x24;
    func_0x0cbbb510(iVar2 + 1 + iVar4,0,0x3f - iVar2);
    FUN_0cb1a4a0(param_1,iVar4);
    func_0x0cbbb510(iVar4,0,0x38);
  }
  iVar2 = *(int *)(param_1 + 0x20);
  *(uint *)(param_1 + 0x5c) =
       (iVar2 >> 0x17 & 0xff00U) << 8 | iVar2 >> 0x1f | (iVar2 >> 0x17) << 0x18;
  iVar2 = *(int *)(param_1 + 100) * 8 + iVar2 * 0x200;
  *(uint *)(param_1 + 0x60) =
       iVar2 >> 8 & 0xff00U | iVar2 >> 0x18 | iVar2 * 0x100 & 0xff0000U |
       *(int *)(param_1 + 100) << 0x1b;
  FUN_0cb1a4a0(param_1,param_1 + 0x24);
  for (uVar3 = 0; uVar3 < 8; uVar3 = uVar3 + 1) {
    uVar1 = *(uint *)(param_1 + uVar3 * 4);
    *(uint *)(param_2 + uVar3 * 4) =
         uVar1 >> 8 & 0xff00 | uVar1 >> 0x18 | (uVar1 & 0xff00) << 8 | uVar1 << 0x18;
  }
  return;
}


