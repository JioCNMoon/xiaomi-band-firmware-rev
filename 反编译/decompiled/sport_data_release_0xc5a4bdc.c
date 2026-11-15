/* sport_data_release @ 0xc5a4bdc */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void sport_data_release(undefined4 *param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  uint uVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uVar5;
  int unaff_r7;
  
  if (param_4 != 0) {
    uVar2 = *(undefined4 *)(param_4 + 0x18);
    param_1[1] = 2;
    *(undefined4 *)(unaff_r7 + 8) = uVar2;
  }
  if (*_DAT_0c5a4c2c != 0) {
    uVar2 = *(undefined4 *)(*_DAT_0c5a4c2c + 0x18);
    param_1[2] = 3;
    *(undefined4 *)(unaff_r7 + 0xc) = uVar2;
  }
  uVar1 = *(uint *)(unaff_r7 + 4);
  uVar3 = *(uint *)(unaff_r7 + 8);
  uVar4 = uVar3;
  if (uVar1 < uVar3) {
    uVar2 = *param_1;
    uVar5 = param_1[1];
    *param_1 = uVar5;
    param_1[1] = uVar2;
    uVar4 = uVar1;
    if (uVar3 < uVar1) {
      *param_1 = uVar5;
      param_1[1] = uVar2;
    }
  }
  if (uVar4 < *(uint *)(unaff_r7 + 0xc)) {
    uVar2 = param_1[1];
    param_1[1] = param_1[2];
    param_1[2] = uVar2;
  }
  return;
}

