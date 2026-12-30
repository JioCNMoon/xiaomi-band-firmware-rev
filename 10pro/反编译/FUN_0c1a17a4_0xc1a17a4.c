// FUN_0c1a17a4 @ 0xc1a17a4  (thumb)

int FUN_0c1a17a4(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 unaff_r4;
  int unaff_r7;
  
  *(undefined4 *)(unaff_r7 + 0x40) = param_1;
  *(undefined4 *)(unaff_r7 + 0x44) = param_2;
  *(undefined4 *)(unaff_r7 + 0x48) = param_3;
  *(undefined4 *)(unaff_r7 + 0x4c) = param_4;
  *(undefined4 *)(unaff_r7 + 0xd0) = unaff_r4;
  *(undefined8 *)(unaff_r7 + 0x10) = 0xcbbb9d5dc1059ed8;
  *(undefined8 *)(unaff_r7 + 0x18) = 0x629a292a367cd507;
  *(undefined8 *)(unaff_r7 + 0x20) = 0x9159015a3070dd17;
  *(undefined8 *)(unaff_r7 + 0x28) = 0x152fecd8f70e5939;
  *(undefined8 *)(unaff_r7 + 0x30) = 0x67332667ffc00b31;
  *(undefined8 *)(unaff_r7 + 0x38) = 0x8eb44a8768581511;
  iVar1 = FUN_0c1a1578();
  if (iVar1 == 0) {
    iVar1 = FUN_0c1a1650();
  }
  FUN_0c1996f0();
  return iVar1;
}


