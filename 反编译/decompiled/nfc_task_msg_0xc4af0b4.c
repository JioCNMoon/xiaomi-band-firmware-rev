/* nfc_task_msg @ 0xc4af0b4 */

void nfc_task_msg(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  uVar2 = func_0x0c99b558(param_2);
  uVar3 = uRam0c4af100;
  puVar1 = puRam0c4af0fc;
  *puRam0c4af0fc = uVar2;
  uVar3 = func_0x0c125c8c(uVar3);
  func_0x0c99c748(uVar2,uVar3,1,0,0);
  func_0x0c99b574(*puVar1,uRam0c4af104);
  func_0x0c99dcdc(*puVar1,4);
  func_0x0c99bd1c(*puVar1);
  func_0x0c9a72dc(*puVar1,1);
  return;
}

