// FUN_0c7ccea8 @ 0xc7ccea8  (thumb)

void FUN_0c7ccea8(int param_1)

{
  undefined1 uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  
  if (param_1 == 0) {
    FUN_0ca4ef40(3,0,0x2cc9fd54,0x2cc9a444,0x2cde6610);
    return;
  }
  iVar2 = FUN_0c7a11ac(param_1,0);
  if (iVar2 != 0) {
    iVar2 = FUN_0c7a03ac(param_1,0);
    if (iVar2 == 0) {
      FUN_0ca4ef40(3,0,0x2cc9fd70,0x2cc9a444,0x2cde6610);
      return;
    }
    uVar3 = FUN_0c7a0e3c(iVar2,0,4);
    uVar5 = 9999;
LAB_0c7cced0:
    uVar4 = uVar3;
    if (uVar3 <= uVar5) {
      uVar4 = 0;
    }
    uVar1 = (undefined1)uVar4;
    if (uVar5 < uVar3) {
      uVar1 = 1;
    }
    *(undefined1 *)(iRam201120e4 + 2) = uVar1;
    return;
  }
  iVar2 = FUN_0c7a11ac(param_1,1);
  if (iVar2 != 0) {
    iVar2 = FUN_0c7a03ac(param_1,1);
    if (iVar2 != 0) {
      uVar3 = FUN_0c7a0e3c(iVar2,1,4);
      uVar5 = 0xa8b;
      goto LAB_0c7cced0;
    }
    FUN_0ca4ef40(3,0,0x2cc9fd94,0x2cc9a444,0x2cde6610);
  }
  return;
}


