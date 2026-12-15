// FUN_0c67350c @ 0xc67350c  (thumb)

int FUN_0c67350c(void)

{
  int iVar1;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  iVar1 = FUN_0c672480();
  if (iVar1 == 0) {
    FUN_0ca4ef40(4,0,0x2cc45bc8,0x2cc5eb3c,0x2cdccc8c);
    iVar1 = 0;
  }
  else {
    uStack_1c = uRam2cdcccdc;
    uStack_18 = uRam2cdccce0;
    uStack_14 = uRam2cdccce4;
    iVar1 = FUN_0c5f58e4(&uStack_1c,0);
    if (iVar1 != 0) {
      *(undefined4 *)(iVar1 + 0xc) = 0xc6732f1;
      *(undefined4 *)(iVar1 + 0x10) = 0xc6732d1;
      *(undefined4 *)(iVar1 + 0x14) = 0xc6732b1;
      *(undefined4 *)(iVar1 + 0x18) = 0xc673281;
      *(undefined4 *)(iVar1 + 0x1c) = 0xc673261;
      *(undefined4 *)(iVar1 + 0x20) = 0xc673241;
      *(undefined4 *)(iVar1 + 0x24) = 0xc672dd5;
      *(undefined4 *)(iVar1 + 0x28) = 0xc672d1d;
      *(undefined4 *)(iVar1 + 0x2c) = 0xc672d0d;
      *(undefined4 *)(iVar1 + 0x30) = 0xc672cfd;
      *(undefined4 *)(iVar1 + 0x34) = 0xc672ced;
      *(undefined4 *)(iVar1 + 0x38) = 0xc672cdd;
      *(undefined4 *)(iVar1 + 0x3c) = 0xc672ccd;
    }
  }
  return iVar1;
}


