// FUN_0c847ddc @ 0xc847ddc  (thumb)

void FUN_0c847ddc(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_20 [4];
  undefined4 auStack_1c [3];
  
  param_1 = (undefined4 *)*param_1;
  iVar1 = param_1[4];
  if (iVar1 != 1) {
    if (iVar1 != -1) {
      auStack_1c[2] = uRam2cda9278;
      auStack_1c[1] = uRam2cda9274;
      auStack_1c[0] = uRam2cda9270;
      (*(code *)auStack_1c[iVar1])(auStack_20,param_1);
    }
    param_1[4] = 0xffffffff;
    uVar2 = *param_3;
    param_1[4] = 1;
    *param_1 = uVar2;
    return;
  }
  *param_2 = *param_3;
  return;
}


