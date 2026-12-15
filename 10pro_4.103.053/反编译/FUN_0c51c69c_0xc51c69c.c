// FUN_0c51c69c @ 0xc51c69c  (thumb)

undefined1 *
FUN_0c51c69c(undefined1 *param_1,undefined1 param_2,undefined1 param_3,undefined1 *param_4)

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
    auStack_24[2] = uRam2cdba360;
    auStack_24[1] = uRam2cdba35c;
    auStack_24[0] = uRam2cdba358;
    (*(code *)auStack_24[*(int *)(param_4 + 0x18)])(auStack_28,param_1 + 0x10,param_4 + 8);
    *(undefined4 *)(param_1 + 0x20) = *(undefined4 *)(param_4 + 0x18);
  }
  return param_1;
}


