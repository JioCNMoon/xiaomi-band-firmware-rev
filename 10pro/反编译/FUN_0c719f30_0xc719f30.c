// FUN_0c719f30 @ 0xc719f30  (thumb)

undefined4 FUN_0c719f30(undefined4 param_1)

{
  uint uVar1;
  int iVar2;
  undefined2 in_r12;
  undefined2 uStack_5e;
  int iStack_5c;
  undefined1 auStack_58 [16];
  undefined1 auStack_48 [64];
  
  uStack_5e = in_r12;
  iStack_5c = FUN_0c641f2c(0x2cc222a8,auStack_48,&uStack_5e);
  if (iStack_5c == 0) {
    FUN_0c642a08(&iStack_5c);
    FUN_0c642a34(iStack_5c,auStack_48,uStack_5e);
    FUN_0c642a40(iStack_5c,auStack_58);
    uVar1 = FUN_0c714708(0x2cc240a4);
    if (4 < uVar1) {
      FUN_0c6427f4(0x2cc2414c,auStack_58,0x10);
    }
    uVar1 = FUN_0c714708(0x2cc240a4);
    if (4 < uVar1) {
      FUN_0c6427f4(0x2cc24158,param_1,0x10);
    }
    iVar2 = FUN_0c130b48(auStack_58,param_1,0x10);
    if (iVar2 != 0) {
      FUN_0c6427f4(0x2cc24160,auStack_48,uStack_5e);
      FUN_0c6427f4(0x2cc2414c,auStack_58,0x10);
      FUN_0c6427f4(0x2cc24158,param_1,0x10);
      return 1;
    }
  }
  return 0;
}


