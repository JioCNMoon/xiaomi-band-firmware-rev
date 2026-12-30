// FUN_0c2ecdec @ 0xc2ecdec  (thumb)

void FUN_0c2ecdec(undefined4 param_1,undefined2 param_2,undefined4 param_3,uint param_4)

{
  undefined4 *puVar1;
  int iVar2;
  undefined1 auStack_2dc [60];
  undefined4 uStack_2a0;
  undefined4 uStack_29c;
  undefined2 uStack_298;
  undefined2 uStack_296;
  undefined1 auStack_294 [636];
  
  func_0x0c4c8980(auStack_2dc,0,0x2c4);
  puVar1 = (undefined4 *)FUN_0c2ff274(param_1);
  if (0x202 < param_4) {
    iVar2 = FUN_0c3042a4(4);
    if (iVar2 != 0) {
      FUN_0c130d20(4,0x2cb5303c,param_4);
    }
    param_4 = 0x202;
  }
  uStack_2a0 = puVar1[2];
  uStack_29c = 0;
  uStack_296 = (undefined2)param_4;
  uStack_298 = param_2;
  func_0x0c4c8db0(auStack_294,param_3,param_4);
  FUN_0c2eea54(*puVar1,auStack_2dc,0x128);
  return;
}


