// FUN_0c23a4c4 @ 0xc23a4c4  (thumb)

int FUN_0c23a4c4(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  int unaff_r5;
  int unaff_r6;
  uint unaff_r8;
  
  uVar2 = *(uint *)(param_3 + 0x18);
  if (*(int *)(unaff_r5 + 0x80) != 0) {
    FUN_0c25fcd8();
  }
  if (unaff_r8 < uVar2) {
    if ((int)((uint)*(byte *)(unaff_r5 + 0x65e) << 0x1c) < 0) {
      FUN_0c23f820();
    }
    iVar1 = FUN_0c23a364();
    if (iVar1 != 0) {
      FUN_0c2641ec();
    }
  }
  else {
    iVar1 = 0;
  }
  iVar1 = iVar1 - unaff_r6;
  if (iVar1 != 0) {
    iVar1 = 1;
  }
  return iVar1;
}


