// FUN_0c7393a4 @ 0xc7393a4  (thumb)

undefined4 FUN_0c7393a4(int param_1,int *param_2)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  if (param_2 == (int *)0x0) {
    return 0xffffffff;
  }
  if (*(int *)(param_1 + 0x1b4) == 0) {
    iVar2 = func_0x0c596660(0x640);
    *(int *)(param_1 + 0x1b4) = iVar2;
    if (iVar2 == 0) {
      FUN_0ca4ef40(3,0,0x2cc854dc,0x2cc87ddc,0x2cdd8d84);
      return 0xffffffff;
    }
  }
  iVar2 = func_0x0c596660(0x672);
  if (iVar2 == 0) {
    FUN_0ca4ef40(3,0,0x2cc85504,0x2cc87ddc,0x2cdd8d84);
  }
  else {
    iVar3 = FUN_0c902f80(iVar2,0x32);
    if (-1 < iVar3) {
      *param_2 = iVar3;
      if (iVar3 != 0) {
        iVar5 = 0;
        iVar6 = iVar2 + 1;
        do {
          uVar1 = *(undefined1 *)(iVar6 + -1);
          param_2[2] = 0;
          *(undefined1 *)(param_2 + 1) = uVar1;
          FUN_0ca46938(*(int *)(param_1 + 0x1b4) + iVar5,0x20,0x2cbe8de4,iVar6);
          iVar6 = iVar6 + 0x21;
          iVar4 = *(int *)(param_1 + 0x1b4) + iVar5;
          iVar5 = iVar5 + 0x20;
          param_2 = param_2 + 3;
          *param_2 = iVar4;
        } while (iVar5 != iVar3 * 0x20);
      }
      func_0x0c596b38(iVar2);
      return 0;
    }
    FUN_0ca4ef40(3,0,0x2cc85530,0x2cc87ddc,0x2cdd8d84,iVar3);
    func_0x0c596b38(iVar2);
  }
  return 0xffffffff;
}


