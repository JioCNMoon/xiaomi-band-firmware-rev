// FUN_0c4c478c @ 0xc4c478c  (thumb)

void FUN_0c4c478c(uint param_1,undefined2 *param_2,undefined4 param_3,uint param_4)

{
  undefined1 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  
  if (param_1 - 1 <= param_4) {
    uVar5 = param_1 % 0x3c;
    iVar3 = FUN_0c4ba58c(10,param_2,param_1 * -0x77777777,(param_1 % 0xe10) * -0x77777777);
    iVar4 = FUN_0c4ba2a4();
    uVar1 = uRam2cb2de6a;
    uVar6 = (param_1 % 0xe10) / 0x3c;
    if (iVar4 == 0) {
      if (iVar3 - 9U < 2) {
        if (0xe0f < param_1) goto LAB_0c4c4828;
      }
      else if (2999 < param_1) {
LAB_0c4c4828:
        FUN_0c12a8bc(param_2,0x14,0x2cbb3898,param_1 / 0xe10,uVar6,uVar5);
        goto LAB_0c4c479c;
      }
LAB_0c4c485c:
      FUN_0c12a8bc(param_2,0x14,0x2cbb3888,uVar6,uVar5);
    }
    else if (iVar3 - 9U < 2) {
      if (0xe10 < param_1) goto LAB_0c4c479c;
      FUN_0c12a8bc(param_2,0x14,0x2cbb3888,uVar6,uVar5);
    }
    else {
      if (param_1 - 0x78 < 0xb41) goto LAB_0c4c485c;
      *param_2 = uRam2cb2de68;
      *(undefined1 *)(param_2 + 1) = uVar1;
    }
    if (param_1 - 0x6e < 0x3cb) goto LAB_0c4c47a6;
  }
LAB_0c4c479c:
  uVar1 = uRam2cb2de6a;
  *param_2 = uRam2cb2de68;
  *(undefined1 *)(param_2 + 1) = uVar1;
LAB_0c4c47a6:
  uVar2 = FUN_0c125c38(0x2cbb38ac);
  *(undefined4 *)(param_2 + 0xc) = uVar2;
  return;
}


