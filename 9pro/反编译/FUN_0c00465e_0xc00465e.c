//  @ 0xc00465e  (thumb)

undefined4 FUN_0c00465e(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  
  switch(param_3) {
  case 0:
    uVar3 = 0x20;
    break;
  case 1:
    uVar3 = 0x52;
    break;
  case 2:
    uVar3 = 0xd8;
    break;
  case 3:
    uVar3 = 0x60;
    break;
  default:
    return 0xf;
  }
  if (*(int *)(*(int *)((uint)*(byte *)(param_1 + 0x200819c8) * 4 + 0x2007fe64) + 0x14) << 0xc < 0)
  {
    uVar1 = *(uint *)(param_1 * 4 + 0x200819cc);
    if ((uVar1 & 0x20) == 0) {
      if (-1 < (int)(uVar1 << 0x1b)) goto LAB_0c0046ac;
      func_0x0c003ae4(param_1);
      func_0x0c002d40(param_1,3);
    }
    else {
      func_0x0c003ae4(param_1,0,param_3,uVar1,param_4);
      uinput_button_initialize(param_1,0);
    }
    func_0x0c0029fc(param_1);
  }
LAB_0c0046ac:
  FUN_0c002a68(param_1,6,0);
  func_0x0c002c44(param_1,param_2);
  FUN_0c002a68(param_1,uVar3,param_2);
  func_0x0c0029fc(param_1);
  if (**(char **)((uint)*(byte *)(param_1 + 0x200819c8) * 4 + 0x2007fe64) == -0x7b) {
    func_0x0c00b4e4(400);
  }
  uVar3 = FUN_0c003f5c(param_1,param_4);
  if (*(int *)(*(int *)((uint)*(byte *)(param_1 + 0x200819c8) * 4 + 0x2007fe64) + 0x14) << 0xc < 0)
  {
    iVar2 = *(int *)(param_1 * 4 + 0x200819cc);
    if (iVar2 << 0x1a < 0) {
      func_0x0c003ae4(param_1,1);
      uinput_button_initialize(param_1,1);
    }
    else {
      if (-1 < iVar2 << 0x1b) goto LAB_0c00471c;
      func_0x0c003ae4(param_1,1);
      func_0x0c002d40(param_1,0x6b);
    }
    func_0x0c0029fc(param_1);
  }
LAB_0c00471c:
  FUN_0c002b04(param_1);
  return uVar3;
}


