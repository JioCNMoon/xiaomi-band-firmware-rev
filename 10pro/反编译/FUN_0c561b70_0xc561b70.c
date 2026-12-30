// FUN_0c561b70 @ 0xc561b70  (thumb)

undefined4 FUN_0c561b70(byte *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  
  if (param_1 == (byte *)0x0) {
    FUN_0c130d20(3,0x2cbd7adc,0x2cbd7a8c,0x2cd3703c);
  }
  else {
    uVar2 = (uint)*param_1;
    if (uVar2 - 1 < 3) {
      if (param_2 == 0) {
        iVar3 = *(int *)(param_1 + 4);
        if (iVar3 == 1) {
          uVar1 = 0x2cb8a4b0;
        }
        else {
          if (iVar3 != 2) {
            if (iVar3 < 3) {
              FUN_0c130d20(4,0x2cbd7b6c,0x2cbd7a8c,0x2cd3703c,iVar3);
              return 0x2cb31d9c;
            }
            uVar1 = FUN_0c125c54(0x2cbd7b5c,0x2cbd7b4c,iVar3);
            FUN_0c12a8bc(param_3,param_4,uVar1,*(undefined4 *)(param_1 + 4));
            return param_3;
          }
          uVar1 = 0x2cbd7b34;
        }
      }
      else if (uVar2 == 2) {
        if (param_2 != 1) {
          uVar1 = 0x2cbd7bd4;
          goto LAB_0c561bcc;
        }
        uVar1 = 0x2cbd7bc0;
      }
      else if (uVar2 == 3) {
        if (param_2 != 1) {
          uVar1 = 0x2cbd7bfc;
          goto LAB_0c561bcc;
        }
        uVar1 = 0x2cbd7be8;
      }
      else {
        if (param_2 != 1) {
          uVar1 = 0x2cbd7ba8;
LAB_0c561bcc:
          uVar1 = FUN_0c125c38(uVar1);
          FUN_0c12a8bc(param_3,param_4,uVar1,*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc));
          return param_3;
        }
        uVar1 = 0x2cbd7b90;
      }
      uVar1 = FUN_0c125c38(uVar1);
      FUN_0c12a8bc(param_3,param_4,uVar1);
      return param_3;
    }
    FUN_0c130d20(3,0x2cbd7afc,0x2cbd7a8c,0x2cd3703c,uVar2);
  }
  return 0x2cb31d9c;
}


