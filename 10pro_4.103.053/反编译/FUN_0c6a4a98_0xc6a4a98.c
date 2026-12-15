// FUN_0c6a4a98 @ 0xc6a4a98  (thumb)

void FUN_0c6a4a98(undefined4 param_1,int param_2)

{
  if (iRam20108ba8 == 0) {
    FUN_0ca4ef40(3,0,0x2cc4d550,0x2cc65e90,0x2cdcf7dc,0x2cc52434);
  }
  else {
    if (param_2 != 0) {
      FUN_0c5f7a48(param_2,1);
      (**(code **)(*(int *)(iRam20108ba8 + 0x54) + 0x14))(*(int *)(iRam20108ba8 + 0x54),1);
      (*(code *)0x1c02f83d)(param_1);
      return;
    }
    FUN_0ca4ef40(3,0,0x2cc661b4,0x2cc65e90,0x2cdcf7dc);
  }
  return;
}


