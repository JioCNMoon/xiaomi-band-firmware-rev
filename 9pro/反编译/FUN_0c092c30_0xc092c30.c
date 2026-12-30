// FUN_0c092c30 @ 0xc092c30  (thumb)

void FUN_0c092c30(int param_1,int param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int extraout_r1;
  int iVar4;
  undefined8 uStack_40;
  undefined4 uStack_38;
  
  iVar4 = param_2;
  if ((~param_3 & 1) == 0) goto LAB_0c092c54;
  uVar3 = 0x215;
  do {
    while( true ) {
      while( true ) {
        FUN_0c064b8a(0x2c62468a,uVar3);
        iVar4 = extraout_r1;
LAB_0c092c54:
        if (*(int *)(iVar4 + 0x40) == -1) break;
        uVar3 = 0x216;
      }
      if (-1 < *(int *)(iVar4 + -0x18) << 0x1f) break;
      uVar3 = 0x217;
    }
    FUN_0c092a44(*(undefined4 *)(iVar4 + -0x40),iVar4,1);
    while( true ) {
      if (*(int *)(param_2 + 0x24) == -1) {
        return;
      }
      if (*(int *)(param_2 + 0x40) != -1) break;
      iVar1 = FUN_0c09286c();
      if (iVar1 < 0) {
        if (iVar1 == -0xb) {
          return;
        }
        if (iVar1 != -0x67) {
          if (iVar1 + 0x18U < 2) {
            uVar3 = *(undefined4 *)(param_2 + 0x24);
            if (*(int *)(param_1 + 0x1c8) == -1) {
              iVar1 = -0x18;
            }
            else {
              FUN_0c09284c();
              *(undefined4 *)(param_1 + 0x1c8) = 0xffffffff;
              do {
                while (iVar1 = FUN_0c09286c(uVar3), -1 < iVar1) {
                  FUN_0c09284c();
                }
              } while (iVar1 == -4);
              iVar2 = FUN_0c4517e4(0x2c65f041);
              if (-1 < iVar2) {
                *(int *)(param_1 + 0x1c8) = iVar2;
              }
              if (iVar1 == -0xb) {
                return;
              }
            }
          }
          (**(code **)(param_2 + 0x38))(iVar4 + -0x44,iVar1);
        }
      }
      else {
        *(int *)(param_2 + 0x40) = iVar1;
        (**(code **)(param_2 + 0x38))(iVar4 + -0x44,0);
        if (*(int *)(param_2 + 0x40) != -1) {
          FUN_0c092b88(param_1,param_2,1);
          return;
        }
        if ((*(char *)(param_2 + -0x3c) == '\f') && (*(int *)(param_2 + -0x18) << 5 < 0)) {
          uStack_40 = 0;
          uStack_38 = 1;
          FUN_0c45f23c(&uStack_40,0);
        }
      }
    }
    uVar3 = 0x21f;
  } while( true );
}


