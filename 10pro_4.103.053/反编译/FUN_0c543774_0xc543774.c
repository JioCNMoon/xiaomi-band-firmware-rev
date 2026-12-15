// FUN_0c543774 @ 0xc543774  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0c543774(undefined4 param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  short unaff_r6;
  
  iVar1 = (int)unaff_r6;
  if (iVar1 == 0) {
    return -0x16;
  }
  if ((param_2 & 3) == 1) {
    if (*(char *)(iVar1 + 0x1fc) == '\0') {
      iVar2 = FUN_0ca284b8();
      *(int *)(iVar1 + 0x1f8) = iVar2;
      if (iVar2 < 0) {
        uVar5 = 0x1ba;
        uVar4 = 0x2cc2b2d4;
LAB_0c5437ee:
        FUN_0ca4ef40(3,0,uVar4,_FUN_0c54381c,uVar5,iVar1);
        piVar3 = (int *)FUN_0ca40254();
        return -*piVar3;
      }
    }
    else {
      iVar2 = FUN_0c28bcc8(iVar1,0x2ccd8730);
      *(int *)(iVar1 + 0x1f8) = iVar2;
      if (iVar2 == 0) {
        uVar5 = 0x1b3;
        uVar4 = 0x2cc2b2a8;
        goto LAB_0c5437ee;
      }
    }
    *(undefined1 *)(iVar1 + 0x160) = 1;
  }
  else {
    iVar2 = FUN_0ca284b8(iVar1,param_2,0x1b4);
    *(int *)(iVar1 + 0x1f8) = iVar2;
    if (iVar2 < 0) {
      uVar5 = 0x1c2;
      uVar4 = 0x2cc2b2f4;
      goto LAB_0c5437ee;
    }
    *(undefined1 *)(iVar1 + 0x160) = 0;
  }
  return 0;
}


