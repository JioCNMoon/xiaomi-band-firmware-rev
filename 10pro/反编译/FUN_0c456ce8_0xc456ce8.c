// FUN_0c456ce8 @ 0xc456ce8  (thumb)

int FUN_0c456ce8(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uStack_38;
  uint uStack_34;
  uint uStack_30;
  uint uStack_2c;
  
  iVar1 = func_0x0c4c81d8();
  if (iVar1 != 0) {
    iVar6 = 0;
    do {
      iVar2 = func_0x0c4c86e0(param_1,iVar6);
      if ((((iVar2 != 0) && (iVar3 = func_0x0c4c9118(iVar2,0x40001), iVar3 == 0)) &&
          (uVar5 = (uint)*(byte *)(*(int *)(iVar2 + 0x18) + 0x13), uVar5 == 0)) &&
         (((iVar2 != param_2 && (iVar2 != param_3)) &&
          (uStack_38 = uVar5, uStack_34 = uVar5, uStack_30 = uVar5, uStack_2c = uVar5,
          iVar3 = func_0x0c4c89b8(&uStack_38,iVar2 + 0x1c,param_2 + 0x1c), iVar3 != 0)))) {
        uVar5 = func_0x0c4c9210(iVar2 + 0x1c);
        uVar4 = func_0x0c4c9210(&uStack_38);
        if (uVar5 >> 2 < uVar4) {
          return iVar2;
        }
      }
      iVar6 = iVar6 + 1;
    } while (iVar1 != iVar6);
  }
  return 0;
}


