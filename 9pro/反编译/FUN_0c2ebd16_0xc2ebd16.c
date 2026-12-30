// FUN_0c2ebd16 @ 0xc2ebd16  (thumb)

void FUN_0c2ebd16(undefined4 param_1)

{
  byte bVar1;
  undefined4 *puVar2;
  int unaff_r4;
  int iVar3;
  int unaff_r6;
  
  FUN_0c06b0e8(param_1,0x2c6eae46,0x2c68b4f3);
  iVar3 = unaff_r4;
  if (((unaff_r4 != 2) && (unaff_r4 != 3)) && (unaff_r4 != 1)) {
    iVar3 = (uint)(unaff_r4 == 4) * 4;
  }
  FUN_0c06b0e8(6,0x2c6eae46,0x2c68b4f3,0x2c6ec269);
  bVar1 = *(byte *)(unaff_r6 + 8) & 0x7f;
  if (bVar1 == 1) {
    if (unaff_r4 == 2) {
      puVar2 = (undefined4 *)0x200d16e0;
    }
    else if (unaff_r4 == 3) {
      puVar2 = (undefined4 *)0x200d16e4;
    }
    else if (unaff_r4 == 1) {
      puVar2 = (undefined4 *)0x200d16ec;
    }
    else {
      if (unaff_r4 != 4) {
        return;
      }
      puVar2 = (undefined4 *)0x200d16e8;
    }
    FUN_0c1bbaba(*puVar2);
  }
  else if (bVar1 == 8) {
    FUN_0c2e91e8(2);
    FUN_0c2ebb4c(iVar3);
    if (unaff_r4 == 2) {
      puVar2 = (undefined4 *)0x200d16e0;
    }
    else if (unaff_r4 == 3) {
      puVar2 = (undefined4 *)0x200d16e4;
    }
    else if (unaff_r4 == 1) {
      puVar2 = (undefined4 *)0x200d16ec;
    }
    else {
      if (unaff_r4 != 4) {
        return;
      }
      puVar2 = (undefined4 *)0x200d16e8;
    }
    FUN_0c1bba44(*puVar2);
  }
  else {
    FUN_0c06b0e8(4,0x2c6eae05,0x2c68b4f3,0x2c6ec269);
  }
  return;
}


