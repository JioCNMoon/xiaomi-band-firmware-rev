// FUN_0cbb1b84 @ 0xcbb1b84  (thumb)

void FUN_0cbb1b84(uint param_1,char param_2)

{
  undefined4 uVar1;
  
  if ((param_1 & 0xff00) < 0x300) {
    uVar1 = 0xcbb0801;
  }
  else {
    uVar1 = 0xcbb087d;
  }
  FUN_0cb609e4(uRam2014fb30,uVar1,uVar1,param_1,param_2 + '\x1a');
  return;
}


