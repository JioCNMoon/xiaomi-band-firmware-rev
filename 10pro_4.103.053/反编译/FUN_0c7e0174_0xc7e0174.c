// FUN_0c7e0174 @ 0xc7e0174  (thumb)

bool FUN_0c7e0174(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int aiStack_8c [2];
  undefined1 auStack_84 [44];
  undefined4 uStack_58;
  undefined2 uStack_4c;
  undefined1 uStack_4a;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined1 uStack_2c;
  undefined1 uStack_2a;
  byte bStack_28;
  
  if (iRam20112220 == 0) {
    FUN_0ca4ef40(3,0,0x2cc6ecc0,0x2cc946f0,0x2cde73b0);
  }
  else {
    if ((*(undefined4 **)(iRam20112220 + 0x40) != (undefined4 *)0x0) &&
       (iVar2 = func_0x0c596428(**(undefined4 **)(iRam20112220 + 0x40)), 0 < iVar2)) {
      if (param_2 == 0) {
        return (bool)4;
      }
      param_2 = param_2 + -1;
    }
    if (*(int *)(iRam20112220 + 0x34) == param_2) {
      return (bool)5;
    }
    iVar2 = *(int *)(iRam20112220 + 0x2c);
    if ((iVar2 != 0) && (*(int *)(iRam20112220 + 0x50) != 0)) {
      (**(code **)(iVar2 + 0x40))(iVar2,param_2);
      iVar2 = func_0x0c595db0(**(undefined4 **)(iRam20112220 + 0x50));
      if ((iVar2 != 0) && (*(char *)(iVar2 + 4) != '\0')) {
        func_0x0c597250(auStack_84);
        bStack_28 = bStack_28 & 0xf8;
        uStack_2c = 0;
        uStack_4c = 0;
        uStack_4a = 0;
        uStack_58 = FUN_0c909348(0x20119ea8);
        uStack_2a = 1;
        func_0x0c596f78(aiStack_8c,iVar2 + 7,uStack_58,uStack_3c,uStack_40,0x1fffffff,0);
        iVar1 = aiStack_8c[0];
        func_0x0c597250(auStack_84);
        bStack_28 = bStack_28 & 0xf8;
        uStack_2c = 0;
        uStack_4c = 0;
        uStack_4a = 0;
        uStack_58 = FUN_0c909348(0x20119ea8);
        uStack_2a = 1;
        func_0x0c596f78(aiStack_8c,iVar2 + 0x87,uStack_58,uStack_3c,uStack_40,0x1fffffff,0);
        aiStack_8c[0] = iVar1 + 8 + aiStack_8c[0];
        if ((((*(char *)(iVar2 + 5) == '\0') && (iRam20112220 != 0)) &&
            (*(undefined4 **)(iRam20112220 + 0x40) != (undefined4 *)0x0)) &&
           (iVar2 = func_0x0c596428(**(undefined4 **)(iRam20112220 + 0x40)), 0 < iVar2)) {
          if (0xe4 < aiStack_8c[0]) {
            return (bool)3;
          }
          return (bool)2;
        }
        return 0xe4 < aiStack_8c[0];
      }
    }
  }
  return false;
}


