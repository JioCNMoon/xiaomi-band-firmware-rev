// FUN_0c986160 @ 0xc986160  (thumb)

void FUN_0c986160(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  int *unaff_r4;
  int unaff_r7;
  
  uVar1 = func_0x0ca00e08(param_1,0,0x27);
  *(undefined4 *)(unaff_r7 + 4) = uVar1;
  if (unaff_r4 == (int *)0x0) {
    iVar2 = 0xff;
  }
  else {
    iVar2 = *unaff_r4;
    if (iVar2 == 0x7fff) {
      iVar2 = 0xff;
    }
  }
  FUN_0c985a04(param_1,iVar2);
  return;
}


