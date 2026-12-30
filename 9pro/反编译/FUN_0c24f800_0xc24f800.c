// FUN_0c24f800 @ 0xc24f800  (thumb)

void FUN_0c24f800(undefined4 param_1,undefined4 param_2,undefined4 param_3,int *param_4)

{
  byte bVar1;
  int iVar2;
  int unaff_r7;
  
  iVar2 = *param_4;
  if (iVar2 != 0) {
    bVar1 = *(byte *)(iVar2 + 0x14);
    *(undefined4 *)(unaff_r7 + 4) = param_1;
    *(byte *)(iVar2 + 0x14) = bVar1 & 0xfe;
    FUN_0c1d86bc();
    param_1 = *(undefined4 *)(unaff_r7 + 4);
  }
  (*(code *)*puRam200a1d40)(param_1,0);
  return;
}


