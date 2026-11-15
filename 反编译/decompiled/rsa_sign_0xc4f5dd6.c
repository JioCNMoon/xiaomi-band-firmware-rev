/* rsa_sign @ 0xc4f5dd6 */

void rsa_sign(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined1 auStack_4b8 [12];
  undefined4 uStack_4ac;
  undefined4 uStack_4a8;
  undefined1 uStack_4a0;
  undefined1 auStack_49f [1024];
  undefined1 auStack_9f [131];
  undefined4 uStack_1c;
  
  func_0x0c4c89d4(auStack_4b8,0,0x4a0);
  uStack_4a8 = uRam0c4f5f7c;
  uStack_4a0 = 1;
  uStack_4ac = param_2;
  uStack_1c = param_3;
  func_0x0c4c89d4(auStack_9f,0,0x80);
  func_0x0c12a910(auStack_49f,0x400,uRam0c4f5f80,param_1);
  func_0x0c9a901c(auStack_4b8);
  func_0x0c130d74(6,uRam0c4f5f8c,uRam0c4f5f88,uRam0c4f5f84,param_1);
  return;
}

