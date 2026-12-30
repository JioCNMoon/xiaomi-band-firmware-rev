// FUN_0c847654 @ 0xc847654  (thumb)

undefined1 *
FUN_0c847654(undefined1 *param_1,undefined1 param_2,undefined1 param_3,undefined1 *param_4)

{
  undefined1 uVar1;
  undefined1 auStack_28 [4];
  undefined4 auStack_24 [4];
  
  *param_1 = param_2;
  param_1[1] = param_3;
  uVar1 = *param_4;
  param_1[0x10] = 0;
  param_1[8] = uVar1;
  *(undefined4 *)(param_1 + 0x20) = 0xffffffff;
  if (*(int *)(param_4 + 0x18) != -1) {
    auStack_24[2] = uRam2cda9260;
    auStack_24[1] = uRam2cda925c;
    auStack_24[0] = uRam2cda9258;
    (*(code *)auStack_24[*(int *)(param_4 + 0x18)])(auStack_28,param_1 + 0x10,param_4 + 8);
    *(undefined4 *)(param_1 + 0x20) = *(undefined4 *)(param_4 + 0x18);
  }
  return param_1;
}


