// FUN_0c2ece6c @ 0xc2ece6c  (thumb)

void FUN_0c2ece6c(undefined4 param_1,undefined1 param_2,undefined2 param_3,undefined4 param_4,
                 ushort param_5)

{
  undefined4 *puVar1;
  int iVar2;
  undefined1 auStack_2e4 [60];
  undefined4 uStack_2a8;
  undefined4 uStack_2a4;
  undefined2 uStack_2a0;
  ushort uStack_29e;
  undefined1 auStack_29c [516];
  undefined1 uStack_98;
  
  func_0x0c4c8980(auStack_2e4,0,0x2c4);
  puVar1 = (undefined4 *)FUN_0c2ff274(param_1);
  uStack_29e = param_5;
  if (0x204 < param_5) {
    iVar2 = FUN_0c3042a4(4);
    if (iVar2 != 0) {
      FUN_0c130d20(4,0x2cb53074,param_5);
    }
    uStack_29e = 0x204;
  }
  uStack_2a8 = puVar1[2];
  uStack_2a4 = 0;
  uStack_2a0 = param_3;
  uStack_98 = param_2;
  func_0x0c4c8db0(auStack_29c,param_4,uStack_29e);
  FUN_0c2eea54(*puVar1,auStack_2e4,0x125);
  return;
}


