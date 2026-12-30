// FUN_0c318d2c @ 0xc318d2c  (thumb)

int FUN_0c318d2c(int param_1,int param_2,undefined4 param_3,uint *param_4)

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
  func_0x0c4c8980(&iStack_58,0,0x38);
  iVar1 = FUN_0c22e134(&iStack_58,0xffffffff,8,0x1f,8,0,0x2cb400c8,0x38);
  if (iVar1 != 0) {
    FUN_0c130d20(3,0x2cb5e514,0x2cd014f8,0x130);
    return iVar1;
  }
  uVar2 = *param_4;
  iStack_58 = param_1;
  iStack_54 = param_2;
  uStack_4c = param_3;
  uStack_48 = uVar2;
  do {
    if (uVar2 <= uStack_44) {
LAB_0c318dd2:
      FUN_0c22e084(&iStack_58);
      return iStack_54;
    }
    iVar1 = FUN_0c22cf50(&iStack_58,0);
    if (iVar1 != 0) {
      if (iStack_54 == 0) goto LAB_0c318da8;
      goto LAB_0c318dd2;
    }
    if (iStack_54 == 0) {
      iVar1 = FUN_0c22cf50(&iStack_58,4);
      while (iVar1 != 1) {
        if (iVar1 != 0) {
          FUN_0c130d20(3,0x2cb5e538,0x2cd014f8,0x149,iVar1);
          return iVar1;
        }
LAB_0c318da8:
        iVar1 = FUN_0c22cf50(&iStack_58,4);
      }
      iVar1 = FUN_0c22e084(&iStack_58);
      if (iVar1 != 0) {
        return iVar1;
      }
      *param_4 = uStack_44;
      return 0;
    }
    uVar2 = *param_4;
  } while( true );
}


