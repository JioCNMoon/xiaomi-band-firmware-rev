// FUN_0c746874 @ 0xc746874  (thumb)

void FUN_0c746874(int param_1,undefined4 param_2,undefined2 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  if (param_1 != 0) {
    uVar2 = *puRam2013c038;
    iVar1 = FUN_0c72ac14(0x2c);
    FUN_0c72ac34(uVar2,iVar1);
    *(undefined4 *)(iVar1 + 0x24) = *(undefined4 *)(param_3 + 8);
    *(undefined2 *)(iVar1 + 0x28) = param_3[10];
    *(undefined2 *)(iVar1 + 0x1c) = *param_3;
    param_3[0x1c] = 0;
    *(undefined4 *)(param_3 + 0x1a) = 0x102a0;
    param_3[0x10] = 0;
    param_3[2] = 0;
    FUN_0c745b38(param_3);
    return;
  }
  status_init(param_3);
  return;
}


