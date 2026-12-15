// FUN_0c8cc198 @ 0xc8cc198  (thumb)

void FUN_0c8cc198(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  int iStack_bc;
  undefined1 auStack_b8 [160];
  
  if (*(char *)(param_1 + 0x15) == '\0') {
    return;
  }
  if ((((*(int *)(param_1 + 0xc) != 0) && (*(int *)(param_1 + 0x10) != 0)) &&
      (iVar1 = func_0x0c595ee0(auStack_b8,0xa0,0x2cccac60,param_1 + 0x15), iVar1 - 1U < 0x9f)) &&
     (iVar1 = FUN_0ca284b8(auStack_b8,0x426,0x1a4), -1 < iVar1)) {
    uStack_c8 = 0x58494657;
    uStack_c4 = 1;
    iStack_bc = *(int *)(param_1 + 0x10);
    uVar4 = 0;
    uVar5 = iStack_bc * 0x10;
    uStack_c0 = param_2;
    do {
      iVar2 = FUN_0ca2a76c(iVar1,(int)&uStack_c8 + uVar4,0x10 - uVar4);
      uVar4 = uVar4 + iVar2;
      if (iVar2 < 1) goto LAB_0c8cc212;
    } while (uVar4 < 0x10);
    uVar4 = 0;
    iVar2 = *(int *)(param_1 + 0xc);
    if (uVar5 != 0) {
      do {
        iVar3 = FUN_0ca2a76c(iVar1,iVar2 + uVar4,uVar5 - uVar4);
        uVar4 = uVar4 + iVar3;
        if (iVar3 < 1) {
LAB_0c8cc212:
          FUN_0ca2661c(iVar1);
          FUN_0ca2a488(auStack_b8);
          return;
        }
      } while (uVar4 <= uVar5 && uVar5 - uVar4 != 0);
    }
    FUN_0ca2661c(iVar1);
  }
  return;
}


