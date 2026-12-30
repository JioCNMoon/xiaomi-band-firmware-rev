// FUN_0c95ee44 @ 0xc95ee44  (thumb)

undefined4 FUN_0c95ee44(void)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  int unaff_r4;
  int *unaff_r5;
  
  if ((int)((uint)*(byte *)(unaff_r4 + 0xc) << 0x1f) < 0) {
    uVar3 = *(uint *)(unaff_r4 + 0x10);
  }
  else {
    uVar3 = (uint)(*(byte *)(unaff_r4 + 0xc) >> 1);
  }
  if (uVar3 == 0) {
    uVar2 = FUN_0c8c7a9c();
    return uVar2;
  }
  iVar1 = (**(code **)(*unaff_r5 + 0xec))();
  if (iVar1 != 0) {
    (**(code **)(unaff_r4 + 4))();
  }
  return 0;
}


