// FUN_0c38c1fc @ 0xc38c1fc  (thumb)

void FUN_0c38c1fc(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = 0x2c744960;
    uVar1 = *(undefined4 *)(param_1 + 8);
    uVar2 = *(undefined4 *)(param_1 + 0xc);
    uVar3 = *(undefined4 *)(param_1 + 0x10);
    param_2[1] = *(undefined4 *)(param_1 + 4);
    param_2[2] = uVar1;
    param_2[3] = uVar2;
    param_2[4] = uVar3;
    uVar1 = *(undefined4 *)(param_1 + 0x18);
    uVar2 = *(undefined4 *)(param_1 + 0x1c);
    uVar3 = *(undefined4 *)(param_1 + 0x20);
    param_2[5] = *(undefined4 *)(param_1 + 0x14);
    param_2[6] = uVar1;
    param_2[7] = uVar2;
    param_2[8] = uVar3;
    param_2[9] = *(undefined4 *)(param_1 + 0x24);
  }
  return;
}


