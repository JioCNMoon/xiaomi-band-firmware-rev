// FUN_0c687b48 @ 0xc687b48  (thumb)

void FUN_0c687b48(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  uStack_20 = param_1;
  uStack_1c = param_2;
  if (iRam201081c4 == 0) {
    FUN_0ca4ef40(3,0,0x2cc60f08,0x2cc606bc,0x2cdce034);
  }
  else {
    if (*(int *)(iRam201081c4 + 4) == 0) {
      FUN_0ca4ef40(3,0,0x2cc60f34,0x2cc606bc,0x2cdce034);
      return;
    }
    FUN_0ca4ef40(6,0,0x2cc60f68,0x2cc606bc,0x2cdce034);
    iVar5 = *(int *)(*(int *)(iRam201081c4 + 4) + 0xc);
    iVar1 = FUN_0c878cf4(iVar5,1);
    iVar2 = FUN_0c878d38(iVar5,1);
    if (iVar1 < param_3) {
      FUN_0c687a90(*(undefined4 *)(iRam201081c4 + 8),iVar5,iVar2,param_3);
    }
    else if (param_3 < iVar2) {
      FUN_0c687a90(*(undefined4 *)(iRam201081c4 + 8),iVar5,param_3,iVar1);
    }
    iVar1 = FUN_0ca52f6c(&uStack_20);
    if (iVar1 != 0) {
      FUN_0c87c4c4(iVar5,*(undefined4 *)(iVar5 + 0x18),*(undefined4 *)(iVar1 + 8),param_3);
      iVar1 = func_0x0c596490(*(undefined4 *)(*(int *)(iRam201081c4 + 4) + 0x10),1);
      if (iVar1 != 0) {
        func_0x0c5964b8(*(undefined4 *)(*(int *)(iRam201081c4 + 4) + 0x10),1);
      }
      iVar1 = func_0x0c596490(*(undefined4 *)(*(int *)(iRam201081c4 + 4) + 0x14),1);
      if (iVar1 != 0) {
        func_0x0c5964b8(*(undefined4 *)(*(int *)(iRam201081c4 + 4) + 0x14),1);
      }
      FUN_0c5f6660(*(undefined4 *)(*(int *)(iRam201081c4 + 4) + 0x10),0,0x2cc8e008,param_3);
      FUN_0c5f6660(*(undefined4 *)(*(int *)(iRam201081c4 + 4) + 0x10),1,0x2cbe8de4,0x2cc5ff28);
      uVar4 = *(undefined4 *)(*(int *)(iRam201081c4 + 4) + 0x14);
      uVar3 = FUN_0ca41974(uRam2cdcba08);
      func_0x0c5973b8(uVar4,0x2cbe8de4,uVar3);
      FUN_0c87c1a4(iVar5);
    }
  }
  return;
}


