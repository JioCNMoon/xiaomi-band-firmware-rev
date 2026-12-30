// FUN_0c2f850c @ 0xc2f850c  (thumb)

int FUN_0c2f850c(undefined4 param_1,int param_2,int *param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  
  piVar3 = param_3;
  if (param_2 != 0) goto LAB_0c2f8526;
  uVar2 = 0x49;
  do {
    piVar3 = (int *)0x0;
    FUN_0c064b8a(0x2c6f0207,uVar2);
LAB_0c2f8526:
    iVar4 = *piVar3;
LAB_0c2f8528:
    while( true ) {
      if (iVar4 < 1) goto LAB_0c2f855e;
      iVar1 = FUN_0c2ff388(param_1,param_2,iVar4);
      if (-1 < iVar1) break;
      if (iVar1 != -4) goto LAB_0c2f853e;
    }
    if (iVar1 == 0) goto LAB_0c2f853e;
    if (iVar1 <= iVar4) break;
    uVar2 = 0x6c;
  } while( true );
  iVar4 = iVar4 - iVar1;
  param_2 = param_2 + iVar1;
  if (param_4 != 0) {
LAB_0c2f855e:
    iVar1 = 0;
LAB_0c2f853e:
    *param_3 = *param_3 - iVar4;
    return iVar1;
  }
  goto LAB_0c2f8528;
}


