// FUN_0caa97c6 @ 0xcaa97c6  (thumb)

undefined4 FUN_0caa97c6(undefined4 *param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  uint uVar2;
  undefined4 uStack_18;
  uint uStack_14;
  
  uStack_18 = *param_3;
  uVar2 = param_3[1];
  uStack_14 = uVar2 & 0xff | (uVar2 >> 8 & 0xff) << 8 | (uVar2 >> 0x10 & 0xff) << 0x10 |
              uVar2 & 0xff000000;
  uVar2 = param_1[3];
  if ((code *)*param_1 == (code *)0x0) {
LAB_0caa9808:
    param_1[3] = uVar2 + 8;
    return 1;
  }
  if ((uVar2 < 0xfffffff8) && (uVar2 + 8 <= (uint)param_1[2])) {
    iVar1 = (*(code *)*param_1)(param_1,&uStack_18,8);
    if (iVar1 != 0) {
      uVar2 = param_1[3];
      goto LAB_0caa9808;
    }
    iVar1 = param_1[4];
    if (iVar1 == 0) {
      iVar1 = 0x2cd0589c;
    }
    param_1[4] = iVar1;
  }
  else {
    iVar1 = param_1[4];
    if (iVar1 == 0) {
      iVar1 = 0x2cd05a48;
    }
    param_1[4] = iVar1;
  }
  return 0;
}


