// FUN_0c1431f8 @ 0xc1431f8  (thumb)

undefined4 FUN_0c1431f8(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 auStack_70 [8];
  uint uStack_68;
  int iStack_58;
  int iStack_54;
  
  if ((*(int *)(param_2 + 0x144) == 0) || (iVar2 = FUN_0c13d3a0(), iVar2 != 0)) {
    uVar1 = 0;
  }
  else {
    iVar2 = clearExcept(*(undefined4 *)(param_2 + 0x144),1);
    *(int *)(param_2 + 0x40) = iVar2;
    if ((iVar2 == -1) || (iVar2 = FUN_0c2fe038(iVar2,auStack_70), iVar2 != 0)) {
      FUN_0c1410e8(*(undefined4 *)(param_1 + 8),0x2c659494,*(undefined4 *)(param_2 + 0x144));
      if (*(int *)(param_2 + 0x40) != -1) {
        FUN_0c2fdba4();
        *(undefined4 *)(param_2 + 0x40) = 0;
      }
      uVar1 = 0x1a;
    }
    else {
      *(undefined1 *)(param_2 + 0x3c) = 1;
      uVar1 = 0;
      if (((uStack_68 & 0xf000) == 0x8000) && (iStack_54 != -1 || iStack_58 != -1)) {
        uVar1 = quickapp_context_free
                          (*(undefined4 *)(param_2 + 0xc),0,param_1,*(undefined4 *)(param_2 + 8),
                           0x2c6594a6,0x75a3,iStack_58,iStack_54);
      }
      *(undefined4 *)(param_2 + 0xe8) = *(undefined4 *)(param_2 + 0x40);
    }
  }
  return uVar1;
}


