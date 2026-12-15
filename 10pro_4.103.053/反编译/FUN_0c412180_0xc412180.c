// FUN_0c412180 @ 0xc412180  (thumb)

undefined4 * FUN_0c412180(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar4 = param_1[0x3c];
  *param_1 = 0x2cdabcac;
  if (iVar4 != 0) {
    iVar2 = param_1[0x3d];
    if (iVar4 != iVar2) {
      do {
        while( true ) {
          iVar1 = *(int *)(iVar2 + -0x10);
          iVar3 = iVar2 + -0x1c;
          if (iVar1 == 0) break;
          *(int *)(iVar2 + -0xc) = iVar1;
          FUN_0c9c1eac(iVar1,*(int *)(iVar2 + -8) - iVar1);
          iVar2 = iVar3;
          if (iVar4 == iVar3) goto LAB_0c4121ae;
        }
        iVar2 = iVar3;
      } while (iVar4 != iVar3);
LAB_0c4121ae:
      iVar2 = param_1[0x3c];
    }
    param_1[0x3d] = iVar4;
    FUN_0c9c1eac(iVar2,param_1[0x3e] - iVar2);
  }
  FUN_0c447cf0(param_1);
  FUN_0c9c1eac(param_1,0x100);
  return param_1;
}


