// FUN_0c3e4e10 @ 0xc3e4e10  (thumb)

int * FUN_0c3e4e10(int *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0x175015b;
  param_1[3] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  *(undefined1 *)(param_1 + 4) = 0;
  *(undefined1 *)(param_1 + 0xb) = 0;
  iVar1 = func_0x0c595bb0(param_2);
  *param_1 = iVar1;
  if (iVar1 != 0) {
    *(int **)(iVar1 + 0x18) = param_1;
    func_0x0c596f60(*param_1,0,0);
    func_0x0c597208(*param_1,0,0);
    func_0x0c596b20(*param_1,0,0);
    iVar1 = *param_1;
    func_0x0c5975c0(iVar1,0,0);
    func_0x0c595bc8(iVar1,0,0);
    func_0x0c596568(iVar1,0,0);
    func_0x0c595d88(iVar1,0,0);
    func_0x0c5964b8(*param_1,8);
    func_0x0c5964b8(*param_1,0x10);
    func_0x0c5964b8(*param_1,2);
    func_0x0c5964b8(*param_1,0x1000);
    func_0x0c596cf0(*param_1,0x40000);
    func_0x0c596cf0(*param_1,0x20000);
    func_0x0c596cf0(*param_1,0x4000);
    iVar1 = func_0x0c597298(*param_1);
    if (iVar1 != 0) {
      func_0x0c5974f0(*param_1);
      iVar5 = *param_1;
      uVar2 = func_0x0c596de8(iVar1);
      uVar3 = func_0x0c596fa0(iVar1);
      func_0x0c596248(iVar5,uVar2,uVar3);
      func_0x0c595e38(*param_1,0,0);
      iVar4 = *param_1;
      iVar5 = func_0x0c597298(iVar4);
      if (iVar5 == 0) {
        func_0x0c596c78(2,0x2cc1b834,0x4b,0x2cc1b81c,0x2cbda5e4);
      }
      else {
        iVar5 = func_0x0c596478();
        func_0x0c5973a8(iVar4,iVar5 + -1);
      }
      func_0x0c595e50(iVar1,&UNK_0c3e57f9,9,param_1);
      func_0x0c595e50(iVar1,&UNK_0c3e57f9,0xe,param_1);
      func_0x0c595e50(iVar1,&UNK_0c3e57f9,0xd,param_1);
      func_0x0c595e50(iVar1,&UNK_0c3e57f9,0x28,param_1);
    }
    func_0x0c595e50(*param_1,&UNK_0c3e57f9,0x1f,param_1);
    FUN_0c3e4d30(param_1);
  }
  return param_1;
}


