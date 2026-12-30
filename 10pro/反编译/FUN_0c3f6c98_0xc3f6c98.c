// FUN_0c3f6c98 @ 0xc3f6c98  (thumb)

void FUN_0c3f6c98(int param_1,int param_2,undefined4 *param_3,undefined4 *param_4,char param_5)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  if ((((param_1 != 0) && (param_2 != 0)) && (param_3 != (undefined4 *)0x0)) &&
     (param_4 != (undefined4 *)0x0)) {
    *(undefined **)(param_2 + 0x14) = &UNK_0ca46605;
    *(undefined4 **)(param_2 + 0x18) = param_3;
    *(undefined **)(param_2 + 0x20) = &UNK_0ca466d5;
    *(undefined4 **)(param_2 + 0x24) = param_4;
    if (param_5 != '\0') {
      FUN_0c985608(param_3);
      FUN_0c985608(param_4);
    }
    iVar1 = func_0x0c4c8100(param_1);
    func_0x0c4c79b0(param_1);
    iVar2 = 0x100;
    param_3[1] = 0xff;
    param_3[2] = (iVar1 << 8) / 0x150;
    param_3[3] = 0x100;
    param_3[9] = 0;
    param_3[10] = 0;
    *param_3 = 0;
    param_3[4] = *(undefined4 *)(param_1 + 0x1c);
    param_3[5] = 0;
    uVar3 = *(undefined4 *)(param_1 + 0x20);
    param_3[0xb] = 300;
    param_3[0xc] = 0;
    param_3[6] = uVar3;
    param_3[7] = 0;
    uVar4 = *(undefined4 *)(param_1 + 0x1c);
    uVar3 = *(undefined4 *)(param_1 + 0x20);
    param_4[2] = 0x100;
    if (iVar1 != 0) {
      iVar2 = 0x12800 / iVar1;
    }
    param_4[3] = iVar2;
    *param_4 = 0xff;
    param_4[1] = 0xff;
    param_4[9] = uVar4;
    param_4[10] = uVar3;
    param_4[4] = 0;
    iVar1 = *(int *)(param_1 + 0x1c);
    param_4[6] = 0;
    param_4[5] = 0x14 - iVar1;
    iVar1 = *(int *)(param_1 + 0x20);
    param_4[0xb] = 300;
    param_4[7] = 0x14 - iVar1;
    param_4[0xc] = 0;
  }
  return;
}


