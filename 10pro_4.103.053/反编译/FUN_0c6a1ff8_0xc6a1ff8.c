// FUN_0c6a1ff8 @ 0xc6a1ff8  (thumb)

void FUN_0c6a1ff8(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  if ((((piRam20108b64 != (int *)0x0) && (iVar2 = *piRam20108b64, iVar2 != 0)) &&
      ((char)piRam20108b64[7] != '\0')) && (iVar5 = *(int *)(iVar2 + 8), iVar5 != 0)) {
    uStack_20 = param_1;
    uStack_1c = param_2;
    if (*(char *)((int)piRam20108b64 + 0x1d) == '\0') {
      iVar2 = FUN_0c878cf4(iVar5,1);
      iVar1 = FUN_0c878d38(iVar5,1);
      if (iVar2 < param_3) {
        FUN_0c65d560(piRam20108b64 + 1,iVar1,param_3);
      }
      else if (param_3 < iVar1) {
        FUN_0c65d560(piRam20108b64 + 1,param_3,iVar2);
      }
      iVar2 = FUN_0ca52f6c(&uStack_20);
      if (iVar2 == 0) {
        return;
      }
      uVar3 = *(undefined4 *)(iVar2 + 8);
      FUN_0ca4ef40(6,0,0x2cc65d38,0x2cc65e90,0x2cdcf5a0,uVar3);
      if (*(int *)(iVar5 + 0x18) != 0) {
        FUN_0c87c4c4(iVar5,*(int *)(iVar5 + 0x18),uVar3,param_3);
        FUN_0c87c1a4(iVar5);
      }
      iVar2 = *piRam20108b64;
    }
    iVar2 = func_0x0c596490(*(undefined4 *)(iVar2 + 0xc),1);
    if (iVar2 != 0) {
      func_0x0c5964b8(*(undefined4 *)(*piRam20108b64 + 0xc),1);
    }
    iVar2 = *piRam20108b64;
    if (*(int *)(iVar2 + 0x14) == 0) {
      iVar2 = func_0x0c596490(*(undefined4 *)(iVar2 + 0x10),1);
      if (iVar2 != 0) {
        func_0x0c5964b8(*(undefined4 *)(*piRam20108b64 + 0x10),1);
      }
      iVar2 = *piRam20108b64;
    }
    FUN_0c5f6660(*(undefined4 *)(iVar2 + 0xc),0,0x2cc8e008,param_3);
    if (*(int *)(*piRam20108b64 + 0x14) == 0) {
      uVar4 = *(undefined4 *)(*piRam20108b64 + 0x10);
      uVar3 = FUN_0ca41974(uRam2cdcba08);
      func_0x0c5973b8(uVar4,0x2cbe8de4,uVar3);
    }
  }
  return;
}


