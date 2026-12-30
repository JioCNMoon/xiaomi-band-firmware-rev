// FUN_0c4c6b80 @ 0xc4c6b80  (thumb)

void FUN_0c4c6b80(uint param_1,undefined2 *param_2,undefined4 param_3,uint param_4)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  
  if (param_1 - 1 <= param_4) {
    uVar5 = param_1 % 0x3c;
    iVar2 = FUN_0c4ba58c(10,param_2,param_1 * -0x77777777,(param_1 % 0xe10) * -0x77777777);
    iVar3 = FUN_0c4ba2a4();
    uVar6 = (param_1 % 0xe10) / 0x3c;
    if (iVar3 == 0) {
      if (iVar2 - 9U < 2) {
        if (0xe0f < param_1) goto LAB_0c4c6c22;
      }
      else if (2999 < param_1) {
LAB_0c4c6c22:
        FUN_0c12a8bc(param_2,0x14,0x2cbb3898,param_1 / 0xe10,uVar6,uVar5);
        goto LAB_0c4c6bf6;
      }
LAB_0c4c6bdc:
      FUN_0c12a8bc(param_2,0x14,0x2cbb3888,uVar6,uVar5);
      goto LAB_0c4c6bf6;
    }
    if (iVar2 - 9U < 2) {
      if (param_1 < 0xe11) {
        FUN_0c12a8bc(param_2,0x14,0x2cbb3888,uVar6,uVar5);
        goto LAB_0c4c6bf6;
      }
    }
    else if (param_1 - 0x78 < 0xb41) goto LAB_0c4c6bdc;
  }
  uVar1 = uRam2cb2de6a;
  *param_2 = uRam2cb2de68;
  *(undefined1 *)(param_2 + 1) = uVar1;
LAB_0c4c6bf6:
  uVar4 = FUN_0c125c38(0x2cbb4194);
  *(undefined4 *)(param_2 + 0xc) = uVar4;
  *(undefined4 *)(param_2 + 0x12) = 0x2cc124d0;
  uVar4 = FUN_0c125c38(0x2cbb4194);
  *(undefined4 *)(param_2 + 0x14) = uVar4;
  return;
}


