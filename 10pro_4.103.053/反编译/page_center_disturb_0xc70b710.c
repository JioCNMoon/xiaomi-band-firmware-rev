// page_center_disturb @ 0xc70b710  (thumb)

void page_center_disturb(int param_1,int param_2)

{
  undefined4 uVar1;
  
  if (param_1 == 0) {
    uVar1 = 0x2ccd9bf8;
  }
  else {
    if (param_2 != 0) {
      return;
    }
    uVar1 = 0x2cc4de98;
  }
  FUN_0ca4ef40(3,0,0x2cc4d550,0x2cc797a8,0x2cdd5a98,uVar1);
  return;
}


