/* CURLOPT_ABSTRACT_UNIX_SOCKET @ 0xc2ed4e4 */

void CURLOPT_ABSTRACT_UNIX_SOCKET
               (undefined4 param_1,undefined4 *param_2,undefined4 param_3,undefined1 param_4)

{
  undefined1 uVar1;
  undefined4 *puVar2;
  int unaff_r6;
  undefined4 in_stack_00000040;
  undefined4 in_stack_00000044;
  undefined4 in_stack_00000048;
  undefined2 in_stack_0000004c;
  undefined1 uStack0000004f;
  undefined1 in_stack_00000050;
  
  uVar1 = *(undefined1 *)(unaff_r6 + 0x14);
  func_0x0c4c89d4(&stack0x00000004,0,0x2c4);
  puVar2 = (undefined4 *)func_0x0c300624();
  in_stack_00000040 = puVar2[2];
  in_stack_00000048 = *param_2;
  in_stack_00000044 = 0;
  in_stack_0000004c = *(undefined2 *)(param_2 + 1);
  uStack0000004f = uVar1;
  in_stack_00000050 = param_4;
  func_0x0c2eeaa8(*puVar2,&stack0x00000004,0x137);
  return;
}

