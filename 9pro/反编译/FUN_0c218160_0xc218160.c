// FUN_0c218160 @ 0xc218160  (thumb)

int FUN_0c218160(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *unaff_r5;
  undefined4 *unaff_r6;
  undefined4 *unaff_r7;
  
  iVar1 = FUN_0c2eb050(param_1,*unaff_r7,unaff_r7[1]);
  if ((iRam200cac80 != 0) && (0 < *(int *)(iRam200cac80 + 0x14))) {
    FUN_0c3ce970();
  }
  if (iVar1 == 0) {
    uVar2 = unaff_r6[1];
    *unaff_r5 = *unaff_r6;
    unaff_r5[1] = uVar2;
    iVar1 = 0;
  }
  return iVar1;
}


