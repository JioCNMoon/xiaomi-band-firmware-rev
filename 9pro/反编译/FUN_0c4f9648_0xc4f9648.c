// FUN_0c4f9648 @ 0xc4f9648  (thumb)

undefined4 FUN_0c4f9648(int param_1,uint param_2,int param_3,int *param_4)

{
  undefined4 uVar1;
  int iVar2;
  uint uStack_c;
  
  if ((uint)(*param_4 * 2) < param_2) {
    FUN_0c4e4dc0(0x2c7c1e44,0x2c7c1e10,0x2c7c1e02,0x2c7c1fc0,0x3e,0x2c7c1e6c);
    uVar1 = 99;
  }
  else if ((param_2 & 1) == 0) {
    if ((param_1 == 0) || (param_2 == 0)) {
      FUN_0c4e4dc0(0x2c7c1e44,0x2c7c1e10,0x2c7c1e02,0x2c7c1fc0,0x40,0x2c7c1e98);
      uVar1 = 99;
    }
    else {
      *param_4 = 0;
      uStack_c = 0;
      while (uStack_c < param_2) {
        if ((*(char *)(uStack_c + param_1) < '0') || ('9' < *(char *)(uStack_c + param_1))) {
          if ((*(char *)(uStack_c + param_1) < 'a') || ('f' < *(char *)(uStack_c + param_1))) {
            if ((*(char *)(uStack_c + param_1) < 'A') || ('F' < *(char *)(uStack_c + param_1))) {
              return 99;
            }
            *(char *)(*param_4 + param_3) =
                 (char)((*(byte *)(uStack_c + param_1) - 0x37 & 0xff) << 4);
          }
          else {
            *(char *)(*param_4 + param_3) =
                 (char)((*(byte *)(uStack_c + param_1) - 0x57 & 0xff) << 4);
          }
        }
        else {
          *(char *)(*param_4 + param_3) = (char)((*(byte *)(uStack_c + param_1) - 0x30 & 0xff) << 4)
          ;
        }
        iVar2 = uStack_c + 1;
        if ((*(char *)(iVar2 + param_1) < '0') || ('9' < *(char *)(iVar2 + param_1))) {
          if ((*(char *)(iVar2 + param_1) < 'a') || ('f' < *(char *)(iVar2 + param_1))) {
            if ((*(char *)(iVar2 + param_1) < 'A') || ('F' < *(char *)(iVar2 + param_1))) {
              return 99;
            }
            *(char *)(*param_4 + param_3) =
                 *(char *)(iVar2 + param_1) + *(char *)(*param_4 + param_3) + -0x37;
          }
          else {
            *(char *)(*param_4 + param_3) =
                 *(char *)(iVar2 + param_1) + *(char *)(*param_4 + param_3) + -0x57;
          }
        }
        else {
          *(char *)(*param_4 + param_3) =
               *(char *)(iVar2 + param_1) + *(char *)(*param_4 + param_3) + -0x30;
        }
        uStack_c = uStack_c + 2;
        *param_4 = *param_4 + 1;
      }
      uVar1 = 0;
    }
  }
  else {
    FUN_0c4e4dc0(0x2c7c1e44,0x2c7c1e10,0x2c7c1e02,0x2c7c1fc0,0x3f,0x2c7c1e84);
    uVar1 = 99;
  }
  return uVar1;
}


