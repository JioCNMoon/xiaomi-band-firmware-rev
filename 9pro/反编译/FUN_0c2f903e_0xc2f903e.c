// FUN_0c2f903e @ 0xc2f903e  (thumb)

undefined4 FUN_0c2f903e(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_r7;
  
  *(undefined4 *)(unaff_r7 + 0xc) = param_2;
  *(undefined4 *)(unaff_r7 + 0x10) = param_3;
  *(undefined4 *)(unaff_r7 + 0x14) = param_4;
  iVar1 = FUN_0c2f76f4(&UNK_0c3783f1,unaff_r7 + 0xc);
  if (iVar1 == 0) {
    uVar2 = 0xfffffffe;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}


