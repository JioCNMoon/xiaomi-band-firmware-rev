// FUN_0c2ed2c4 @ 0xc2ed2c4  (thumb)

ushort FUN_0c2ed2c4(undefined4 param_1,undefined4 *param_2,undefined2 param_3,undefined4 param_4,
                   ushort param_5,undefined2 param_6)

{
  undefined4 *puVar1;
  int iVar2;
  undefined1 auStack_2e4 [60];
  undefined4 uStack_2a8;
  undefined4 uStack_2a4;
  undefined4 uStack_2a0;
  undefined2 uStack_29c;
  undefined2 uStack_29a;
  undefined2 uStack_298;
  ushort uStack_296;
  undefined1 auStack_294 [628];
  
  func_0x0c4c8980(auStack_2e4,0,0x2c4);
  puVar1 = (undefined4 *)FUN_0c3005d0(param_1);
  if (0x202 < param_5) {
    iVar2 = FUN_0c3042a4(4);
    if (iVar2 != 0) {
      FUN_0c130d20(4,0x2cb530ac,param_5);
    }
    param_5 = 0x202;
  }
  uStack_2a0 = *param_2;
  uStack_2a8 = puVar1[2];
  uStack_29c = *(undefined2 *)(param_2 + 1);
  uStack_2a4 = 0;
  uStack_298 = param_6;
  uStack_29a = param_3;
  uStack_296 = param_5;
  func_0x0c4c8db0(auStack_294,param_4,param_5);
  FUN_0c2eea54(*puVar1,auStack_2e4,0x135);
  return param_5;
}


