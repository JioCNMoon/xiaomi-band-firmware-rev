// FUN_0c0caf68 @ 0xc0caf68  (thumb)

int FUN_0c0caf68(void)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;
  uint unaff_r4;
  int unaff_r6;
  int unaff_r7;
  int unaff_r9;
  
  do {
    FUN_0c0b624c();
    FUN_0c0b624c();
    uVar3 = FUN_0c0b626c();
    if (uVar3 == 0x6a706720) {
LAB_0c0cb094:
      uVar4 = 2;
LAB_0c0caf96:
      *(undefined4 *)(unaff_r7 + 0xc) = uVar4;
      FUN_0c0b6dca();
      return *(int *)(unaff_r7 + 0xc);
    }
    if (0x6a706720 < uVar3) {
      if (uVar3 != 0x7267626c) {
        if (uVar3 == 0x74696666) {
          uVar4 = 2;
        }
        else {
          uVar4 = 7;
        }
        goto LAB_0c0caf96;
      }
      goto LAB_0c0cb094;
    }
    if (uVar3 != 0x64757065) {
      uVar4 = 7;
      goto LAB_0c0caf96;
    }
    unaff_r9 = unaff_r9 + -1;
    if (unaff_r9 == 0) {
      uVar4 = 3;
      goto LAB_0c0caf96;
    }
    uVar3 = FUN_0c0b624c();
    FUN_0c0b6dca();
    if (*(uint *)(unaff_r6 + 0x10) < uVar3) {
      return 6;
    }
    if ((*(uint *)(unaff_r6 + 0x360) <= unaff_r4) ||
       (*(uint *)(unaff_r6 + 0x360) - unaff_r4 < (uVar3 + 3) * 4)) {
      return 3;
    }
    iVar1 = FUN_0c0b61a8();
    if (iVar1 != 0) {
      return iVar1;
    }
    iVar1 = FUN_0c0b6cf8();
    if (iVar1 != 0) {
      return iVar1;
    }
    uVar3 = FUN_0c0b626c();
    uVar2 = FUN_0c0b626c();
    FUN_0c0b6dca();
    if (uVar3 == uVar2) {
      return 0x9d;
    }
    if (uVar2 <= uVar3 && uVar3 != uVar2) {
      return 3;
    }
    if (uVar2 - uVar3 < 8) {
      return 3;
    }
    if (*(int *)(unaff_r6 + 0x360) - unaff_r4 < uVar2) {
      return 3;
    }
    iVar1 = FUN_0c0b61a8();
    if (iVar1 != 0) {
      return iVar1;
    }
    iVar1 = FUN_0c0b6cf8();
    if (iVar1 != 0) {
      return iVar1;
    }
  } while( true );
}


