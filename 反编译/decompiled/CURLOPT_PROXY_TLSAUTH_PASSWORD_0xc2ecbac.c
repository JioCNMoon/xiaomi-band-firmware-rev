/* CURLOPT_PROXY_TLSAUTH_PASSWORD @ 0xc2ecbac */

void CURLOPT_PROXY_TLSAUTH_PASSWORD
               (undefined4 param_1,undefined1 param_2,undefined2 param_3,undefined2 param_4)

{
  undefined4 *puVar1;
  undefined2 in_stack_0000001c;
  undefined1 auStack_2c8 [60];
  undefined4 uStack_28c;
  undefined4 uStack_288;
  undefined2 uStack_284;
  undefined2 uStack_282;
  undefined2 uStack_280;
  undefined1 uStack_27e;
  
  func_0x0c4c89d4(auStack_2c8,0,0x2c4);
  puVar1 = (undefined4 *)func_0x0c2ff2c8(param_1);
  uStack_28c = puVar1[2];
  uStack_288 = 0;
  uStack_280 = in_stack_0000001c;
  uStack_284 = param_3;
  uStack_282 = param_4;
  uStack_27e = param_2;
  func_0x0c2eeaa8(*puVar1,auStack_2c8,300);
  return;
}

