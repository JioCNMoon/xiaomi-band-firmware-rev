// FUN_0c5d76d8 @ 0xc5d76d8  (thumb)

void FUN_0c5d76d8(int *param_1,undefined4 param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  undefined4 *apuStack_24 [3];
  undefined4 uStack_4;
  
  iVar2 = *param_1;
  if (*(int *)(iVar2 + 0x34) << 0x1f < 0) {
    uVar3 = (uint)uRam2ce0a754;
    uVar1 = FUN_0c287554(*(undefined4 *)(iVar2 + 0x28),param_2,uVar3);
    if (uVar1 != uVar3) {
      FUN_0ca4ef40(3,0,0x2cc3d204,0x2cc30ab4);
    }
    iVar2 = *param_1;
  }
  if (*(int *)(iVar2 + 0x34) << 0x1e < 0) {
    uVar3 = (uint)uRam2ce0a754;
    uVar1 = FUN_0c287554(*(undefined4 *)(iVar2 + 0x2c),param_2,uVar3);
    if (uVar1 != uVar3) {
      FUN_0ca4ef40(3,0,0x2cc3d204,0x2cc30ab4);
    }
    iVar2 = *param_1;
  }
  if ((*(int *)(iVar2 + 0x34) << 0x1d < 0) &&
     (uVar3 = (uint)uRam2ce0a754, uVar1 = FUN_0c287554(*(undefined4 *)(iVar2 + 0x30),param_2,uVar3),
     uVar1 != uVar3)) {
    uStack_4 = 0x2cc30ab4;
    iVar2 = FUN_0ca4efc4();
    if (iVar2 != 0) {
      apuStack_24[0] = &uStack_4;
      FUN_0c9fbb04(3,0,0x2cc3d204,apuStack_24);
    }
    return;
  }
  return;
}


