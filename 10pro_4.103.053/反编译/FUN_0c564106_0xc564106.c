// FUN_0c564106 @ 0xc564106  (thumb)

void FUN_0c564106(int param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined1 auStack_18 [4];
  undefined4 uStack_14;
  
  iVar1 = FUN_0c54c764(0x2cbcd710,0);
  if (iVar1 == 0) {
    uVar4 = 0x2cc30540;
  }
  else {
    iVar1 = FUN_0c54c948(0x2cbcf34c,0xffffffff);
    if (iVar1 != 0) {
      if (*(byte *)(param_1 + 0x10) - 1 < 4) {
        FUN_0c563f68(param_1);
        FUN_0c5638d8(*(undefined4 *)(param_1 + 0xc));
        if (*(int *)(param_1 + 4) != 0) {
          FUN_0c5613e4();
        }
        *(undefined1 *)(param_1 + 0x10) = 0;
        return;
      }
      FUN_0ca4ef40(3,0,0x2cc30568,0x2cc2ff14,(uint)*(byte *)(param_1 + 0x10));
      return;
    }
    uVar4 = 0x2cc30554;
  }
  FUN_0ca4ef40(6,0,uVar4,0x2cc2ff14);
  uVar4 = FUN_0ca4fa14(0);
  FUN_0c562a18(param_1 + 0x18,3,uVar4,0);
  iVar1 = *(int *)(param_1 + 0x14);
  if (-1 < iVar1) {
    uVar5 = (uint)uRam2ce0a7ec;
    auStack_18[0] = 2;
    uStack_14 = 0;
    uVar2 = FUN_0c287554(iVar1,auStack_18,uVar5);
    if (uVar2 != uVar5) {
      puVar3 = (undefined4 *)FUN_0ca40254();
      FUN_0ca4ef40(3,0,0x2cc2ffe4,0x2cc2ff14,0xffffffff,*puVar3);
    }
    return;
  }
  FUN_0ca4ef40(3,0,0x2cc2ffcc,0x2cc2ff14,iVar1);
  return;
}


