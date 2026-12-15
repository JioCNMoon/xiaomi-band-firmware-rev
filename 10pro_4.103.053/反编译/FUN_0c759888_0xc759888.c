// FUN_0c759888 @ 0xc759888  (thumb)

void FUN_0c759888(void)

{
  undefined4 uVar1;
  
  if (iRam2010d71c != 0) {
    func_0x0c595ea0(*(undefined4 *)(iRam2010d71c + 0x24));
    switch(*(undefined1 *)(iRam2010d71c + 0x42)) {
    case 1:
      uVar1 = *(undefined4 *)(iRam2010d71c + 8);
      break;
    case 2:
      uVar1 = *(undefined4 *)(iRam2010d71c + 0xc);
      break;
    case 3:
      uVar1 = *(undefined4 *)(iRam2010d71c + 0x10);
      break;
    case 4:
      uVar1 = *(undefined4 *)(iRam2010d71c + 0x14);
      break;
    case 5:
      uVar1 = *(undefined4 *)(iRam2010d71c + 0x18);
      break;
    default:
      goto LAB_0c7598c8;
    }
    (*(code *)0x1c0737f9)(uVar1,0x2cc885fc);
    return;
  }
  FUN_0ca4ef40(3,0,0x2cc847d8,0x2cc87ddc,0x2cddade8,0x2cc89be4,0x2cc52434);
LAB_0c7598c8:
  return;
}


