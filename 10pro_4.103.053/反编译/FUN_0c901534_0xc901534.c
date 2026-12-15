// FUN_0c901534 @ 0xc901534  (thumb)

int FUN_0c901534(undefined4 param_1,undefined1 *param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int unaff_r5;
  
  iVar1 = 0x11;
  iVar3 = *(int *)(param_4 + 0x38);
  *(char *)(unaff_r5 + 0x10) = (char)iVar3;
  if (0xcc < iVar3) {
    uRam00000021 = *(undefined1 *)(param_4 + param_3);
    *param_2 = 0x11;
    iVar1 = FUN_0c1ff65c(param_2);
    if (iVar1 == 0) {
      FUN_0ca4ef40(3,0,0x2ccd744c,0x2cc843f0);
    }
    else {
      unaff_r5 = FUN_0c9136f0(0x11);
      if (unaff_r5 == 0) {
        FUN_0ca4ef40(3,0,0x2ccd7468,0x2cc843f0);
        FUN_0ca57f88(iVar1);
      }
      else {
        iVar3 = FUN_0ca46f2c(0x11,0x2ccd822c);
        if (iVar3 == 0) {
          FUN_0ca40254();
          FUN_0ca4ef40(3,0,0x2ccd748c,0x2cc843f0);
          FUN_0ca57f88(iVar1);
        }
        else {
          iVar2 = FUN_0ca47b3c(iVar1,iVar3);
          iVar3 = FUN_0ca47014(iVar3);
          if ((iVar3 == 0) && (iVar2 != -1)) goto LAB_0c9015a0;
          FUN_0ca57f88(iVar1);
          FUN_0ca40254();
          FUN_0ca4ef40(3,0,0x2ccd748c,0x2cc843f0);
        }
      }
    }
    return 0;
  }
LAB_0c9015a0:
  FUN_0ca57f88(iVar1);
  return unaff_r5;
}


