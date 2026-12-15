// FUN_0ca779e4 @ 0xca779e4  (thumb)

int FUN_0ca779e4(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,uint param_5,
                char *param_6,undefined4 param_7,undefined4 param_8)

{
  int iVar1;
  uint uVar2;
  char cStack_68;
  char cStack_67;
  char cStack_66;
  char cStack_65;
  char cStack_64;
  char cStack_63;
  char cStack_62;
  char cStack_61;
  char cStack_60;
  char cStack_5f;
  char cStack_5e;
  char cStack_5d;
  char cStack_5c;
  char cStack_5b;
  char cStack_5a;
  char cStack_59;
  
  iVar1 = FUN_0ca772c4(param_1,param_3,0);
  if (iVar1 == 0) {
    func_0x0cbbb510(&cStack_68,0,0x40);
    iVar1 = FUN_0ca772ec(param_1,0x40,&cStack_68,&cStack_68);
    if (iVar1 == 0) {
      iVar1 = FUN_0ca87f4c(param_1 + 0x84,&cStack_68);
      if (iVar1 == 0) {
        *(undefined4 *)(param_1 + 0xe0) = 1;
        *(undefined1 *)(param_1 + 0xe4) = 1;
        *(undefined4 *)(param_1 + 0xd0) = 0;
        *(undefined4 *)(param_1 + 0xd4) = 0;
        *(undefined4 *)(param_1 + 0xd8) = 0;
        *(undefined4 *)(param_1 + 0xdc) = 0;
        FUN_0ca87d4c(&cStack_68,0x40);
        if (*(int *)(param_1 + 0xe0) != 1) {
          return -0x54;
        }
        uVar2 = *(uint *)(param_1 + 0xd0);
        *(uint *)(param_1 + 0xd0) = uVar2 + param_5;
        *(uint *)(param_1 + 0xd4) = *(int *)(param_1 + 0xd4) + (uint)CARRY4(uVar2,param_5);
        iVar1 = FUN_0ca87fa0(param_1 + 0x84,param_4,param_5);
        if (iVar1 != 0) {
          return iVar1;
        }
        iVar1 = FUN_0ca77788(param_1,param_2,param_7,param_8);
        if (iVar1 != 0) {
          return iVar1;
        }
        iVar1 = FUN_0ca7783c(param_1,&cStack_68);
        if (iVar1 != 0) {
          return iVar1;
        }
        if ((((((((((((((param_6[2] == cStack_66 && param_6[3] == cStack_65) &&
                       param_6[4] == cStack_64) && param_6[5] == cStack_63) &&
                     param_6[6] == cStack_62) && param_6[7] == cStack_61) && param_6[8] == cStack_60
                   ) && param_6[9] == cStack_5f) && param_6[10] == cStack_5e) &&
                param_6[0xb] == cStack_5d) && param_6[0xc] == cStack_5c) &&
              param_6[0xd] == cStack_5b) && param_6[0xe] == cStack_5a) && param_6[0xf] == cStack_59)
            && (cStack_68 == *param_6 && cStack_67 == param_6[1])) {
          return 0;
        }
        FUN_0ca87d4c(param_8,param_2);
        return -0x56;
      }
    }
  }
  FUN_0ca87d4c(&cStack_68,0x40);
  return iVar1;
}


