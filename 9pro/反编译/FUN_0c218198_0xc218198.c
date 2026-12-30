// FUN_0c218198 @ 0xc218198  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c218198(void)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_r4;
  int unaff_r7;
  char in_ZR;
  
  if (in_ZR == '\0') {
    if (unaff_r4 == 3) {
      iVar1 = (**(code **)(iRam200a1de8 + 8))(0x28);
    }
    else {
      if (unaff_r4 != 1) {
        return;
      }
      iVar1 = (**(code **)(iRam200a1de8 + 8))(0x1a);
    }
    if (iVar1 != 0) {
LAB_0c2181d8:
      (*pcRam200a1df4)();
      func_0x0c4349c0(unaff_r7 + 4,0,0x2c);
      *(undefined4 *)(unaff_r7 + 8) = 0x160036;
      FUN_0c3cd6a8(unaff_r7 + 4);
      return;
    }
    uVar2 = 3;
  }
  else {
    iVar1 = (**(code **)(iRam200a1de8 + 8))(0x27);
    if (iVar1 != 0) goto LAB_0c2181d8;
    uVar2 = 6;
  }
  FUN_0c06b0e8(uVar2,0x2c699cbd,0x2c6ba2a4,_FUN_0c218208);
  return;
}


