// FUN_0c2d7e9c @ 0xc2d7e9c  (thumb)

int FUN_0c2d7e9c(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4,int *param_5,
                int param_6)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  
  iVar2 = FUN_0c2bcc38(param_1,param_4,param_6);
  if (((param_6 == 0) || (*(int *)(param_2 + 0x14) == 0)) || (iVar2 != 0)) {
    return iVar2;
  }
  iVar2 = *param_5;
  do {
    if (iVar2 == 0) {
      uVar3 = 0x2cbf3afc;
LAB_0c2d7ed2:
      iVar2 = FUN_0c2b2110(uVar3);
      if (iVar2 == 0) {
        iVar4 = 0x1b;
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
          iVar4 = 0x1b;
          uRam2010186c = 0;
        }
        else {
          iVar4 = 0;
          iRam20101874 = iVar1;
        }
        FUN_0c29f0b4(iVar2);
      }
      return iVar4;
    }
    if (param_5[1] == param_6) {
      uVar3 = 0x2cbf3b20;
      goto LAB_0c2d7ed2;
    }
    param_5 = param_5 + 2;
    iVar2 = *param_5;
  } while( true );
}


