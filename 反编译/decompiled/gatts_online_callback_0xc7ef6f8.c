/* gatts_online_callback @ 0xc7ef6f8 */

void gatts_online_callback(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int unaff_r6;
  
  uVar2 = *(undefined4 *)(param_4 + 4);
  *(short *)(unaff_r6 + 0x34) = (short)param_1;
  puVar1 = (undefined4 *)func_0x0c6896b8(8,0xc7ef880,0xc7ef838,uVar2,uVar2);
  if (puVar1 != (undefined4 *)0x0) {
    uVar2 = *(undefined4 *)(param_1 + 4);
    *puVar1 = uRam0c7ef720;
    puVar1[1] = uVar2;
  }
  return;
}

