// FUN_0c23cb78 @ 0xc23cb78  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c23cb78(void)

{
  int iVar1;
  undefined1 unaff_r4;
  int *unaff_r5;
  
  FUN_0c06b0e8(6,0x2c6a7446,0x2c6a5183);
  if ((*(int *)*unaff_r5 == 0) || (iVar1 = ((int *)*unaff_r5)[1], iVar1 == 0)) {
    FUN_0c06b0e8(6,0x2c63b1de,0x2c6a5183,_FUN_0c23cbcc);
  }
  else {
    FUN_0c237d10(*(undefined4 *)(iVar1 + 4));
    *(undefined1 *)(*unaff_r5 + 0x1c) = unaff_r4;
  }
  return;
}


