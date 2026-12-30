// FUN_0c555b40 @ 0xc555b40  (thumb)

int FUN_0c555b40(uint param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  
  iVar3 = iRam2011c67c;
  if (iRam2011c67c == 0) {
    uVar2 = 0;
  }
  else {
    uVar1 = 0;
    uVar2 = param_1;
    if (param_1 != 0) {
      do {
        iVar3 = *(int *)(iVar3 + 0xdc);
        uVar1 = uVar1 + 1 & 0xff;
        uVar2 = uVar1;
        if (iVar3 == 0) break;
        uVar2 = param_1;
      } while (param_1 != uVar1);
    }
  }
  FUN_0c130d20(6,0x2cbd4d80,0x2cbd4ddc,0x2cd36414,uVar2,iVar3);
  return iVar3;
}


