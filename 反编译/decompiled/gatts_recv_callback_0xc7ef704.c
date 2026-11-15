/* gatts_recv_callback @ 0xc7ef704 */

void gatts_recv_callback(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  puVar1 = (undefined4 *)func_0x0c6896b8(8,param_2,0xc7ef838,param_4,param_4);
  if (puVar1 != (undefined4 *)0x0) {
    uVar2 = *(undefined4 *)(param_1 + 4);
    *puVar1 = uRam0c7ef720;
    puVar1[1] = uVar2;
  }
  return;
}

