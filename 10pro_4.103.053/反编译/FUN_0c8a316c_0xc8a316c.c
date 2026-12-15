// FUN_0c8a316c @ 0xc8a316c  (thumb)

undefined4 FUN_0c8a316c(int param_1,int param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined2 auStack_48 [4];
  int iStack_40;
  int iStack_3c;
  undefined1 uStack_34;
  
  FUN_0ca4ef40(6,0,0x2ccc327c,0x2ccc2e70,0x2cdfb040,param_3);
  iVar1 = func_0x0c597308(0x200eb140);
  while( true ) {
    if (iVar1 == 0) {
      return 0;
    }
    piVar2 = (int *)func_0x0c597308(iVar1);
    if ((piVar2 != (int *)0x0) && (param_2 == piVar2[1] && param_1 == *piVar2)) break;
    iVar1 = func_0x0c597628(0x200eb140,iVar1);
  }
  iVar3 = func_0x0c597308(iVar1);
  if (iVar3 != 0) {
    if (param_3 == 0) {
      do {
        while (*(int *)(iVar3 + 0x24) == 0) {
          iVar3 = func_0x0c597628(iVar1,iVar3);
          if (iVar3 == 0) goto LAB_0c8a322a;
        }
        func_0x0c596b38();
        *(undefined4 *)(iVar3 + 0x24) = 0;
        iVar3 = func_0x0c597628(iVar1,iVar3);
      } while (iVar3 != 0);
    }
    else {
      do {
        if (*(int *)(iVar3 + 0x24) != 0) {
          func_0x0c596b38();
        }
        *(undefined4 *)(iVar3 + 0x24) = 0;
        iVar4 = FUN_0c8a1d24(param_3);
        *(int *)(iVar3 + 0x24) = iVar4;
        if (iVar4 == 0) {
          return 0;
        }
        iVar3 = func_0x0c597628(iVar1,iVar3);
      } while (iVar3 != 0);
    }
  }
LAB_0c8a322a:
  func_0x0c596e18(auStack_48,0,0x28);
  auStack_48[0] = 0x206;
  uStack_34 = 1;
  iStack_40 = param_1;
  iStack_3c = param_2;
  FUN_0c8f7474(0x22,auStack_48,1);
  return 1;
}


