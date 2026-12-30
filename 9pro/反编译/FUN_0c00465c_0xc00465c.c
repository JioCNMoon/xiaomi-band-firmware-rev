// FUN_0c00465c @ 0xc00465c  (thumb)

undefined4 FUN_0c00465c(int param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  
  switch(param_3) {
  case 1:
    uVar3 = 0x20;
    break;
  case 2:
    uVar3 = 0x52;
    break;
  case 3:
    uVar3 = 0xd8;
    break;
  case 4:
    uVar3 = 0x60;
    break;
  default:
    return 0xf;
  }
  if (*(int *)(*(int *)((uint)*(byte *)(param_1 + 0x200819c8) * 4 + 0x2007fe64) + 0x14) << 0xc < 0)
  {
    uVar1 = *(uint *)(param_1 * 4 + 0x200819cc);
    if ((uVar1 & 0x20) == 0) {
      if (-1 < (int)(uVar1 << 0x1b)) goto code_r0x0c0046ac;
      FUN_0c003ae4(param_1);
      FUN_0c002d40(param_1,3);
    }
    else {
      FUN_0c003ae4(param_1,0,param_3 + -1,uVar1,param_4);
      uinput_button_initialize(param_1,0);
    }
    FUN_0c0029fc(param_1);
  }
code_r0x0c0046ac:
  FUN_0c002a68(param_1,6,0);
  FUN_0c002c44(param_1,param_2);
  FUN_0c002a68(param_1,uVar3,param_2);
  FUN_0c0029fc(param_1);
  if (**(char **)((uint)*(byte *)(param_1 + 0x200819c8) * 4 + 0x2007fe64) == -0x7b) {
    w11xx_check_dataready(400);
  }
  uVar3 = FUN_0c003f5c(param_1,param_4);
  if (*(int *)(*(int *)((uint)*(byte *)(param_1 + 0x200819c8) * 4 + 0x2007fe64) + 0x14) << 0xc < 0)
  {
    iVar2 = *(int *)(param_1 * 4 + 0x200819cc);
    if (iVar2 << 0x1a < 0) {
      FUN_0c003ae4(param_1,1);
      uinput_button_initialize(param_1,1);
    }
    else {
      if (-1 < iVar2 << 0x1b) goto code_r0x0c00471c;
      FUN_0c003ae4(param_1,1);
      FUN_0c002d40(param_1,0x6b);
    }
    FUN_0c0029fc(param_1);
  }
code_r0x0c00471c:
  FUN_0c002b04(param_1);
  return uVar3;
}


