// FUN_0c2bc616 @ 0xc2bc616  (thumb)

undefined4 FUN_0c2bc616(void)

{
  int iVar1;
  undefined4 *puVar2;
  int unaff_r4;
  undefined4 uVar3;
  int unaff_r5;
  
  puVar2 = (undefined4 *)(unaff_r5 + 7U & 0xfffffff8);
  iVar1 = puVar2[1];
  if (iVar1 < 0) {
    uVar3 = 0x2b;
  }
  else {
    *(undefined4 *)(unaff_r4 + 0x480) = *puVar2;
    *(int *)(unaff_r4 + 0x484) = iVar1;
    uVar3 = 0;
  }
  return uVar3;
}


