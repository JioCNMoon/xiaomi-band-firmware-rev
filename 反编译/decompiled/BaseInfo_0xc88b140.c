/* BaseInfo @ 0xc88b140 */

void BaseInfo(undefined4 param_1,undefined4 *param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = uRam0c88b164;
    uVar1 = *(undefined4 *)(param_3 + 10);
    uVar2 = *(undefined4 *)(param_3 + 0xe);
    param_2[1] = *(undefined4 *)(param_3 + 6);
    param_2[2] = uVar1;
    param_2[3] = uVar2;
  }
  return;
}

