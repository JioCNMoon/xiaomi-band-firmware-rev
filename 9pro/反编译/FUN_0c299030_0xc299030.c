// FUN_0c299030 @ 0xc299030  (thumb)

void FUN_0c299030(undefined4 param_1,undefined4 param_2,uint param_3)

{
  uint uVar1;
  int unaff_r5;
  
  uVar1 = *(int *)(unaff_r5 + 0x40) + 1;
  *(uint *)(unaff_r5 + 0x40) = uVar1;
  if (param_3 <= uVar1) {
    FUN_0c4297e4();
  }
  return;
}


