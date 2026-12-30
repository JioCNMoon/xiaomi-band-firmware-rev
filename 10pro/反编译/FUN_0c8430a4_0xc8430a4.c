// FUN_0c8430a4 @ 0xc8430a4  (thumb)

void FUN_0c8430a4(int param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined8 uVar2;
  
  if (param_3 == 0x13) {
    FUN_0c820600();
    uVar1 = 0x2cc9d830;
  }
  else if (param_3 == 0x14) {
    FUN_0c820600();
    uVar1 = 0x2cc8fb1c;
  }
  else {
    if (param_3 != 0x12) {
      FUN_0c85475c(1,0x2cca3548,0x2cc96a0c,0x2d,param_3);
      uVar2 = 0x300000000;
      uVar1 = extraout_r1_00;
      goto LAB_0c8430d4;
    }
    FUN_0c820600();
    uVar1 = 0x2cc9d828;
  }
  uVar2 = FUN_0c820620(param_1,uVar1,0);
  FUN_0c820610(param_1);
  uVar1 = extraout_r1;
LAB_0c8430d4:
  FUN_0c7d63f8(*(undefined4 *)(param_1 + 0xc),uVar1,(int)uVar2,(int)((ulonglong)uVar2 >> 0x20));
  return;
}


