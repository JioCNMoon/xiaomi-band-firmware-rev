// FUN_0c73c688 @ 0xc73c688  (thumb)

void FUN_0c73c688(undefined4 param_1)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  undefined1 auStack_3c [4];
  undefined2 uStack_38;
  undefined2 uStack_36;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  int iStack_18;
  
  func_0x0c597408();
  if (iRam2010cba0 == 0) {
    iStack_18 = 0x2cc52434;
  }
  else {
    if (*(int *)(iRam2010cba0 + 0x28) != 0) {
      iVar3 = func_0x0c596998(param_1);
      if ((iVar3 != 7) || (iVar3 = FUN_0c8fcb78(), iVar3 != 0)) {
        return;
      }
      if (((iRam2010cba0 != 0) && (*(int *)(iRam2010cba0 + 0x28) != 0)) &&
         (*(int *)(iRam2010cba0 + 0x38) != 0)) {
        (**(code **)(*(int *)(iRam2010cba0 + 0x28) + 0xc))();
        iVar3 = func_0x0c596428(**(undefined4 **)(iRam2010cba0 + 0x38));
        if (iVar3 != 0) {
          (**(code **)(*(int *)(iRam2010cba0 + 0x28) + 0x30))(*(int *)(iRam2010cba0 + 0x28),0);
          if (iRam2010cba0 == 0) {
            iStack_18 = 0x2cc52434;
          }
          else {
            if (*(int *)(iRam2010cba0 + 0x28) != 0) {
              uVar4 = *(uint *)(iRam2010cba0 + 0x38);
              if (uVar4 != 0) {
                (**(code **)(*(int *)(iRam2010cba0 + 0x28) + 0xc))();
                uVar4 = func_0x0c596428(**(undefined4 **)(iRam2010cba0 + 0x38));
                if (uVar4 != 0) {
                  uVar4 = 1;
                }
              }
              iVar3 = *(int *)(iRam2010cba0 + 0x14);
              if (*(int *)(iVar3 + 0x54) != 0) {
                iStack_18 = iRam2010cba0;
                uVar2 = func_0x0c5965c0();
                if (uVar4 == 0) {
                  func_0x0c596678(*(undefined4 *)(iVar3 + 0x54),2);
                  func_0x0c595f40(*(undefined4 *)(iVar3 + 0x54),1);
                  bVar1 = *(byte *)(iVar3 + 0x60);
                }
                else {
                  func_0x0c596678(*(undefined4 *)(iVar3 + 0x54),3);
                  bVar1 = *(byte *)(iVar3 + 0x60);
                }
                if (((bVar1 == 5) || (bVar1 - 1 < 2)) && (uVar4 != (uVar2 & 1))) {
                  (*(code *)0x2c6af1)(*(undefined4 *)(iVar3 + 0x54),0x21,0,iStack_18);
                  return;
                }
              }
              return;
            }
            iStack_18 = 0x2cc6581c;
          }
          uStack_20 = 0x2cdd9054;
          uStack_1c = 0x2cc85e7c;
          FUN_0ca4ef40(3,0,0x2cc847d8,0x2cc87ddc);
          return;
        }
      }
      FUN_0c5f7a48(*(undefined4 *)(iRam2010cba0 + 0x14),0);
      func_0x0c596e18(auStack_3c,0,0x2c);
      uStack_38 = 0x2d;
      uStack_36 = 0x16;
      (*pcRam200eae94)(auStack_3c);
      return;
    }
    iStack_18 = 0x2cc6581c;
  }
  uStack_20 = 0x2cdd8ffc;
  uStack_1c = 0x2cc85e7c;
  FUN_0ca4ef40(3,0,0x2cc847d8,0x2cc87ddc);
  return;
}


