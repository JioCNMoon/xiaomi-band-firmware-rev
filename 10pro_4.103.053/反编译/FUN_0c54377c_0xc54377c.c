// FUN_0c54377c @ 0xc54377c  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0c54377c(int param_1,uint param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  if (param_1 == 0) {
    return -0x16;
  }
  if ((param_2 & 3) == 1) {
    if (*(char *)(param_1 + 0x1fc) == '\0') {
      iVar1 = FUN_0ca284b8();
      *(int *)(param_1 + 0x1f8) = iVar1;
      if (iVar1 < 0) {
        uVar4 = 0x1ba;
        uVar3 = 0x2cc2b2d4;
LAB_0c5437ee:
        FUN_0ca4ef40(3,0,uVar3,_FUN_0c54381c,uVar4,param_1);
        piVar2 = (int *)FUN_0ca40254();
        return -*piVar2;
      }
    }
    else {
      iVar1 = FUN_0c28bcc8(param_1,0x2ccd8730);
      *(int *)(param_1 + 0x1f8) = iVar1;
      if (iVar1 == 0) {
        uVar4 = 0x1b3;
        uVar3 = 0x2cc2b2a8;
        goto LAB_0c5437ee;
      }
    }
    *(undefined1 *)(param_1 + 0x160) = 1;
  }
  else {
    iVar1 = FUN_0ca284b8(param_1,param_2,0x1b4);
    *(int *)(param_1 + 0x1f8) = iVar1;
    if (iVar1 < 0) {
      uVar4 = 0x1c2;
      uVar3 = 0x2cc2b2f4;
      goto LAB_0c5437ee;
    }
    *(undefined1 *)(param_1 + 0x160) = 0;
  }
  return 0;
}


