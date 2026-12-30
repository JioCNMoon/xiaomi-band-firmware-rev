// FUN_0c659b18 @ 0xc659b18  (thumb)

uint FUN_0c659b18(undefined4 param_1,int param_2,int param_3,int param_4)

{
  uint uVar1;
  int unaff_r4;
  int iVar2;
  int unaff_r6;
  
  *(char *)(unaff_r6 + 10) = (char)unaff_r4;
  *(undefined1 *)(unaff_r4 + 0x16) = 0x12;
  *(undefined1 *)(param_3 + 0x16) = 0x12;
  *(undefined1 *)(param_2 + 0x16) = 0x12;
  uRam00000026._0_3_ = CONCAT12(0x12,(undefined2)uRam00000026);
  *(undefined1 *)(param_4 + 0x16) = 0x12;
  iVar2 = 0x2cd4c27c;
  uRam201275a4 = uRam00000012;
  uRam201275a8 = uRam00000016;
  uRam201275ac = uRam0000001a;
  uRam201275b0 = uRam0000001e;
  uRam201275b4 = uRam00000022;
  uRam201275b8 = uRam00000026;
  uRam201275bc = uRam0000002a;
  uRam201275c0 = uRam0000002e;
  do {
    uVar1 = FUN_0c659808(iVar2);
    iVar2 = iVar2 + 0x394;
    if ((uVar1 == 0x25) || (uVar1 == 0xff)) goto LAB_0c659ba8;
  } while (iVar2 != 0x2cd4e2b0);
  uVar1 = uVar1 & 0xffff | (uint)uRam200e08b2;
  if (uVar1 != 0) {
LAB_0c659ba8:
    uVar1 = 0xff;
  }
  uRam0000002e = uRam201275c0;
  uRam0000002a = uRam201275bc;
  uRam00000026 = uRam201275b8;
  uRam00000022 = uRam201275b4;
  uRam0000001e = uRam201275b0;
  uRam0000001a = uRam201275ac;
  uRam00000016 = uRam201275a8;
  uRam00000012 = uRam201275a4;
  return uVar1;
}


