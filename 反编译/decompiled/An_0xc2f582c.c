/* An @ 0xc2f582c */

int An(void)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  undefined4 uVar4;
  int unaff_r4;
  int unaff_r5;
  int unaff_r7;
  
  if (*(int *)(unaff_r5 + 0x50) == unaff_r4) {
    iVar3 = 0;
  }
  else {
    iVar3 = func_0x0c2fb80c();
    if (iVar3 == 0) {
      *(int *)(unaff_r5 + 0x50) = unaff_r4;
      func_0x0c130b0c(unaff_r7 + 4,unaff_r5 + 4,0x40);
      uVar4 = *(undefined4 *)(unaff_r5 + 0x50);
      bVar1 = *(byte *)(unaff_r5 + 0x54);
      bVar2 = *(byte *)(unaff_r5 + 0x55);
      *(undefined4 *)(unaff_r7 + 0x48) = *(undefined4 *)(unaff_r5 + 0x4c);
      *(undefined4 *)(unaff_r7 + 0x4c) = uVar4;
      *(uint *)(unaff_r7 + 0x50) = (uint)bVar1;
      *(uint *)(unaff_r7 + 0x54) = (uint)bVar2;
      func_0x0c2f1c40(unaff_r7 + 4);
    }
  }
  func_0x0c144f5c(uRam0c2f587c);
  return iVar3;
}

