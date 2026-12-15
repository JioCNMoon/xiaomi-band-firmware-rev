// FUN_0c2d7fc8 @ 0xc2d7fc8  (thumb)

int FUN_0c2d7fc8(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = FUN_0c2bcc38(param_1,param_4,param_5);
  if (((iVar2 == 0) && (*(int *)(param_2 + 0x14) != 0)) &&
     (iVar2 = FUN_0c2d7dfc(*(undefined4 *)(*(int *)(param_2 + 0x34) + 0x1f8),&stack0xffffffec),
     iVar2 == 0)) {
    iVar2 = FUN_0c2b2110(0x2cbf3b84);
    if (iVar2 == 0) {
      iVar3 = 0x1b;
    }
    else {
      iVar1 = FUN_0c2ca5e0(iRam20101874,iVar2);
      if (iVar1 == 0) {
        FUN_0c2ca618(iRam2010187c);
        iRam2010187c = iVar1;
        FUN_0c2ca618(iRam20101878);
        iRam20101878 = iVar1;
        FUN_0c2ca618(iRam20101874);
        iRam20101874 = iVar1;
        FUN_0c2ca618(iRam20101870);
        iRam20101870 = iVar1;
        FUN_0c2ca618(uRam2010186c);
        iVar3 = 0x1b;
        uRam2010186c = 0;
      }
      else {
        iVar3 = 0;
        iRam20101874 = iVar1;
      }
      FUN_0c29f0b4(iVar2);
    }
    return iVar3;
  }
  return iVar2;
}


