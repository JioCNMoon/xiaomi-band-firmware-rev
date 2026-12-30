// FUN_0c2d5f84 @ 0xc2d5f84  (thumb)

void FUN_0c2d5f84(code *param_1,undefined4 param_2)

{
  ushort *puVar1;
  uint uVar2;
  
  if ((puRam200d05c4 != (ushort *)0x0) && (*puRam200d05c4 != 0)) {
    puVar1 = puRam200d05c4 + 2;
    uVar2 = 1;
    while( true ) {
      (*param_1)(puVar1,param_2);
      if ((puRam200d05c4 == (ushort *)0x0) || (*puRam200d05c4 <= uVar2)) break;
      puVar1 = puRam200d05c4 + uVar2 * 0x1c + 2;
      uVar2 = uVar2 + 1 & 0xff;
    }
  }
  return;
}


