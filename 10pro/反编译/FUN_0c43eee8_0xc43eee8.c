// FUN_0c43eee8 @ 0xc43eee8  (thumb)

void FUN_0c43eee8(void)

{
  int iVar1;
  undefined8 *puVar2;
  int unaff_r7;
  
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
  func_0x0c4c8980(unaff_r7 + 4,0,0x2c);
  *(undefined2 *)(unaff_r7 + 10) = 0x26;
  FUN_0c9d9ba8(0x260000,unaff_r7 + 4);
  return;
}


