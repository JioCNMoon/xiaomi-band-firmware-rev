// FUN_0c498ab0 @ 0xc498ab0  (thumb)

undefined4 FUN_0c498ab0(void)

{
  char cVar1;
  int iVar2;
  int unaff_r7;
  
  *(undefined4 *)(unaff_r7 + 0xc) = 0;
  cVar1 = cRam201124f4;
  *(undefined4 *)(unaff_r7 + 0x10) = 0;
  *(undefined4 *)(unaff_r7 + 0x14) = 0;
  *(undefined4 *)(unaff_r7 + 0x18) = 0;
  *(undefined4 *)(unaff_r7 + 0x1c) = 0;
  *(undefined4 *)(unaff_r7 + 4) = 0;
  *(undefined2 *)(unaff_r7 + 0xc) = 7;
  *(undefined4 *)(unaff_r7 + 8) = 0;
  if (cVar1 == '\0') {
    iVar2 = func_0x0c4c8210(unaff_r7 + 4);
    if (iVar2 == 7) {
      FUN_0c498504();
    }
  }
  else {
    iVar2 = func_0x0c4c8210(unaff_r7 + 4);
    if (iVar2 == 7) {
      FUN_0c49899c();
    }
  }
  uRam201124f8 = 0;
  return 1;
}


