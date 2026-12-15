// FUN_0c800548 @ 0xc800548  (thumb)

void FUN_0c800548(void)

{
  undefined4 uVar1;
  undefined4 in_r3;
  
  func_0x0c595ea0(*(undefined4 *)(iRam2011411c + 0x30));
  switch(*(undefined1 *)(iRam2011411c + 0xe2)) {
  case 1:
    uVar1 = *(undefined4 *)(iRam2011411c + 0x10);
    break;
  case 2:
    uVar1 = *(undefined4 *)(iRam2011411c + 0x14);
    break;
  case 3:
    uVar1 = *(undefined4 *)(iRam2011411c + 0x18);
    break;
  case 4:
    uVar1 = *(undefined4 *)(iRam2011411c + 0x1c);
    break;
  case 5:
    uVar1 = *(undefined4 *)(iRam2011411c + 0x20);
    break;
  default:
    return;
  }
  (*(code *)0x1c0737f9)(uVar1,0x2cc885cc,iRam2011411c,in_r3);
  return;
}


