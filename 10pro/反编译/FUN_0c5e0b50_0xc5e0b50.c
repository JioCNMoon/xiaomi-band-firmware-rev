// FUN_0c5e0b50 @ 0xc5e0b50  (thumb)

undefined4 FUN_0c5e0b50(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 auStack_3c [6];
  undefined2 uStack_36;
  
  FUN_0c130d20(6,0x2cbaffac,0x2cbf71b0,0x2cd42b20);
  if (*(char *)(param_2 + 8) == 'J') {
    iVar2 = FUN_0c5e14b0();
    if (iVar2 == 0) {
      func_0x0c4c8980(auStack_3c,0,0x2c);
      uStack_36 = 0x53;
      (*pcRam200eb6e0)(auStack_3c);
      return 1;
    }
    iVar2 = FUN_0c5e14b0(iVar2,iVar2);
    if ((iVar2 == 5) && (iVar2 = FUN_0c5e0e88(), uVar1 = uRam20124320, iVar2 == 4)) {
      uVar3 = FUN_0c5eb3f4();
      FUN_0c5e104c(uVar1,uVar3);
    }
    else {
      iVar2 = FUN_0c5e14b0();
      if ((iVar2 == 8) && (iVar2 = FUN_0c5e0e88(), iVar2 == 7)) {
        FUN_0c5e104c(uRam20124320,0x66);
      }
      else {
        FUN_0c5e104c(uRam20124320,0);
      }
    }
  }
  return 1;
}


