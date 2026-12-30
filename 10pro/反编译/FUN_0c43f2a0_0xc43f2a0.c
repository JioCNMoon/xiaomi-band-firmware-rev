// FUN_0c43f2a0 @ 0xc43f2a0  (thumb)

undefined4 FUN_0c43f2a0(void)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 auStack_30 [32];
  
  func_0x0c4c8980(auStack_30,0,0x20);
  iVar2 = FUN_0c31b204(0x2cb95c6c,auStack_30,0x20);
  if (iVar2 == 0) {
    uVar3 = 10;
    iVar2 = 0;
  }
  else {
    cVar1 = FUN_0c12bcd8(auStack_30);
    iVar2 = (int)cVar1;
    if (iVar2 == 1) {
      uVar3 = 0x78;
    }
    else if (iVar2 == 2) {
      uVar3 = 600;
    }
    else {
      uVar3 = 10;
    }
  }
  FUN_0c130d20(4,0x2cb95c84,0x2cb7416c,0x2cd1e988,iVar2);
  return uVar3;
}


