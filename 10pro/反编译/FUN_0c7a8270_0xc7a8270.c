// FUN_0c7a8270 @ 0xc7a8270  (thumb)

int FUN_0c7a8270(undefined4 param_1,int *param_2,undefined4 *param_3)

{
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  int iVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  
  if (param_2 == (int *)0x0) {
    FUN_0c7a64a4(3,0x2cc88208,0x2cc89e24,0x144,0x2cc89ee4,0x2cc89e48,0x2cb343d8,0x2cc89e30);
    iVar3 = iRam00000000;
  }
  else {
    iVar3 = *param_2;
  }
  if (iVar3 == 1) {
    FUN_0c7a64a4(3,0x2cc88208,0x2cc89e24,0x148,0x2cc89f24,0x2cc89e48,0x2cb343d8,0x2cc89c74);
  }
  iVar3 = FUN_0c7a79f0(iVar3,param_1,param_2 + 2,param_3);
  if (iVar3 == 0) {
    FUN_0c7a64a4(3,0x2cc89d28,0x2cc89e24,0x14c);
    piVar2 = (int *)*param_3;
    uVar4 = param_3[1];
    if (0xfffffff4 < uVar4) {
      FUN_0c2147f8(param_1,extraout_r1,piVar2,uVar4);
      iVar1 = *piVar2;
      *piVar2 = iVar1 + -1;
      if (iVar1 + -1 < 1) {
        FUN_0c1bad94(param_1,extraout_r1_00,piVar2,uVar4);
      }
    }
  }
  return iVar3;
}


