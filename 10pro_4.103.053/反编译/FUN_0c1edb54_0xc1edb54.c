// FUN_0c1edb54 @ 0xc1edb54  (thumb)

void FUN_0c1edb54(undefined4 param_1,undefined4 param_2,int param_3)

{
  char cVar1;
  undefined4 uVar2;
  
  FUN_0ca4ef40(6,0,0x2cbd1c80,0x2cbcb8a4,0x2cbd1a2c,0x2cd7af94,*(undefined1 *)(param_3 + 4));
  cVar1 = *(char *)(param_3 + 4);
  if (cVar1 == '\x02') {
    FUN_0ca4ef40(6,0,0x2cbd1bc8,0x2cbcb8a4,0x2cbd1a2c,0x2cd7b078,1);
    FUN_0ca4ef40(4,0,0x2cbd1be0,0x2cbcb8a4,0x2cbd1a2c,0x2cd7b020,iRam200fe584);
    if (iRam200fe584 != 0) {
      uVar2 = FUN_0c1d9c60();
      FUN_0c35037c(uVar2,iRam200fe584);
    }
    cVar1 = *(char *)(param_3 + 4);
  }
  if (cVar1 == '\x01') {
    FUN_0ca4ef40(6,0,0x2cbd1bc8,0x2cbcb8a4,0x2cbd1a2c,0x2cd7b078,0);
    FUN_0c1ed4bc();
    cVar1 = *(char *)(param_3 + 4);
  }
  if (cVar1 == '\x03') {
    FUN_0c1ed944(4);
    cVar1 = *(char *)(param_3 + 4);
  }
  if (cVar1 == '\x06') {
    FUN_0ca4ef40(6,0,0x2cbd1bc8,0x2cbcb8a4,0x2cbd1a2c,0x2cd7b078,2);
    FUN_0c1ed410();
    cVar1 = *(char *)(param_3 + 4);
  }
  if (cVar1 == '\a') {
    uVar2 = 3;
    FUN_0ca4ef40(6,0,0x2cbd1bc8,0x2cbcb8a4,0x2cbd1a2c,0x2cd7b078,3);
    if (0 < iRam200cf3d8) {
      if (cRam200fe580 == '\0') {
        cRam200fe580 = '\x01';
        FUN_0c2794b8(0x200fe588);
        FUN_0c278508(0x200fe588,0xc1ed6bd);
        FUN_0c2874e0(iRam200cf3d8);
        iRam200cf3d8 = -1;
      }
      else {
        FUN_0ca4ef40(6,0,0x2cbd1bf4,0x2cbcb8a4,0x2cbd1a2c,0x2cd7afc0,uVar2);
      }
    }
  }
  return;
}


