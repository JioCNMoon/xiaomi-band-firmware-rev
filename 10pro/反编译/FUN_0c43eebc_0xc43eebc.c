// FUN_0c43eebc @ 0xc43eebc  (thumb)

void FUN_0c43eebc(undefined4 param_1)

{
  int iVar1;
  undefined8 *puVar2;
  undefined1 auStack_3c [6];
  undefined2 uStack_36;
  
  FUN_0c130d20(4,0x2cb8f17c,0x2cb95b78,0x2cd1e904);
  iVar1 = func_0x0c4c8210(param_1);
  if (iVar1 != 7) {
    return;
  }
  FUN_0c9d9b48(0x260000);
  FUN_0c9d9a94(0x260000);
  iVar1 = FUN_0c984678();
  if ((iVar1 == 0) || (iVar1 = FUN_0c9849c0(), iVar1 == 0)) {
    puVar2 = (undefined8 *)FUN_0c4402b8();
    *puVar2 = uRam2010fca0;
    *(undefined4 *)(puVar2 + 1) = 1;
  }
  else {
    FUN_0c44010c();
  }
  LOG10E(0xd);
  func_0x0c4c8980(auStack_3c,0,0x2c);
  uStack_36 = 0x26;
  FUN_0c9d9ba8(0x260000,auStack_3c);
  return;
}


