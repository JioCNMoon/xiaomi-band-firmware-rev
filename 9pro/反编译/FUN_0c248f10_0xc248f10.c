// FUN_0c248f10 @ 0xc248f10  (thumb)

void FUN_0c248f10(int param_1)

{
  undefined1 uVar1;
  undefined4 uVar2;
  
  uVar1 = uRam200ccafc;
  uVar2 = *(undefined4 *)(param_1 + 0xc);
  FUN_0c1c2cf2();
  pageExitDestroy(uVar2,uVar1);
  FUN_0c250da4(uVar2,uVar1);
  FUN_0c250bc8(uVar2,1,uVar1);
  FUN_0c417d64(0x2c6ac4a8,1);
  uRam200cc7c4 = bg_grad_stop(0x2206,&UNK_0c2c90b1,0);
  bg_img_opa(0x2201,2,1);
  uRam200cc910 = FUN_0c1da288(&UNK_0c2c9065,1000,uRam200cc90c);
  return;
}


