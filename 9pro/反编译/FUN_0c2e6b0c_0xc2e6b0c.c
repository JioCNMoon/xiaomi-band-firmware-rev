// FUN_0c2e6b0c @ 0xc2e6b0c  (thumb)

uint FUN_0c2e6b0c(void)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 uStack_110;
  undefined1 auStack_10c [252];
  
  uVar2 = 0;
  uStack_110 = 0;
  func_0x0c4349c0(auStack_10c,0,0xfb);
  FUN_0c471dd4(&uStack_110);
  puVar3 = (undefined4 *)0x2c6ed0ac;
  do {
    iVar1 = func_0x0c434c78(*puVar3,&uStack_110);
    if (iVar1 == 0) {
      return uVar2 & 0xff;
    }
    uVar2 = uVar2 + 1;
    puVar3 = puVar3 + 1;
  } while (uVar2 != 0x1f);
  return 0x1f;
}


