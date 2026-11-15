// is_app_widget @ 0xc37fa98  (thumb)

void is_app_widget(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = 0x2c74327c;
    param_2[2] = *(undefined4 *)(param_1 + 8);
    uVar2 = *(undefined4 *)(param_1 + 0x14);
    param_2[4] = *(undefined4 *)(param_1 + 0x10);
    param_2[5] = uVar2;
    param_2[6] = *(undefined4 *)(param_1 + 0x18);
    uVar2 = *(undefined4 *)(param_1 + 0x20);
    uVar1 = *(undefined4 *)(param_1 + 0x24);
    uVar3 = *(undefined4 *)(param_1 + 0x28);
    param_2[7] = *(undefined4 *)(param_1 + 0x1c);
    param_2[8] = uVar2;
    param_2[9] = uVar1;
    param_2[10] = uVar3;
    uVar2 = *(undefined4 *)(param_1 + 0x30);
    uVar1 = *(undefined4 *)(param_1 + 0x34);
    uVar3 = *(undefined4 *)(param_1 + 0x38);
    param_2[0xb] = *(undefined4 *)(param_1 + 0x2c);
    param_2[0xc] = uVar2;
    param_2[0xd] = uVar1;
    param_2[0xe] = uVar3;
    uVar2 = *(undefined4 *)(param_1 + 0x40);
    param_2[0xf] = *(undefined4 *)(param_1 + 0x3c);
    param_2[0x10] = uVar2;
    func_0x0c07813e(param_2 + 0x11,param_1 + 0x44);
    FUN_0c375106(param_2 + 0x14,param_1 + 0x50);
  }
  return;
}


