// FUN_0c649f30 @ 0xc649f30  (thumb)

void FUN_0c649f30(uint param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined1 auStack_2c [8];
  undefined1 uStack_24;
  undefined1 uStack_23;
  undefined4 uStack_22;
  undefined4 uStack_1e;
  
  FUN_0c130d20(6,0x2cc13eec,0x2cb9da58,0x2cd4a640,param_1);
  iVar1 = FUN_0c6469fc();
  if (iVar1 == 0) {
    iVar1 = FUN_0c646a1c();
  }
  else {
    uVar2 = FUN_0c6469d0();
    FUN_0c71948c(uVar2,0x2cc13f00,param_1,0);
    iVar1 = FUN_0c646a1c();
  }
  if ((iVar1 != 0) && (iRam200df400 != 0x200df3fc)) {
    iVar1 = 0;
    iVar3 = iRam200df400;
    do {
      if (*(char *)(iVar3 + 0x5b) != '\0') {
        iVar1 = iVar3;
      }
      iVar3 = *(int *)(iVar3 + 4);
    } while (iVar3 != 0x200df3fc);
    if (iVar1 != 0) {
      FUN_0c2e9048(auStack_2c,iVar1 + 8);
      if ((param_1 ^ 1) == 0) {
        uRam201266b8 = uRam201266b8 | 0x20;
      }
      else {
        uRam201266b8 = uRam201266b8 & 0xffffffdf;
      }
      FUN_0c130d20(6,0x2cc13f10,0x2cb9da58,0x2cd4a6b8,5,param_1 ^ 1,uRam201266b8);
      if (uRam201266b8 == 0) {
        uStack_23 = 2;
      }
      else {
        uStack_23 = 7;
      }
      uStack_24 = 1;
      uStack_22 = 0x2d00320;
      uStack_1e = 0x10004;
      FUN_0c2efa38(uRam20126738,&uStack_24);
      return;
    }
  }
  return;
}


