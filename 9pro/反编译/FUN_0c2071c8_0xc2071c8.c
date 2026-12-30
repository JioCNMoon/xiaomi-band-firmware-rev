// FUN_0c2071c8 @ 0xc2071c8  (thumb)

undefined4 FUN_0c2071c8(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_r4;
  char in_ZR;
  
  if (in_ZR == '\0') {
    if (param_2 == 0xc) {
      if (unaff_r4 == 0xd) {
        uVar2 = 0x10;
      }
      else if (unaff_r4 == 0x18) {
        uVar2 = 0x11;
      }
      else if (unaff_r4 == 0x19) {
        uVar2 = 0x12;
      }
      else {
        uVar2 = 0;
      }
    }
    else {
      uVar2 = 0;
    }
  }
  else {
    iVar1 = FUN_0c2070ac();
    if (unaff_r4 == iVar1) {
      uVar2 = 0xf;
    }
    else {
      uVar2 = 0;
    }
  }
  return uVar2;
}


