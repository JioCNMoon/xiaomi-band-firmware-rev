// FUN_0c549868 @ 0xc549868  (thumb)

int FUN_0c549868(int param_1,int param_2,undefined4 param_3,uint *param_4)

{
  int iVar1;
  uint uVar2;
  int iStack_58;
  int iStack_54;
  undefined4 uStack_4c;
  uint uStack_48;
  uint uStack_44;
  
  if ((param_1 == 0) || (param_2 == 0)) {
    return -0x16;
  }
  func_0x0c596e18(&iStack_58,0,0x38);
  iVar1 = FUN_0c28b780(&iStack_58,0xffffffff,8,0x1f,8,0,0x2cbe76e4,0x38);
  if (iVar1 != 0) {
    FUN_0ca4ef40(3,0,0x2cc2dd30,0x2cdbbfe0,0x113);
    return iVar1;
  }
  uVar2 = *param_4;
  iStack_58 = param_1;
  iStack_54 = param_2;
  uStack_4c = param_3;
  uStack_48 = uVar2;
  do {
    if (uVar2 <= uStack_44) {
LAB_0c549910:
      FUN_0c28b6d0(&iStack_58);
      return iStack_54;
    }
    iVar1 = FUN_0c28ab2c(&iStack_58,0);
    if (iVar1 != 0) {
      if (iStack_54 == 0) goto LAB_0c5498e4;
      goto LAB_0c549910;
    }
    if (iStack_54 == 0) {
      iVar1 = FUN_0c28ab2c(&iStack_58,4);
      while (iVar1 != 1) {
        if (iVar1 != 0) {
          FUN_0ca4ef40(3,0,0x2cc2dd54,0x2cdbbfe0,300,iVar1);
          return iVar1;
        }
LAB_0c5498e4:
        iVar1 = FUN_0c28ab2c(&iStack_58,4);
      }
      iVar1 = FUN_0c28b6d0(&iStack_58);
      if (iVar1 != 0) {
        return iVar1;
      }
      *param_4 = uStack_44;
      return 0;
    }
    uVar2 = *param_4;
  } while( true );
}


