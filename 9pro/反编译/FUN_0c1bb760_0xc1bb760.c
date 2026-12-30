// FUN_0c1bb760 @ 0xc1bb760  (thumb)

void FUN_0c1bb760(int param_1,uint param_2,undefined4 param_3,byte param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int unaff_r4;
  char in_ZR;
  
  if (in_ZR == '\0') {
    *(byte *)(param_1 + 0x1c) = param_4 & 0xfd | (byte)((param_2 & 1) << 1);
    iVar1 = FUN_0c1b9eb4();
    if (iVar1 != 0) {
      uVar2 = FUN_0c1b9edc();
      iVar3 = FUN_0c1c0ad4(**(undefined4 **)(unaff_r4 + 0xc),0xe,uVar2);
      if (iVar3 == 1) {
        FUN_0c1bb38a(iVar1);
      }
    }
  }
  return;
}


