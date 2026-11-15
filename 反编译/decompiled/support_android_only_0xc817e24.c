/* support_android_only @ 0xc817e24 */

void support_android_only(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined2 unaff_r5;
  
  *(undefined2 *)(param_1 + 0x22) = unaff_r5;
  uRam00000000 = param_3;
  puVar1 = (undefined4 *)func_0x0c6896b8(8,4,param_3,param_4,param_4);
  if (puVar1 != (undefined4 *)0x0) {
    uVar2 = *(undefined4 *)(param_1 + 4);
    *puVar1 = uRam0c817e4c;
    puVar1[1] = uVar2;
  }
  return;
}

