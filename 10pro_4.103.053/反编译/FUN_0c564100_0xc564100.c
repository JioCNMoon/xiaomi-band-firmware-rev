// FUN_0c564100 @ 0xc564100  (thumb)

void FUN_0c564100(int param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 *puStack_24;
  uint uStack_20;
  undefined4 uStack_4;
  
  if (*(int *)(param_1 + 0xc) == 0) {
    uStack_4 = 0x2cc2ff14;
    iVar1 = FUN_0ca4efc4();
    if (iVar1 != 0) {
      puStack_24 = &uStack_4;
      FUN_0c9fbb04(3,0,0x2cc30528,&puStack_24);
    }
    return;
  }
  iVar1 = FUN_0c54c764(0x2cbcd710,0);
  if (iVar1 == 0) {
    uVar3 = 0x2cc30540;
  }
  else {
    iVar1 = FUN_0c54c948(0x2cbcf34c,0xffffffff);
    if (iVar1 != 0) {
      uStack_20 = (uint)*(byte *)(param_1 + 0x10);
      if (uStack_20 - 1 < 4) {
        FUN_0c563f68(param_1);
        FUN_0c5638d8(*(undefined4 *)(param_1 + 0xc));
        if (*(int *)(param_1 + 4) != 0) {
          FUN_0c5613e4();
        }
        *(undefined1 *)(param_1 + 0x10) = 0;
        return;
      }
      FUN_0ca4ef40(3,0,0x2cc30568,0x2cc2ff14);
      return;
    }
    uVar3 = 0x2cc30554;
  }
  FUN_0ca4ef40(6,0,uVar3,0x2cc2ff14);
  uVar3 = FUN_0ca4fa14(0);
  FUN_0c562a18(param_1 + 0x18,3,uVar3,0);
  uStack_20 = *(int *)(param_1 + 0x14);
  if (-1 < (int)uStack_20) {
    uVar4 = (uint)uRam2ce0a7ec;
    uVar2 = FUN_0c287554(uStack_20,&stack0xffffffe8,uVar4);
    if (uVar2 != uVar4) {
      FUN_0ca40254();
      uStack_20 = 0xffffffff;
      FUN_0ca4ef40(3,0,0x2cc2ffe4,0x2cc2ff14);
    }
    return;
  }
  FUN_0ca4ef40(3,0,0x2cc2ffcc,0x2cc2ff14);
  return;
}


