// FUN_0c65261c @ 0xc65261c  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0c65261c(void)

{
  undefined4 uVar1;
  int iVar2;
  int unaff_r4;
  int unaff_r7;
  
  FUN_0c2e9420(unaff_r7 + 4,0x1101);
  uVar1 = FUN_0c64b180();
  iVar2 = SeApi_Crackkey_lower_layer(uVar1,*(undefined4 *)(unaff_r4 + 0x10),5,unaff_r7 + 4);
  if (iVar2 != 0) {
    FUN_0c130d20(3,_FUN_0c652678,0x2cc10980,0x2cd4b984);
    iVar2 = -1;
  }
  return iVar2;
}


