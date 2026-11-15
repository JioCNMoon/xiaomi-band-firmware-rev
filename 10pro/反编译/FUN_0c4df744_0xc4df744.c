// FUN_0c4df744 @ 0xc4df744  (FUN_0c3a2658)

void FUN_0c4df744(void)

{
  if (iRam20114be4 == 0) {
    func_0x0c130d20(3,0x2cbb9ec8,0x2cb7aa24,0x2cd2a60c,0x295);
  }
  else if (*(int *)(iRam20114be4 + 0x44) != 0) {
    func_0x0c4c8de8();
    *(undefined4 *)(iRam20114be4 + 0x44) = 0;
    func_0x0c130d20(6,0x2cbba27c,0x2cb7aa24,0x2cd2a60c);
  }
  return;
}


