// FUN_0c1b278c @ 0xc1b278c  (thumb)

void FUN_0c1b278c(int param_1,int param_2,uint param_3)

{
  undefined1 uVar1;
  
  FUN_0c06b0e8(6,0x2c67af46,0x2c67aeb3,param_3,*(undefined1 *)(param_1 + 0x28));
  if ((param_2 == 0x2c646fbc) && (param_3 != 1)) {
    if (param_3 < 4) {
      uVar1 = *(undefined1 *)(param_3 + 0x2c67c200);
    }
    else {
      uVar1 = 2;
    }
    FUN_0c1b26bc(param_1,uVar1);
    if (param_3 == 3) {
      uRam200bee0c = 0;
    }
  }
  return;
}


