//  @ 0xc21fbfc  (thumb)

void FUN_0c21fbfc(void)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 in_r3;
  
  if (iRam200cb52c == 0) {
    return;
  }
  iVar2 = (int)sRam200a3956;
  if (iVar2 == 100) {
    uVar1 = 0x7f;
  }
  else {
    if (iVar2 < 1) {
      func_0x0c435086(*(undefined4 *)(iRam200cb52c + 8),0x7f,iVar2,iRam200cb52c,in_r3);
      uVar1 = *(undefined4 *)(iRam200cb52c + 4);
      goto LAB_0c21fc32;
    }
    uVar1 = 0xff;
  }
  func_0x0c435086(*(undefined4 *)(iRam200cb52c + 4),uVar1,iVar2,iRam200cb52c,in_r3);
  uVar1 = *(undefined4 *)(iRam200cb52c + 8);
LAB_0c21fc32:
  func_0x0c435086(uVar1,0xff);
  iVar2 = FUN_0c21f860();
  if (iVar2 != 0) {
    uRam200a3fc0 = 1;
  }
  return;
}


