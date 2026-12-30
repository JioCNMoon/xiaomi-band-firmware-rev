// FUN_0c2eb0e4 @ 0xc2eb0e4  (thumb)

void FUN_0c2eb0e4(undefined4 param_1,undefined4 *param_2,undefined4 param_3,uint param_4)

{
  undefined1 auStack_2dc [60];
  undefined4 uStack_2a0;
  undefined2 uStack_29c;
  undefined2 uStack_29a;
  undefined1 auStack_298 [640];
  
  func_0x0c4c8980(auStack_2dc,0,0x2c4);
  if (0x1f < param_4) {
    param_4 = 0x20;
  }
  uStack_2a0 = *param_2;
  uStack_29c = *(undefined2 *)(param_2 + 1);
  func_0x0c4c8db0(auStack_298,param_3,param_4 * 0x14);
  uStack_29a = (undefined2)param_4;
  FUN_0c2eea54(param_1,auStack_2dc,0x114);
  return;
}


