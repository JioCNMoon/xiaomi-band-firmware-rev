// FUN_0caed298 @ 0xcaed298  (thumb)

int FUN_0caed298(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  if (param_1 == 0) {
    uVar2 = 0x48;
  }
  else {
    if (param_4 != 0) {
      iVar1 = FUN_0caedd60();
      if (iVar1 == 0) {
        iVar1 = FUN_0caee486(0,*(undefined4 *)(param_4 + 0xc),*(undefined4 *)(param_4 + 0x10),
                             *(undefined4 *)(param_4 + 0x14));
        if (iVar1 == 0) {
          iVar1 = FUN_0caee486(0,*(undefined4 *)(param_4 + 0x18),*(undefined4 *)(param_4 + 0x1c),
                               *(undefined4 *)(param_4 + 0x20));
          if (iVar1 == 0) {
            iVar1 = FUN_0caee486(0,*(undefined4 *)(param_4 + 0x24),*(undefined4 *)(param_4 + 0x28),
                                 *(undefined4 *)(param_4 + 0x2c));
            if (iVar1 == 0) {
              iVar1 = FUN_0caee486(*(undefined4 *)(param_4 + 0x30),*(undefined4 *)(param_4 + 0x34),
                                   *(undefined4 *)(param_4 + 0x38));
              if (iVar1 == 0) {
                return 0;
              }
              uVar2 = 0x54;
            }
            else {
              uVar2 = 0x52;
            }
          }
          else {
            uVar2 = 0x4f;
          }
        }
        else {
          uVar2 = 0x4d;
        }
      }
      else {
        uVar2 = 0x4b;
      }
      FUN_0caed17c(2,iVar1,uVar2);
      return iVar1;
    }
    uVar2 = 0x49;
  }
  FUN_0caed17c(2,0xffffffff,uVar2);
  return -1;
}


