// FUN_0c714a64 @ 0xc714a64  (thumb)

undefined4 FUN_0c714a64(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined1 auStack_50 [4];
  int iStack_4c;
  undefined4 uStack_48;
  int iStack_44;
  undefined *puStack_40;
  undefined *puStack_3c;
  
  iVar1 = (**(code **)(iRam200eb21c + 0x50))(*(undefined2 *)(param_1 + 0x14));
  if (iVar1 == 0) {
    return 0;
  }
  iVar3 = *(int *)(iVar1 + 4);
  iVar2 = FUN_0c8fff2c();
  if ((*(short *)(iVar3 + 0x1c) == 0) || (iVar2 != 2)) {
    if (param_2 == 1) goto LAB_0c714aac;
    if (param_2 == 5) goto LAB_0c714b00;
    if (param_2 != 0) goto LAB_0c714ae4;
  }
  else {
    if (param_2 != 0) {
      if (param_2 != 1) {
        if (param_2 != 5) {
LAB_0c714ae4:
          FUN_0ca4ef40(6,0,0x2cc7c1a0,0x2cc452d0,0x2cdd67f4,param_2);
          return 0;
        }
LAB_0c714b00:
        FUN_0ca4ef40(4,0,0x2cc7c160,0x2cc7c14c,0x2cdd67f4);
        return 1;
      }
LAB_0c714aac:
      func_0x0c596e18(auStack_50,0,0x38);
      iStack_4c = (uint)*(ushort *)(iVar1 + 0x16) << 0x10;
      uStack_48 = 4;
      puStack_40 = &UNK_0c90f439;
      puStack_3c = &UNK_0c90f501;
      iStack_44 = param_1;
      FUN_0c90ec30(auStack_50);
      return 1;
    }
    iVar2 = FUN_0c71332c(*(undefined4 *)(iVar3 + 4));
    if (iVar2 == 0) {
      FUN_0c7159dc();
      FUN_0c713394(*(undefined4 *)(iVar3 + 4));
    }
  }
  if (*(char *)(iVar3 + 0x1e) != '\0') {
    FUN_0c90efc4((uint)*(ushort *)(iVar1 + 0x16) << 0x10);
  }
  return 1;
}


