// FUN_0c97b370 @ 0xc97b370  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0c97b370(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int *param_5,
                char param_6)

{
  char *pcVar1;
  undefined4 uVar2;
  int iVar3;
  code *pcVar4;
  undefined1 auStack_58 [2];
  undefined2 uStack_56;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  
  if (((param_1 == 0) || (*(int *)(param_1 + 0x18) < 1)) || (*(int *)(param_1 + 0x1c) == 0)) {
    FUN_0c130d20(3,_FUN_0c97b494,0x2cdb921c);
  }
  else {
    pcVar1 = (char *)(**(code **)(param_1 + 0x60))();
    if ((pcVar1 != (char *)0x0) && (*pcVar1 != '\0')) {
      func_0x0ca00c08(auStack_58,0,0x30);
      if ((param_5 == (int *)0x0) || (*param_5 < 1)) {
        uVar2 = 0;
        pcVar4 = *(code **)(param_1 + 0x34);
      }
      else {
        uVar2 = (**(code **)(param_1 + 0x38))(param_1,param_5);
        pcVar4 = *(code **)(param_1 + 0x34);
      }
      uStack_4c = param_2;
      uStack_48 = param_3;
      uStack_44 = param_4;
      uStack_40 = uVar2;
      if (param_6 == '\0') {
        uStack_50 = (*pcVar4)();
        uStack_56 = 0xe;
        auStack_58[0] = 0xd;
        iVar3 = (**(code **)(param_1 + 0x84))(param_1,auStack_58);
        pcVar1[0x10] = '\0';
        pcVar1[0x11] = '\0';
        pcVar1[0x12] = '\0';
        pcVar1[0x13] = '\0';
        pcVar1[0x14] = '\0';
        pcVar1[0x15] = '\0';
        pcVar1[0x16] = '\0';
        pcVar1[0x17] = '\0';
      }
      else {
        uStack_50 = (*pcVar4)(param_1);
        uStack_56 = 0xd;
        auStack_58[0] = 0xc;
        iVar3 = (**(code **)(param_1 + 0x84))(param_1,auStack_58);
        if (0 < iVar3) {
          pcVar1[0x10] = -0x30;
          pcVar1[0x11] = '\a';
          pcVar1[0x12] = '\0';
          pcVar1[0x13] = '\0';
          pcVar1[0x14] = '\0';
          pcVar1[0x15] = '\0';
          pcVar1[0x16] = '\0';
          pcVar1[0x17] = '\0';
          iVar3 = (**(code **)(param_1 + 0x4c))(param_1,pcVar1 + 0x18,param_5);
        }
      }
      (**(code **)(param_1 + 0x44))(uVar2,1);
      return iVar3;
    }
    FUN_0c130d20(4,0x2cca8e58,0x2cdb921c,param_2,param_3,param_4);
  }
  return -1;
}


