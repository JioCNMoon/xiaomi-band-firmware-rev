// FUN_0c461fdc @ 0xc461fdc  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c461fdc(void)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_r4;
  undefined4 unaff_r5;
  int unaff_r7;
  uint uVar3;
  
  FUN_0c130bd8();
  iVar1 = FUN_0c12bcd8();
  *(undefined4 *)(unaff_r7 + 0x24) = unaff_r5;
  *(undefined4 *)(unaff_r7 + 0x28) = unaff_r5;
  *(undefined4 *)(unaff_r7 + 0x2c) = unaff_r5;
  *(undefined4 *)(unaff_r7 + 0x30) = unaff_r5;
  *(undefined4 *)(unaff_r7 + 0x34) = unaff_r5;
  uVar3 = unaff_r4 % 10000;
  *(int *)(unaff_r7 + 0x20) = unaff_r4 / 10000 + -0x76c;
  *(int *)(unaff_r7 + 0x1c) = (int)uVar3 / 100 + ((int)uVar3 >> 0x1f) + ((int)~uVar3 >> 0x1f);
  *(int *)(unaff_r7 + 0x14) = iVar1 / 10000;
  *(int *)(unaff_r7 + 0xc) = iVar1 % 100;
  *(int *)(unaff_r7 + 0x10) = (iVar1 % 10000) / 100;
  *(int *)(unaff_r7 + 0x18) = unaff_r4 % 100;
  uVar2 = FUN_0c134b24(unaff_r7 + 0xc);
  FUN_0c130d20(6,0x2cb9c400,0x2cb9d7e0,_FUN_0c462090);
  return uVar2;
}


