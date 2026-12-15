// FUN_0c6d00c0 @ 0xc6d00c0  (thumb)

int FUN_0c6d00c0(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  
  iVar1 = func_0x0c596478();
  if (iVar1 != 0) {
    iVar6 = 0;
    do {
      iVar2 = func_0x0c597210(param_1,iVar6);
      if ((((iVar2 != 0) && (iVar3 = func_0x0c595eb8(iVar2,0x40001), iVar3 == 0)) &&
          (iVar3 = FUN_0c6cf95c(iVar2), iVar3 == 0)) &&
         (((iVar2 != param_2 && (iVar2 != param_3)) &&
          (iStack_38 = iVar3, iStack_34 = iVar3, iStack_30 = iVar3, iStack_2c = iVar3,
          iVar3 = func_0x0c595ef8(&iStack_38,iVar2 + 0x1c,param_2 + 0x1c), iVar3 != 0)))) {
        uVar4 = func_0x0c595d60(iVar2 + 0x1c);
        uVar5 = func_0x0c595d60(&iStack_38);
        if (uVar4 >> 2 < uVar5) {
          return iVar2;
        }
      }
      iVar6 = iVar6 + 1;
    } while (iVar1 != iVar6);
  }
  return 0;
}


