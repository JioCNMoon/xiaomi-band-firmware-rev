// FUN_0c79a574 @ 0xc79a574  (thumb)

int FUN_0c79a574(undefined4 param_1,int param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined1 auStack_118 [256];
  
  if ((param_2 == 0) || (param_3 == 0)) {
    FUN_0ca4ef40(3,0,0x2cc9728c,0x2cca1904,0x2cde25b0,param_1,param_2,param_3);
    iVar2 = -1;
  }
  else {
    uVar1 = FUN_0ca46938(auStack_118,0x100,0x2cbe62ec,param_1);
    if (uVar1 < 0x100) {
      iVar2 = FUN_0ca284b8(auStack_118,0x26,0x1b6);
      if (iVar2 < 0) {
        iVar2 = FUN_0ca27f7c(0x2cc8ea2c,0x1ed);
        if (iVar2 != 0) {
          FUN_0ca4ef40(4,0,0x2cc97310,0x2cca1904,0x2cde25b0,0x2cc8ea2c);
        }
        iVar2 = FUN_0ca284b8(auStack_118,0x26,0x1b6);
        if (iVar2 < 0) {
          return -3;
        }
      }
      iVar3 = FUN_0ca2a76c(iVar2,param_2,param_3);
      if ((iVar3 < 0) || (param_3 != iVar3)) {
        FUN_0ca2661c(iVar2);
        FUN_0ca2a488(auStack_118);
        iVar2 = -4;
      }
      else {
        iVar3 = FUN_0ca2ac70(iVar2);
        FUN_0ca2661c(iVar2);
        if (iVar3 == 0) {
          iVar2 = FUN_0ca28f60(auStack_118,param_1);
          if (iVar2 != 0) {
            FUN_0ca2a488(auStack_118);
            iVar2 = -6;
          }
        }
        else {
          FUN_0ca2a488(auStack_118);
          iVar2 = -5;
        }
      }
    }
    else {
      FUN_0ca4ef40(3,0,0x2cc972d4,0x2cca1904,0x2cde25b0);
      iVar2 = -2;
    }
  }
  return iVar2;
}


