// miwear_slave_keys_2 @ 0xc8008d0  (thumb)

void miwear_slave_keys_2(void)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  
  func_0x0c595ea0(*(undefined4 *)(iRam2011411c + 0xa4));
  if (9 < *(byte *)(iRam2011411c + 0xe3)) {
    iVar3 = 0;
    do {
      iVar1 = iVar3 * 4;
      iVar3 = iVar3 + 1;
      func_0x0c596cf0(*(undefined4 *)(iRam2011411c + iVar1 + 0x54),1);
    } while (iVar3 != 10);
    iVar3 = func_0x0c597140(iRam2011411c + 0xce,iRam2011411c + 0xc3);
    if (iVar3 == 0) {
      FUN_0ca4ef40(6,0,0x2ccaa6c8,0x2cc85440,0x2cdea6b0);
      iVar1 = (**(code **)(*(int *)(iRam2011411c + 0xb8) + 0x54))();
      iVar3 = iRam2011411c;
      if (iVar1 != 0) {
        *(undefined1 *)(iRam2011411c + 0xf8) = 1;
      }
    }
    else {
      FUN_0ca4ef40(6,0,0x2ccaa6ec,0x2cc85440,0x2cdea6b0);
      (**(code **)(*(int *)(iRam2011411c + 0xb8) + 0x30))(*(int *)(iRam2011411c + 0xb8),4);
      func_0x0c5964b8(*(undefined4 *)(iRam2011411c + 0x50),1);
      func_0x0c596cf0(*(undefined4 *)(iRam2011411c + 0x4c),1);
      uVar4 = *(undefined4 *)(iRam2011411c + 0x50);
      uVar2 = FUN_0ca41974(0x2ccaa710);
      func_0x0c595c20(uVar4,uVar2);
      func_0x0c5966a0(*(undefined4 *)(iRam2011411c + 0x50),0xf22424,0);
      func_0x0c596ca0(*(undefined4 *)(iRam2011411c + 0x50),3);
      iVar3 = iRam2011411c;
      if (*(int *)(iRam2011411c + 0xa8) == 0) {
        uVar2 = func_0x0c596ed8(&UNK_0c800a75,3000);
        *(undefined4 *)(iVar3 + 0xa8) = uVar2;
        iVar3 = iRam2011411c;
      }
    }
    *(undefined1 *)(iVar3 + 0xe3) = 0;
  }
  return;
}


