// FUN_0c3dccd4 @ 0xc3dccd4  (thumb)

void FUN_0c3dccd4(void)

{
  undefined4 in_r3;
  undefined4 *puVar1;
  uint uVar2;
  
  FUN_0c09996e();
  if (uRam200d6e04 != 0) {
    uVar2 = 0;
    while( true ) {
      if (uRam200d6e04 <= uVar2) break;
      puVar1 = (undefined4 *)(iRam200d6e00 + uVar2 * 8);
      FUN_0c3dcc84(*puVar1,puVar1[1],uRam200d6e04,puVar1,in_r3);
      uVar2 = uVar2 + 1;
    }
    uRam200cb740 = 4;
    uRam200cb75c = (undefined1)uRam200d6e04;
    iRam200cb758 = iRam200d6e00;
    bg_img_opa(0x1d,0x200cb740,1);
    if (iRam200d6e00 != 0) {
      FUN_0c1d8498();
    }
    iRam200d6e00 = 0;
    uRam200d6e04 = 0;
  }
  return;
}


