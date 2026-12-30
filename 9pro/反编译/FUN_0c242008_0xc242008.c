// FUN_0c242008 @ 0xc242008  (thumb)

void FUN_0c242008(void)

{
  int iVar1;
  undefined4 in_r3;
  
  FUN_0c06b0e8(6,0x2c6a996d,0x2c6a995f,0x2c6aba4b,in_r3);
  iVar1 = FUN_0c2e6c48();
  if ((iVar1 != 0) && (iRam200cc054 == 0)) {
    iRam200cc054 = bg_grad_stop(0x2207,&UNK_0c2bead5,0);
    FUN_0c417d44(0x2c6a998f,1);
    bg_img_opa(0x2201,2,1);
  }
  return;
}


