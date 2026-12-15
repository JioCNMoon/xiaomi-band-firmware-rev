// FUN_0c71a4c8 @ 0xc71a4c8  (thumb)

int FUN_0c71a4c8(uint param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  
  iVar3 = iRam2010b864;
  if (iRam2010b864 == 0) {
    uVar1 = 0;
  }
  else {
    uVar2 = 0;
    uVar1 = param_1;
    if (param_1 != 0) {
      do {
        iVar3 = *(int *)(iVar3 + 0xd0);
        uVar2 = uVar2 + 1 & 0xff;
        uVar1 = uVar2;
        if (iVar3 == 0) break;
        uVar1 = param_1;
      } while (param_1 != uVar2);
    }
  }
  FUN_0ca4ef40(6,0,0x2cc7e2cc,0x2cc87ddc,0x2cdd6cdc,uVar1,iVar3);
  return iVar3;
}


