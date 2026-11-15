// FUN_0c45e144 @ 0xc45e144  (FUN_0c3a2658)

void FUN_0c45e144(void)

{
  int iVar1;
  undefined4 uVar2;
  
  if (iRam20110b3c == 0) {
    return;
  }
  if (*(int *)(iRam20110b3c + 4) == 0) {
    return;
  }
  if (*(int *)(iRam20110b3c + 8) == 0) {
    return;
  }
  if (sRam200d0ffa == 100) {
    uVar2 = 0x7f;
  }
  else {
    if (sRam200d0ffa < 1) {
      func_0x0c4c8e30(*(int *)(iRam20110b3c + 8),0x7f,0);
      func_0x0c4c8e30(*(undefined4 *)(iRam20110b3c + 4),0xff,0);
      iVar1 = func_0x0c3fe560();
      goto joined_r0x0c45e17e;
    }
    uVar2 = 0xff;
  }
  func_0x0c4c8e30(*(int *)(iRam20110b3c + 4),uVar2,0);
  func_0x0c4c8e30(*(undefined4 *)(iRam20110b3c + 8),0xff,0);
  iVar1 = func_0x0c3fe560();
joined_r0x0c45e17e:
  if ((iVar1 == 2) && (iVar1 = func_0x0c459b60(), iVar1 == 1)) {
    uRam200d0ff6 = 1;
  }
  func_0x0c4c7ab8(*(undefined4 *)(iRam20110b3c + 4));
  func_0x0c4c7ab8(*(undefined4 *)(iRam20110b3c + 8));
  return;
}


