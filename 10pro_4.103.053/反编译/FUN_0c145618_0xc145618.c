// FUN_0c145618 @ 0xc145618  (thumb)

undefined4 FUN_0c145618(int param_1,int param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  bool bVar5;
  int iStack_40;
  int iStack_3c;
  undefined2 uStack_38;
  int iStack_30;
  
  if ((param_1 != 0) || (param_1 = iRam20101320, iRam20101320 != 0)) {
    iVar3 = param_1 + 0x2e0;
    iVar1 = func_0x0c1962ec(iVar3);
    iVar1 = iVar1 + -1;
    if (-1 < iVar1) {
      iVar4 = 0;
      do {
        while (((piVar2 = (int *)func_0x0c1963dc(iVar3,iVar1), piVar2 == (int *)0x0 ||
                (param_2 != *piVar2)) || (param_3 != piVar2[1]))) {
          bVar5 = iVar1 == 0;
          iVar1 = iVar1 + -1;
          if (bVar5) goto LAB_0c14566e;
        }
        func_0x0c195ddc(iVar3,iVar1);
        bVar5 = iVar1 != 0;
        iVar1 = iVar1 + -1;
        iVar4 = iVar4 + 1;
      } while (bVar5);
LAB_0c14566e:
      if (iVar4 != 0) {
        iVar4 = *(int *)(param_1 + 0x318) - iVar4;
        *(int *)(param_1 + 0x318) = iVar4;
        if (iVar4 == 0) {
          FUN_0c17a1f8(&iStack_40,0,0x1c);
          uStack_38 = 0x40;
          iStack_40 = param_1;
          iStack_3c = param_1;
          iStack_30 = iVar4;
          iVar1 = func_0x0c1961f4(iVar3,&iStack_40,1);
          if (iVar1 == 1) {
            func_0x0c1961f4(iVar3,&iStack_40,0);
          }
        }
        return 1;
      }
    }
  }
  return 0;
}


