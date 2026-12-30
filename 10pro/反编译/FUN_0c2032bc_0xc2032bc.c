// FUN_0c2032bc @ 0xc2032bc  (thumb)

undefined4 FUN_0c2032bc(void)

{
  undefined4 uVar1;
  int iVar2;
  int unaff_r5;
  int unaff_r7;
  int iStack00000004;
  
  iStack00000004 = unaff_r7 + 4;
  iVar2 = FUN_0c202368();
  if (iVar2 == 0) {
    uVar1 = 0;
    *(undefined4 *)(unaff_r5 + 0x38) = *(undefined4 *)(unaff_r7 + 4);
  }
  else {
    uVar1 = 0xffffffff;
    *(undefined4 *)(unaff_r5 + 0x10) = 0xffffffa8;
  }
  return uVar1;
}


