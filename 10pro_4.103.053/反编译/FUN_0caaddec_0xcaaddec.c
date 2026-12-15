// FUN_0caaddec @ 0xcaaddec  (thumb)

int FUN_0caaddec(int param_1)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = FUN_0caaf2b4(0x2cd062ec);
  if (uVar1 < 4) {
    iVar2 = *(int *)(param_1 + 0x168);
  }
  else {
    FUN_0c1e805c(0x2cd06e94);
    iVar2 = *(int *)(param_1 + 0x168);
  }
  if (iVar2 == 0) {
    iVar2 = FUN_0caaf2b4(0x2cd062ec);
    if (iVar2 != 0) {
      iVar2 = FUN_0ca4ef74(6,0x2cd06e6c);
      return iVar2;
    }
  }
  else {
    FUN_0caac9b8(*(undefined4 *)(iVar2 + 0x18),0xffffffff);
    FUN_0caad89c(iVar2);
    *(undefined4 *)(iVar2 + 0x18) = 0;
    *(undefined2 *)(iVar2 + 0x10) = 0;
    if (*(int *)(iVar2 + 0xc) != 0) {
      FUN_0c1e7488();
    }
    iVar2 = *(int *)(iVar2 + 8);
    if (iVar2 != 0) {
      if (iVar2 == 0) {
        FUN_0ca4ef40(3,0,0x2cbcfeac,0x2cbcb8a4,0x2cbf0ffc,0x2cd7a37c);
        return 5;
      }
      iVar2 = FUN_0c280a18();
      if (iVar2 != 0) {
        FUN_0ca4ef40(3,0,0x2cbcff4c,0x2cbcb8a4,0x2cbf0ffc,0x2cd7a37c,iVar2);
        return 0x12;
      }
      return 0;
    }
  }
  return iVar2;
}


