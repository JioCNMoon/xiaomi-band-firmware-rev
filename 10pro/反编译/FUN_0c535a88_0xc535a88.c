// FUN_0c535a88 @ 0xc535a88  (thumb)

void FUN_0c535a88(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_3c [4];
  undefined4 uStack_38;
  int iStack_30;
  
  if (iRam20119aa0 == 0) {
    uVar2 = 0x2cb91d64;
  }
  else {
    iVar1 = FUN_0c9a131c();
    if (iVar1 == 0) {
      uVar2 = 0x2cbe01ec;
    }
    else {
      iVar1 = *(int *)(iVar1 + 0x24);
      if (iVar1 != 0) {
        func_0x0c4c8980(auStack_3c,0,0x2c);
        iStack_30 = iVar1 + 8;
        uStack_38 = 0x2000a;
        (*pcRam200eb6e4)(auStack_3c);
        return;
      }
      uVar2 = 0x2cbe836c;
    }
  }
  FUN_0c130d20(3,0x2cb88760,0x2cb988f8,0x2cd2f290,uVar2);
  return;
}


