// FUN_0caed1a0 @ 0xcaed1a0  (thumb)

int FUN_0caed1a0(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  
  if (param_1 == 0) {
    uVar4 = 0x31;
  }
  else {
    if (param_4 != 0) {
      iVar1 = FUN_0caedd60();
      if (iVar1 == 0) {
        iVar1 = FUN_0caee486(0,*(undefined4 *)(param_4 + 0xc),*(undefined4 *)(param_4 + 0x10),
                             *(undefined4 *)(param_4 + 0x14));
        if (iVar1 == 0) {
          piVar2 = *(int **)(param_4 + 0x14);
          iVar1 = *piVar2;
          *(undefined4 *)(iVar1 + 0x10) = 0xe0000000;
          *(undefined4 *)(iVar1 + 0x14) = 0x3f50624d;
          iVar1 = piVar2[1];
          *(undefined4 *)(iVar1 + 0x18) = 0xe0000000;
          *(undefined4 *)(iVar1 + 0x1c) = 0x3f50624d;
          FUN_0caee450(*(undefined4 *)(param_4 + 0x18),*(undefined4 *)(param_4 + 0x1c),
                       *(undefined4 *)(param_4 + 0x20));
          *(undefined8 *)**(undefined4 **)(param_4 + 0x20) = 0x3ff0000000000000;
          *(undefined8 *)(*(int *)(*(int *)(param_4 + 0x20) + 4) + 8) = 0x3ff0000000000000;
          iVar1 = FUN_0caee486(0,*(undefined4 *)(param_4 + 0x24),*(undefined4 *)(param_4 + 0x28),
                               *(undefined4 *)(param_4 + 0x2c));
          if (iVar1 == 0) {
            puVar3 = (undefined4 *)**(undefined4 **)(param_4 + 0x2c);
            *puVar3 = 0xa0000000;
            puVar3[1] = 0x3eb0c6f7;
            iVar1 = *(int *)(*(int *)(param_4 + 0x2c) + 4);
            *(undefined4 *)(iVar1 + 8) = 0xa0000000;
            *(undefined4 *)(iVar1 + 0xc) = 0x3eb0c6f7;
            uVar4 = FUN_0ca9d40c();
            FUN_0caee486(uVar4,*(undefined4 *)(param_4 + 0x30),*(undefined4 *)(param_4 + 0x34),
                         *(undefined4 *)(param_4 + 0x38));
            return 0;
          }
          uVar4 = 0x3e;
        }
        else {
          uVar4 = 0x37;
        }
      }
      else {
        uVar4 = 0x35;
      }
      FUN_0caed17c(2,iVar1,uVar4);
      return iVar1;
    }
    uVar4 = 0x32;
  }
  FUN_0caed17c(2,0xffffffff,uVar4);
  return -1;
}


