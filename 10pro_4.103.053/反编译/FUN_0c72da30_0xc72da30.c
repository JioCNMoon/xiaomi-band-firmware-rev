// FUN_0c72da30 @ 0xc72da30  (thumb)

void FUN_0c72da30(void)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined1 auStack_118 [260];
  
  if (puRam2010c900 == (undefined4 *)0x0) {
    puRam2010c900 = (undefined4 *)func_0x0c596910(0xc);
    if (puRam2010c900 != (undefined4 *)0x0) {
      func_0x0c596e18(auStack_118,0,0xff);
      FUN_0c54c588(0x2cc83638,auStack_118,0x2cd1b4a0);
      puVar1 = puRam2010c900;
      uVar2 = FUN_0ca4803c(auStack_118);
      *puVar1 = uVar2;
      func_0x0c596e18(auStack_118,0,0xff);
      FUN_0c54c588(0x2cc83650,auStack_118,0x2cd1a488);
      puVar1 = puRam2010c900;
      uVar2 = FUN_0ca4803c(auStack_118);
      puVar1[1] = uVar2;
      func_0x0c596e18(auStack_118,0,0xff);
      FUN_0c54c588(0x2cc8366c,auStack_118,0x2cd1a488);
      iVar3 = FUN_0ca4803c(auStack_118);
      puVar1 = puRam2010c900;
      if (iVar3 != 0) {
        iVar3 = 1;
      }
      *(char *)(puRam2010c900 + 2) = (char)iVar3;
      FUN_0ca4ef40(6,0,0x2cc8368c,0x2cc87ddc,0x2cdd842c,*puVar1,puVar1[1],iVar3);
      return;
    }
    FUN_0ca4ef40(3,0,0x2cc83620,0x2cc87ddc,0x2cdd842c);
  }
  else {
    FUN_0ca4ef40(6,0,0x2cc83600,0x2cc87ddc,0x2cdd842c);
  }
  return;
}


