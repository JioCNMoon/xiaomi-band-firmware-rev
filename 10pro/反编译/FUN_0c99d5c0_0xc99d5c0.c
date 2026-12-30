// FUN_0c99d5c0 @ 0xc99d5c0  (thumb)

void FUN_0c99d5c0(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uStack_78;
  int iStack_74;
  int iStack_70;
  undefined *puStack_6c;
  undefined *puStack_5c;
  undefined4 uStack_50;
  int iStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  int iStack_34;
  undefined2 uStack_2c;
  
  iStack_74 = param_3 - *(int *)(param_1 + 0x100);
  uStack_78 = 0;
  if ((int)((uint)*(byte *)(param_1 + 0x115) << 0x1a) < 0) {
    FUN_0c999604();
    return;
  }
  param_2 = *(int *)(param_1 + 0x104) - param_2;
  if (param_2 < 0) {
    param_2 = -param_2;
  }
  if (param_2 < 0xb) {
    param_3 = *(int *)(param_1 + 0x108) - param_3;
    if (param_3 < 0) {
      param_3 = -param_3;
    }
    if (param_3 < 0xb) goto LAB_0c99d5fe;
  }
  iVar1 = FUN_0c99bfc8(param_1,&uStack_78,0);
  if (iVar1 == 0) {
    if (param_4 == 0) {
      return;
    }
    iVar1 = *(int *)(param_4 + 100);
    *(undefined4 *)(param_4 + 100) = 0;
    *(int *)(param_1 + 0xf4) = iVar1;
    if (iVar1 != 0) {
      iVar2 = 0;
      do {
        iVar2 = iVar2 + iVar1;
        iVar1 = (int)((100 - (uint)*(byte *)(param_1 + 0xf0)) * iVar1) / 100;
      } while (iVar1 != 0);
      if (8 < iVar2 + 4U) {
        func_0x0ca00e40(&iStack_70);
        uStack_44 = 0x400;
        uStack_40 = 0x400;
        uStack_48 = 0x80000000;
        puStack_6c = &UNK_0ca5da09;
        puStack_5c = &UNK_0ca5cfbd;
        uStack_2c = 0xffff;
        uStack_50 = 0x1c059859;
        iStack_70 = param_1;
        iStack_4c = iVar1;
        iStack_34 = iVar1;
        func_0x0ca00940(&iStack_70);
        *(byte *)(param_1 + 0x115) = *(byte *)(param_1 + 0x115) | 4;
        return;
      }
    }
  }
LAB_0c99d5fe:
  FUN_0c99ca40(param_1,1,0);
  return;
}


